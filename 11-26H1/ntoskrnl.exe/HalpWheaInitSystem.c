/*
 * XREFs of HalpWheaInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpMcaInitializePcrContext
 *     HalpWheaInitDiscard
 */

__int64 __fastcall HalpWheaInitSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  __int64 v5; // r8

  if ( (unsigned int)HalpInterruptModel(a1, (unsigned int)a1, a3, a4) != 1 )
  {
    return 0LL;
  }
  if ( v4 == 12 )
  {
    if ( !v5 )
    {
      return 3221225473LL;
    }
    HalpWheaInitDiscard(v5);
  }
  else
  {
    if ( v4 == 17 )
    {
      off_140E00928[0] = (__int64 (__fastcall *)())HalpReadWheaPhysicalMemory;
      off_140E00930[0] = (__int64 (__fastcall *)())HalpWriteWheaPhysicalMemory;
    }
    else if ( v4 != 19 )
    {
      return 0LL;
    }
    HalpMcaInitializePcrContext();
  }
  return 0LL;
}
