/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C00125A8
 * Callers:
 *     PciBus_Remove @ 0x1C000D750 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C000DC50 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C0047C40 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C0049048 (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C00052D4 (ExpressRootPortDisableInterrupts.c)
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts((__int64)a1);
  }
  else if ( *a1 == 6 )
  {
    ExpressDownstreamSwitchPortDisableInterrupts();
  }
}
