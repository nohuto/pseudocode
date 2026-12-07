/*
 * XREFs of PiDmaGuardInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 *     PnpBootPhaseComplete
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiDmaGuardQueueInitialize
 *     PipDmgInitPhaseTwo
 */

__int64 __fastcall PiDmaGuardInitialize(int a1)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( !a1 )
  {
    v3 = 0;
    v2 = 0;
    if ( (int)guard_dispatch_icall_no_overrides(48LL, 1LL, &v2, &v3) >= 0 && v3 == 1 )
    {
      PipHalIommuSecurityEnabled = v2;
      if ( v2 )
      {
LABEL_5:
        PipDmaGuardPolicy = 3;
        return PiDmaGuardQueueInitialize();
      }
    }
    else
    {
      PipHalIommuSecurityEnabled = 0;
    }
    if ( PipDmaGuardTestMode )
    {
      goto LABEL_5;
    }
    PipDmaGuardPolicy = 0;
    return 0LL;
  }
  if ( a1 == 1 )
  {
    if ( PipDmaGuardPolicy )
    {
      PipCslUnlockCallback = (__int64)PipDmgConsoleUnlockCallback;
    }
    return 0LL;
  }
  if ( a1 != 2 )
  {
    __fastfail(5u);
  }
  return PipDmgInitPhaseTwo();
}
