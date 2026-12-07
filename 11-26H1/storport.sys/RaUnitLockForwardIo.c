/*
 * XREFs of RaUnitLockForwardIo
 * Callers:
 *     RaidFreezeUnitQueue
 *     RaidPauseAdapterQueue
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitTestDeviceQueue
 *     RaUnitStopDeviceIrp
 *     StorProcessNVMeNewUnit
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

void __fastcall RaUnitLockForwardIo(__int64 a1, int a2)
{
  __int64 v2; // rsi
  KIRQL v5; // r14
  int v6; // edi
  int v7; // edi
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rax
  __int16 v11; // cx
  _DWORD *v12; // rax
  _OWORD v13[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  v2 = 0LL;
  v15 = 0LL;
  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 == 1 )
            {
              ++*(_DWORD *)(*(_QWORD *)(a1 + 32) + 84LL);
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x80u;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x40u;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x20u;
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x100u;
      v9 = *(_QWORD *)(a1 + 32);
      if ( (*(_DWORD *)(v9 + 80) & 0x201) == 1 )
      {
        *(_DWORD *)(v9 + 80) |= 0x200u;
        KeSetCoalescableTimer(
          (PKTIMER)(*(_QWORD *)(a1 + 32) + 88LL),
          (LARGE_INTEGER)-20000000LL,
          0,
          0x12Cu,
          (PKDPC)(*(_QWORD *)(a1 + 32) + 152LL));
      }
    }
    LODWORD(v13[0]) = 56;
    *(_QWORD *)((char *)v13 + 4) = 0x200000038LL;
    if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = *(_QWORD *)(a1 + 24);
      WORD4(v14) = 1;
      HIDWORD(v14) = 4;
      v11 = *(_WORD *)(v10 + 56);
      LOWORD(v15) = *(_WORD *)(a1 + 104);
      BYTE2(v15) = *(_BYTE *)(a1 + 106);
      WORD5(v14) = v11;
    }
    v12 = *(_DWORD **)(a1 + 24);
    if ( *v12 == 1094997074 )
    {
      v2 = (__int64)(v12 + 94);
    }
    else if ( *v12 == 1314275652 )
    {
      v2 = (__int64)(v12 + 42);
    }
    RaCallMiniportUnitControl(v2, 31LL, (__int64)v13);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v5);
  }
}
