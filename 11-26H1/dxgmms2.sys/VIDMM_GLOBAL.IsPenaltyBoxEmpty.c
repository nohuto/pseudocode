/*
 * XREFs of ?IsPenaltyBoxEmpty@VIDMM_GLOBAL@@QEAA_NW4VIDMM_PENALTY_BOX_BAND@@@Z
 * Callers:
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     VidMmWorkerThreadProc
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 */

bool __fastcall VIDMM_GLOBAL::IsPenaltyBoxEmpty(__int64 a1)
{
  __int64 v1; // rdi
  __int64 (*v3)(void); // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  bool v7; // bl

  v1 = a1 + 45016;
  if ( a1 != -45016 && *(struct _KTHREAD **)(a1 + 45024) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    v3 = DxgCoreInterface[88];
    WdLogGlobalForLineNumber = 1510;
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v3)(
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v1, 0) )
  {
    if ( bTracingEnabled )
    {
      v6 = *(_DWORD *)(v1 + 24);
      if ( v6 != -1 && (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventBlockThread, v5, v6);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v1, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  v7 = *(_QWORD *)(a1 + 45048) == a1 + 45048;
  _InterlockedDecrement((volatile signed __int32 *)(v1 + 16));
  ExReleasePushLockSharedEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
  return v7;
}
