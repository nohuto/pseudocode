/*
 * XREFs of PfSnBeginBootPhase
 * Callers:
 *     IoInitSystemPreDrivers
 *     PfPowerActionNotify
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     EtwRegister
 *     KiSetTimerEx
 *     PfSnAllocateEnablePrefetcherTimer
 *     PfSnQueueEnablePrefetcherTimer
 *     PfSnUpdatePrefetcherFlags
 */

__int64 __fastcall PfSnBeginBootPhase(unsigned int a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  _KDPC *EnablePrefetcherTimer; // rbx
  int v6; // ecx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( a1 >= 5 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    EtwRegister(&MS_Kernel_Prefetch_Provider, 0LL, 0LL, &unk_140E676F8);
    PfSnUpdatePrefetcherFlags(3, 1);
    v7 = -3000000000LL;
    PfSnQueueEnablePrefetcherTimer(&v7);
    return 0LL;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    goto LABEL_11;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    PfSnUpdatePrefetcherFlags(4, 1);
    v6 = 17;
    goto LABEL_12;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      EnablePrefetcherTimer = PfSnAllocateEnablePrefetcherTimer(0x10u);
      if ( EnablePrefetcherTimer )
      {
        PfSnUpdatePrefetcherFlags(16, 1);
        KiSetTimerEx((unsigned __int64)EnablePrefetcherTimer, -600000000LL, 0, 0, (__int64)&EnablePrefetcherTimer[1]);
      }
    }
    return 0LL;
  }
  if ( (PfSnUpdatePrefetcherFlags(8, 1) & 4) != 0 )
  {
LABEL_11:
    v6 = 1;
LABEL_12:
    PfSnUpdatePrefetcherFlags(v6, 0);
  }
  return 0LL;
}
