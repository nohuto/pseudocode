/*
 * XREFs of HalpTimerRegisterQueryCounterHandler
 * Callers:
 *     HalpTimerInitSystem
 *     HalpTimerRegister
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpTimerRegisterQueryCounterHandler(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v3; // r8
  int v4; // r9d

  result = 0xFFFFFFFFLL;
  if ( a1 )
  {
    v3 = HalpTimerQueryCounterHandlers;
    for ( result = 0LL; ; result = (unsigned int)(result + 1) )
    {
      v4 = HalpTimerQueryCounterHandlerCount;
      if ( (unsigned int)result >= HalpTimerQueryCounterHandlerCount )
      {
        break;
      }
      if ( a1 == *v3 && a2 == v3[1] )
      {
        return result;
      }
      v3 += 2;
    }
    if ( (unsigned int)result >= 0x20 )
    {
      KeBugCheckEx(0x5Cu, 0x110uLL, 0LL, 0x2CuLL, 0LL);
    }
    *v3 = a1;
    HalpTimerQueryCounterHandlerCount = v4 + 1;
    v3[1] = a2;
  }
  return result;
}
