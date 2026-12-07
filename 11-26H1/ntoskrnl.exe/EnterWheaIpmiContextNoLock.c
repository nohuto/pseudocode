/*
 * XREFs of EnterWheaIpmiContextNoLock
 * Callers:
 *     IopWheaSelLogCheckPointEx
 *     IopWheaSelLogError
 *     KeBugCheck2
 *     WheaSelLogCheckPointNoLock
 * Callees:
 *     CheckWheaIpmiContext
 *     DbgPrintEx
 */

__int64 __fastcall EnterWheaIpmiContextNoLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = CheckWheaIpmiContext(a1, a2, a3);
  if ( !WheaIpmiHwLogLocked )
  {
    if ( WheapHighIrqlLogSelHandler )
    {
      DbgPrintEx(
        5u,
        1u,
        "EnterWheaIpmiContextNoLock: WheaIpmiHwLogLocked: 0x%0x; WheaIsLogSelHandlerInitialized(): 0x%0xd!\n",
        WheaIpmiHwLogLocked,
        1);
      return 2147483665LL;
    }
  }
  return result;
}
