/*
 * XREFs of DmrGetNextDrhdDeviceScope @ 0x14003DEF4
 * Callers:
 *     DmrFindDrhdForDeviceScope @ 0x14003DE50 (DmrFindDrhdForDeviceScope.c)
 *     PciFindQatDlbSocket @ 0x14007005C (PciFindQatDlbSocket.c)
 * Callees:
 *     DmrGetNextDeviceScope @ 0x14003DFF0 (DmrGetNextDeviceScope.c)
 */

__int64 __fastcall DmrGetNextDrhdDeviceScope(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdx

  v3 = a1 + *(unsigned __int16 *)(a1 + 2);
  if ( v3 > a1 )
    return DmrGetNextDeviceScope(a1 + 16, v3, a2);
  else
    return 0LL;
}
