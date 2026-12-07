/*
 * XREFs of RaUnitUnlockForwardIo
 * Callers:
 *     RaidBusEnumeratorGetUnit
 *     RaidDeleteDeviceQueueEntry
 *     RaidLunQueueCheckWaitTimeout
 *     RaidRemovePendingDeviceQueue
 *     RaidResumeAndRestartUnitQueue
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitTestDeviceQueue
 *     RaUnitFlushQueueSrb
 *     RaUnitReleaseQueueSrb
 *     RaUnitStartDeviceIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

void __fastcall RaUnitUnlockForwardIo(__int64 a1, int a2)
{
  __int64 v2; // rsi
  KIRQL v5; // r14
  int v6; // edi
  int v7; // edi
  int v8; // edi
  __int64 v9; // rcx
  __int16 v10; // cx
  _DWORD *v11; // rax
  _OWORD v12[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  v14 = 0LL;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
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
              --*(_DWORD *)(*(_QWORD *)(a1 + 32) + 84LL);
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x80u;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x40u;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x20u;
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x100u;
    }
    v9 = *(_QWORD *)(a1 + 32);
    if ( (*(_DWORD *)(v9 + 80) & 0x1E0) == 0 && *(int *)(v9 + 84) <= 0 )
    {
      LODWORD(v12[0]) = 56;
      *(_QWORD *)((char *)v12 + 4) = 0x300000038LL;
      if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
      {
        HIDWORD(v13) = 4;
        WORD4(v13) = 1;
        v10 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
        LOWORD(v14) = *(_WORD *)(a1 + 104);
        BYTE2(v14) = *(_BYTE *)(a1 + 106);
        WORD5(v13) = v10;
      }
      v11 = *(_DWORD **)(a1 + 24);
      if ( *v11 == 1094997074 )
      {
        v2 = (__int64)(v11 + 94);
      }
      else if ( *v11 == 1314275652 )
      {
        v2 = (__int64)(v11 + 42);
      }
      RaCallMiniportUnitControl(v2, 31LL, (__int64)v12);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v5);
  }
}
