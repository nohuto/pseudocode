/*
 * XREFs of PiPnpRtlFreePanelRemoveInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmObjectRelease
 */

void __fastcall PiPnpRtlFreePanelRemoveInfo(void **P)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( P )
  {
    v2 = *P;
    if ( v2 )
    {
      PiDmObjectRelease(v2);
    }
    v3 = P[1];
    if ( v3 )
    {
      PiDmObjectRelease(v3);
    }
    ExFreePoolWithTag(P, 'GpnP');
  }
}
