/*
 * XREFs of PciDiagRegisterDeviceBlocker @ 0x140014130
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x14009A830 (PciDiagRebuildSleepstudyTreeWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void __fastcall PciDiagRegisterDeviceBlocker(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  KIRQL v4; // si
  bool v5; // zf
  _BYTE OutputBuffer[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+48h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v9 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  OutputBuffer[0] = 0;
  while ( v1 && ZwPowerInformation(QueryPotentialDripsConstraint, *(PVOID *)(v1 + 312), 0x150u, OutputBuffer, 1u) >= 0 )
  {
    if ( OutputBuffer[0] )
    {
      v3 = *(_QWORD *)(a1 + 128);
      *(_QWORD *)&v9 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 312LL);
      if ( (int)SleepstudyHelperCreateBlockerFromDevice(PcipSleepstudyLibraryHandle, &v9, v3, &v8) >= 0
        && (int)SleepstudyHelperBuildBlocker(v8, &v7) >= 0 )
      {
        v8 = 0LL;
        v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2176));
        if ( !*(_QWORD *)(a1 + 2192) )
        {
          v5 = *(_BYTE *)(a1 + 2184) == 0;
          *(_QWORD *)(a1 + 2192) = v7;
          v7 = 0LL;
          if ( !v5 )
            SleepstudyHelperBlockerActiveReference();
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2176), v4);
      }
      break;
    }
    v1 = *(_QWORD *)(v1 + 136);
  }
  if ( v7 )
    SleepstudyHelperDestroyBlocker();
  if ( v8 )
    SleepstudyHelperDestroyBlockerBuilder();
}
