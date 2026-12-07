/*
 * XREFs of DxgkReleaseHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkReleaseHandleDataCB(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rbp
  struct DXGPROCESS *v8; // rdi
  struct DXGTHREAD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  int v13; // eax
  _EX_RUNDOWN_REF *v14; // rcx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v19; // rbx
  _BYTE v20[8]; // [rsp+50h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-70h] BYREF

  v1 = *(_EX_RUNDOWN_REF **)a1;
  if ( *(_QWORD *)a1 )
  {
    DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v20);
    CurrentProcess = PsGetCurrentProcess(v4, v3);
    ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
    v7 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
    {
      Current = DXGTHREAD::GetCurrent();
      if ( Current )
      {
        v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
        if ( v8 )
        {
          goto LABEL_5;
        }
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v8 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
        if ( v8 )
        {
          goto LABEL_5;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3131;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          3131LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v8 = v7;
LABEL_5:
    v9 = DXGTHREAD::GetCurrent();
    if ( v8 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v8 + 32) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v8 + 31, 0) )
    {
      if ( bTracingEnabled )
      {
        v12 = *((_DWORD *)v8 + 68);
        if ( v12 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, (const EVENT_DESCRIPTOR *)"g", v11, v12);
        }
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)v8 + 31, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v8 + 66);
    v13 = *(_DWORD *)(a1 + 8);
    if ( v13 == 1 )
    {
      v14 = v1 + 11;
    }
    else
    {
      if ( v13 != 2 )
      {
        v19 = *(int *)(a1 + 8);
        WdLogSingleEntry1(2LL, v19);
        WdLogGlobalForLineNumber = 372;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver supplied invalid handle type (0x%I64x), cannot release reference",
          v19,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_19:
        _InterlockedDecrement((volatile signed __int32 *)v8 + 66);
        ExReleasePushLockSharedEx((PULONG_PTR)v8 + 31, 0);
        KeLeaveCriticalRegion();
        if ( v20[0] )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        return;
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v1[10]);
      v14 = v1 + 9;
    }
    ExReleaseRundownProtection(v14);
    if ( v9 )
    {
      if ( --*((_DWORD *)v9 + 12) < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v9 + 12), 0LL, 0LL);
        WdLogGlobalForLineNumber = 58;
      }
    }
    goto LABEL_19;
  }
}
