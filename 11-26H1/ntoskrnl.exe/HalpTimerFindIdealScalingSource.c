/*
 * XREFs of HalpTimerFindIdealScalingSource
 * Callers:
 *     HalpTimerSelectRoles
 * Callees:
 *     HalpFindTimer
 */

ULONG_PTR *HalpTimerFindIdealScalingSource()
{
  ULONG_PTR *Timer; // rcx
  ULONG_PTR *v1; // r9
  ULONG_PTR *v2; // r8
  ULONG_PTR *v3; // rdx
  ULONG_PTR *v4; // r10
  ULONG_PTR *v5; // r11
  int v6; // ebx

  Timer = HalpFindTimer(1, 2, 24576, 0, 0);
  if ( !Timer )
  {
    Timer = HalpFindTimer(3, 2, 24576, 0, 0);
    if ( !Timer )
    {
      v1 = (ULONG_PTR *)HalpRegisteredTimers;
      v2 = 0LL;
      v3 = 0LL;
      while ( v1 != &HalpRegisteredTimers )
      {
        v4 = v1;
        v5 = v1;
        Timer = v1;
        v1 = (ULONG_PTR *)*v1;
        v6 = *((_DWORD *)v4 + 46);
        if ( (v6 & 1) == 0 )
        {
          if ( v4[22] )
          {
            v2 = Timer;
          }
          if ( (v4[28] & 2) != 0 && v4[24] )
          {
            if ( (v6 & 8) == 0 )
            {
              return Timer;
            }
            if ( v3 )
            {
              v5 = v3;
            }
            v3 = v5;
          }
        }
      }
      if ( v2 )
      {
        return v2;
      }
      else if ( v3 )
      {
        *((_DWORD *)v3 + 46) &= ~8u;
        return v3;
      }
      else
      {
        return 0LL;
      }
    }
  }
  return Timer;
}
