/*
 * XREFs of ?Release@DXGPROCESSMUTEXBYHANDLE@@QEAAXXZ
 * Callers:
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     DxgkGetProcessSchedulingPriorityClass
 *     DxgkReleaseProcessVidPnSourceOwners
 *     DxgkSetProcessSchedulingPriorityClass
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGPROCESSMUTEXBYHANDLE::Release(DXGPROCESSMUTEXBYHANDLE *this)
{
  __int64 v2; // rbx
  bool v3; // zf
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  __int64 v10; // rbx
  void *v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF
  char v15; // [rsp+58h] [rbp-10h]

  if ( !*((_BYTE *)this + 28) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 3517;
  }
  v2 = *((_QWORD *)this + 2);
  *((_BYTE *)this + 28) = 0;
  if ( *(struct _KTHREAD **)(v2 + 128) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v2 + 104, 0LL, 0LL);
    WdLogGlobalForLineNumber = 553;
  }
  if ( *(int *)(v2 + 136) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 556;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
  }
  v3 = (*(_DWORD *)(v2 + 136))-- == 1;
  if ( v3 )
  {
    *(_QWORD *)(v2 + 128) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 112), 0);
  }
  KeLeaveCriticalRegion();
  Global = DXGGLOBAL::GetGlobal();
  v15 = 0;
  v5 = (__int64)Global + 376;
  v14 = (__int64)Global + 376;
  if ( Global == (struct DXGGLOBAL *)-376LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v5 = v14;
  }
  if ( *(struct _KTHREAD **)(v5 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = v14;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v6 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v6 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 504;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 504LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v6 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v9 = *(_DWORD *)(v6 + 36);
        if ( v9 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v7, (const EVENT_DESCRIPTOR *)"g", v8, v9);
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 16), 1uLL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 8), 0);
    }
    if ( *(_QWORD *)(v6 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 530;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 530LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v6 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 531;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 531LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v6 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v6 + 32) = 1;
  }
  v10 = *((_QWORD *)this + 2);
  v15 = 1;
  v11 = *(void **)(v10 + 56);
  if ( *(__int64 *)(v10 + 32) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1148;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ReferenceCount > 0", 1148LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 && v10 )
  {
    (**(void (__fastcall ***)(__int64, __int64))v10)(v10, 1LL);
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( *((_BYTE *)this + 29) )
  {
    KeUnstackDetachProcess((PRKAPC_STATE)((char *)this + 32));
    *((_BYTE *)this + 29) = 0;
  }
  ObfDereferenceObject(v11);
  if ( !v15 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v14, 0LL, 0LL);
    WdLogGlobalForLineNumber = 679;
  }
  v12 = v14;
  v15 = 0;
  if ( *(struct _KTHREAD **)(v14 + 24) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v14, 0LL, 0LL);
    WdLogGlobalForLineNumber = 553;
  }
  if ( *(int *)(v12 + 32) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 556;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
  }
  v3 = (*(_DWORD *)(v12 + 32))-- == 1;
  if ( v3 )
  {
    *(_QWORD *)(v12 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 8), 0);
  }
  KeLeaveCriticalRegion();
  if ( v15 )
  {
    v13 = v14;
    v15 = 0;
    if ( *(struct _KTHREAD **)(v14 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v14, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v13 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 556;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
    }
    v3 = (*(_DWORD *)(v13 + 32))-- == 1;
    if ( v3 )
    {
      *(_QWORD *)(v13 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
}
