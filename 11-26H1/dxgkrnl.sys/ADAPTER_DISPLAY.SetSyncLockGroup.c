/*
 * XREFs of ?SetSyncLockGroup@ADAPTER_DISPLAY@@QEAAXIKIW4_DXGK_SYNC_LOCK_STYLE@@K@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::SetSyncLockGroup(__int64 a1, unsigned int a2, int a3, int a4, int a5, unsigned int a6)
{
  __int64 v7; // rdi
  char *v8; // rsi
  KSPIN_LOCK *v9; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF

  v7 = 10LL * a2;
  *(_DWORD *)(a1 + 80 * (a2 + 11LL)) = a3;
  *(_DWORD *)(a1 + 8 * v7 + 888) = a5;
  *(_DWORD *)(a1 + 8 * v7 + 884) = a4;
  *(_DWORD *)(a1 + 8 * v7 + 920) = a6 >> 1;
  if ( a3 )
  {
    v8 = 0LL;
    if ( *(_QWORD *)(a1 + 80LL * a2 + 944)
      || (v8 = (char *)operator new[](0xF90uLL, 0x4B677844u, POOL_FLAG_NON_PAGED)) != 0LL )
    {
      v9 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 16) + 4496LL);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      if ( v8 )
      {
        *(_QWORD *)(a1 + 8 * v7 + 900) = 0LL;
        *(_QWORD *)(a1 + 8 * v7 + 908) = 0LL;
        *(_DWORD *)(a1 + 8 * v7 + 916) = 0;
        *(_QWORD *)(a1 + 8 * v7 + 928) = 0LL;
        *(_QWORD *)(a1 + 8 * v7 + 936) = 0LL;
        *(_DWORD *)(a1 + 744) = 0;
        *(_DWORD *)(a1 + 748) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
        *(_QWORD *)(a1 + 8 * v7 + 944) = v8;
        *(_QWORD *)(a1 + 8 * v7 + 952) = v8 + 384;
        KeSetTimerEx((PKTIMER)(a1 + 752), (LARGE_INTEGER)-40000000LL, 4000, (PKDPC)(a1 + 816));
      }
      *(_BYTE *)(a1 + 8 * v7 + 896) = 1;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 7158;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate SyncLock VSync Drift telemetry buffer.",
        7158LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
}
