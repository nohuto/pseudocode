/*
 * XREFs of RaidPauseUnitQueue
 * Callers:
 *     RaidUnitTestDeviceQueue
 *     RaUnitRequestPowerUp
 *     RaUnitRequestPowerUpForPLDR
 *     RaUnitStartResetIo
 *     StorPortCompleteRequest
 *     StorPortPauseDevice
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidPauseDeviceQueue
 */

__int64 __fastcall RaidPauseUnitQueue(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int8 v3; // cl
  int v4; // eax
  int v5; // r9d
  int v6; // ecx
  __int64 result; // rax
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // r11
  unsigned int v11; // r10d
  __int64 v12; // r8
  __int64 v13; // rdx
  KIRQL v14; // di
  __int64 v15; // rax
  __int16 v16; // cx
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  _OWORD v19[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  RaidPauseDeviceQueue(a1 + 720);
  memset(v19, 0, sizeof(v19));
  v21 = 0LL;
  v20 = 0LL;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    ++*(_DWORD *)(*(_QWORD *)(a1 + 32) + 84LL);
    *(_QWORD *)&v19[0] = 0x3800000038LL;
    DWORD2(v19[0]) = 2;
    if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = *(_QWORD *)(a1 + 24);
      WORD4(v20) = 1;
      HIDWORD(v20) = 4;
      v16 = *(_WORD *)(v15 + 56);
      LOWORD(v21) = *(_WORD *)(a1 + 104);
      BYTE2(v21) = *(_BYTE *)(a1 + 106);
      WORD5(v20) = v16;
    }
    v17 = *(_DWORD **)(a1 + 24);
    if ( *v17 == 1094997074 )
    {
      v18 = (__int64)(v17 + 94);
    }
    else if ( *v17 == 1314275652 )
    {
      v18 = (__int64)(v17 + 42);
    }
    else
    {
      v18 = 0LL;
    }
    RaCallMiniportUnitControl(v18, 31LL, (__int64)v19);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v14);
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v3 = *(_BYTE *)(v2 + 56);
  }
  else
  {
    v3 = -1;
  }
  v4 = *(_DWORD *)(a1 + 104);
  v5 = (unsigned __int8)v4 | (v3 << 8);
  v6 = BYTE2(v4);
  result = qword_140177448;
  v8 = v6 | (((unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104)) | (v5 << 8)) << 8);
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 24);
    v10 = *(int *)(a1 + 744);
    if ( v9 )
    {
      if ( *(_DWORD *)v9 != 1314275652 )
      {
        v11 = *(_DWORD *)(v9 + 4996);
        if ( v11 )
        {
          v12 = *(_QWORD *)(v9 + 5000);
          if ( v12 )
          {
            v13 = 6LL * (_InterlockedIncrement((volatile signed __int32 *)(v9 + 4992)) % v11);
            *(_DWORD *)(v12 + 8 * v13) = 4;
            *(_QWORD *)(v12 + 8 * v13 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            result = v8;
            *(_QWORD *)(v12 + 8 * v13 + 16) = v8;
            *(_QWORD *)(v12 + 8 * v13 + 8) = retaddr;
            *(_QWORD *)(v12 + 8 * v13 + 24) = v10;
            *(_QWORD *)(v12 + 8 * v13 + 32) = 0LL;
          }
        }
      }
    }
  }
  return result;
}
