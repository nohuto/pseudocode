/*
 * XREFs of DxgkAcquireHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

ULONG_PTR __fastcall DxgkAcquireHandleDataCB(unsigned int *a1, _EX_RUNDOWN_REF **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v8; // rsi
  struct DXGTHREAD *Current; // rax
  struct DXGPROCESS *v10; // rdi
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *DxgThread; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // edx
  _EX_RUNDOWN_REF *v22; // rsi
  __int64 v23; // r9
  ULONG_PTR Count; // rbx
  struct DXGPROCESS *v25; // rax
  unsigned int v26; // ecx
  __int64 v27; // r9
  unsigned int v28; // edx
  __int64 v29; // rsi
  __int64 v30; // r9
  struct DXGTHREAD *v32; // [rsp+50h] [rbp-78h] BYREF
  char v33[8]; // [rsp+58h] [rbp-70h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-68h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v33);
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 173;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"nullptr != pReleaseHandle", 173LL, 0LL, 0LL, 0LL, 0LL);
  }
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_10;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( v10 )
    {
      goto LABEL_11;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3131;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_10;
  }
  v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  if ( !v10 )
  {
LABEL_10:
    v10 = v8;
  }
LABEL_11:
  v32 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v32) >= 0 )
  {
    DxgThread = v32;
    if ( !v32 )
    {
      DxgThread = DxgkThreadObjectCreateDxgThread(1);
      v32 = DxgThread;
    }
  }
  else
  {
    DxgThread = 0LL;
  }
  if ( v10 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v10 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v10 + 31, 0) )
  {
    if ( bTracingEnabled )
    {
      v17 = *((_DWORD *)v10 + 68);
      if ( v17 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, (const EVENT_DESCRIPTOR *)"g", v16, v17);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v10 + 66);
  v18 = a1[1];
  if ( v18 == 1 )
  {
    v19 = (*a1 >> 6) & 0xFFFFFF;
    if ( v19 < *((_DWORD *)v10 + 74)
      && (v20 = *((_QWORD *)v10 + 35), v21 = *(_DWORD *)(v20 + 16LL * v19 + 8), *a1 >> 30 == ((v21 >> 5) & 3))
      && (v21 & 0x6000) != 0x2000
      && (v21 & 0x1F) == 5
      && (v22 = *(_EX_RUNDOWN_REF **)(v20 + 16LL * v19)) != 0LL )
    {
      if ( KeGetCurrentIrql() >= 2u )
      {
        v23 = *(_QWORD *)(*(_QWORD *)(v22[1].Count + 16) + 16LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
        {
          WdLogSingleEntry5(0LL, 275LL, 20LL, v23, 0LL, 0LL);
          WdLogGlobalForLineNumber = 200;
        }
      }
      DxgkReferenceDxgAllocation(v22);
      if ( DxgThread )
      {
        ++*((_DWORD *)DxgThread + 12);
      }
      *a2 = v22;
      if ( (a1[2] & 1) != 0 )
      {
        Count = v22[4].Count;
      }
      else
      {
        Count = *(_QWORD *)(v22[6].Count + 16);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, *a1);
      WdLogGlobalForLineNumber = 234;
      Count = 0LL;
    }
    goto LABEL_54;
  }
  if ( v18 != 2 )
  {
    Count = 0LL;
    WdLogSingleEntry1(3LL, (int)a1[1]);
    WdLogGlobalForLineNumber = 295;
    goto LABEL_54;
  }
  v25 = DXGPROCESS::GetCurrent(v15, v14);
  v26 = (*a1 >> 6) & 0xFFFFFF;
  if ( v26 >= *((_DWORD *)v25 + 74)
    || (v27 = *((_QWORD *)v25 + 35), v28 = *(_DWORD *)(v27 + 16LL * v26 + 8), *a1 >> 30 != ((v28 >> 5) & 3))
    || (v28 & 0x6000) == 0x2000
    || (v28 & 0x1F) != 4
    || (v29 = *(_QWORD *)(v27 + 16LL * v26)) == 0 )
  {
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 289;
    Count = 0LL;
LABEL_54:
    _InterlockedDecrement((volatile signed __int32 *)v10 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v10 + 31, 0);
    KeLeaveCriticalRegion();
    goto LABEL_55;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 16LL) + 16LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
    {
      WdLogSingleEntry5(0LL, 275LL, 20LL, v30, 0LL, 0LL);
      WdLogGlobalForLineNumber = 249;
    }
  }
  DxgkReferenceDxgResource((_EX_RUNDOWN_REF *)v29);
  if ( DxgThread )
  {
    ++*((_DWORD *)DxgThread + 12);
  }
  _InterlockedDecrement((volatile signed __int32 *)v10 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)v10 + 31, 0);
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v29 + 80));
  *a2 = (_EX_RUNDOWN_REF *)v29;
  Count = *(_QWORD *)(v29 + 56);
  if ( (*(_DWORD *)(v29 + 4) & 1) != 0 )
  {
    Count = *(_QWORD *)(Count + 16);
  }
LABEL_55:
  if ( v33[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return Count;
}
