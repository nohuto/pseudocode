/*
 * XREFs of ?ndisIovHWvRSSSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisIovGetNumberOfQueuesForDefaultVPort@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOidPreIovCreateNicSwitch@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPreIovNicSwitchParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ndisIovHWvRSSSupported(struct _NDIS_NIC_SWITCH_CAPABILITIES *a1)
{
  char v1; // dl

  v1 = 0;
  if ( a1 )
  {
    return (a1->NicSwitchCapabilities & 0x80u) != 0;
  }
  return v1;
}
