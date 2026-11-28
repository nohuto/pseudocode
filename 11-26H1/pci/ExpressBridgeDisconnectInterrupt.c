/*
 * XREFs of ExpressBridgeDisconnectInterrupt @ 0x14007D89C
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciBus_SurpriseRemoval @ 0x140092620 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressRootPortDisconnectInterrupt @ 0x140085E4C (ExpressRootPortDisconnectInterrupt.c)
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1400AA6EC (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeDisconnectInterrupt(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 4 )
    return ExpressRootPortDisconnectInterrupt();
  if ( (_DWORD)result == 6 )
    return ExpressDownstreamSwitchPortDisconnectInterrupt();
  return result;
}
