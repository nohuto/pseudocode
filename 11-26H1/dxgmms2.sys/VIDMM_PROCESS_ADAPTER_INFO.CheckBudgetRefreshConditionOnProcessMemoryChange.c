/*
 * XREFs of ?CheckBudgetRefreshConditionOnProcessMemoryChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 * Callers:
 *     VidMmSubmitPacket
 * Callees:
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_PROCESS_ADAPTER_INFO::CheckBudgetRefreshConditionOnProcessMemoryChange(
        VIDMM_PROCESS_ADAPTER_INFO *this)
{
  char v1; // r14
  __int64 v2; // rdi
  char *v4; // rbx
  _QWORD *v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r9d
  int v11; // r8d
  __int64 v12; // r10
  _QWORD *v13; // r9
  unsigned __int64 v14; // r11
  __int64 v15; // r13

  v1 = 0;
  v2 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)this + 6952LL) )
  {
    v4 = (char *)this + 144;
    do
    {
      v5 = (_QWORD *)(*((_QWORD *)this + 1) + 304LL * (unsigned __int16)v2);
      if ( v4 && *((struct _KTHREAD **)v4 + 1) == KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1510;
        DxgkLogInternalTriageEvent(
          v6,
          262146LL,
          v7,
          (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1510LL,
          0LL,
          0LL,
          0LL);
      }
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v4, 0) )
      {
        if ( bTracingEnabled )
        {
          v10 = *((_DWORD *)v4 + 6);
          if ( v10 != -1 && (byte_14008C2C1 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v8, &EventBlockThread, v9, v10);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)v4 + 4);
      v11 = 0;
      v12 = 0LL;
      v13 = v5 + 24;
      while ( v11 < 2 )
      {
        v14 = *(v13 - 6);
        if ( v11 == 1 )
        {
          v14 += v5[33] + v5[34] + v5[35] + v5[36] + v5[37];
        }
        v15 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40328LL) + 8 * v2) + v12 + 632);
        if ( v14 > *v13 * (v15 + 100) / 0x64uLL || v14 < *v13 * (100 - v15) / 0x64uLL )
        {
          v1 = 1;
          break;
        }
        ++v11;
        ++v13;
        v12 += 24LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)v4 + 4);
      ExReleasePushLockSharedEx((PULONG_PTR)v4, 0);
      KeLeaveCriticalRegion();
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *(_DWORD *)(*(_QWORD *)this + 6952LL) );
    if ( v1 )
    {
      VIDMM_GLOBAL::RequestNewBudget(*(VIDMM_GLOBAL **)this, 1);
    }
  }
}
