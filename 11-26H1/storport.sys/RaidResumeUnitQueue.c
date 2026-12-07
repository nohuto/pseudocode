/*
 * XREFs of RaidResumeUnitQueue
 * Callers:
 *     RaidAdapterResumeUnit
 *     RaidCompletionDpcRoutine
 *     RaidSetUnitPauseTimer
 *     RaidUnitPauseTimerDpcRoutine
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaUnitRequestPowerUp
 *     RaUnitRequestPowerUpForPLDR
 *     StorPortCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidResumeIoQueue
 */

__int64 __fastcall RaidResumeUnitQueue(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int8 v4; // cl
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // r11
  unsigned int v8; // r10d
  __int64 v9; // r8
  __int64 v10; // rdx
  KIRQL v12; // di
  __int64 v13; // rdx
  __int64 v14; // rax
  __int16 v15; // cx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  _OWORD v18[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v2 = (unsigned int)RaidResumeIoQueue(a1 + 704);
  memset(v18, 0, sizeof(v18));
  v20 = 0LL;
  v19 = 0LL;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    --*(_DWORD *)(*(_QWORD *)(a1 + 32) + 84LL);
    v13 = *(_QWORD *)(a1 + 32);
    if ( (*(_DWORD *)(v13 + 80) & 0x1E0) == 0 && *(int *)(v13 + 84) <= 0 )
    {
      LODWORD(v18[0]) = 56;
      *(_QWORD *)((char *)v18 + 4) = 0x300000038LL;
      if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = *(_QWORD *)(a1 + 24);
        WORD4(v19) = 1;
        HIDWORD(v19) = 4;
        v15 = *(_WORD *)(v14 + 56);
        LOWORD(v20) = *(_WORD *)(a1 + 104);
        BYTE2(v20) = *(_BYTE *)(a1 + 106);
        WORD5(v19) = v15;
      }
      v16 = *(_DWORD **)(a1 + 24);
      if ( *v16 == 1094997074 )
      {
        v17 = (__int64)(v16 + 94);
      }
      else if ( *v16 == 1314275652 )
      {
        v17 = (__int64)(v16 + 42);
      }
      else
      {
        v17 = 0LL;
      }
      RaCallMiniportUnitControl(v17, 31LL, (__int64)v18);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v12);
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    v4 = *(_BYTE *)(v3 + 56);
  }
  else
  {
    v4 = -1;
  }
  v5 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | (((unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104)) | (((unsigned __int8)*(_DWORD *)(a1 + 104) | (v4 << 8)) << 8)) << 8);
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v7 = *(int *)(a1 + 744);
    if ( v6 )
    {
      if ( *(_DWORD *)v6 != 1314275652 )
      {
        v8 = *(_DWORD *)(v6 + 4996);
        if ( v8 )
        {
          v9 = *(_QWORD *)(v6 + 5000);
          if ( v9 )
          {
            v10 = 6LL * (_InterlockedIncrement((volatile signed __int32 *)(v6 + 4992)) % v8);
            *(_DWORD *)(v9 + 8 * v10) = 5;
            *(_QWORD *)(v9 + 8 * v10 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(v9 + 8 * v10 + 16) = v5;
            *(_QWORD *)(v9 + 8 * v10 + 8) = retaddr;
            *(_QWORD *)(v9 + 8 * v10 + 24) = v7;
            *(_QWORD *)(v9 + 8 * v10 + 32) = v2;
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
