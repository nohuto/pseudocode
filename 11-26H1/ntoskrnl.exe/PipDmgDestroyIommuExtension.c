/*
 * XREFs of PipDmgDestroyIommuExtension
 * Callers:
 *     PiDmaGuardProcessPostRemove
 *     PiProcessNewDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     PiIommuFreeExtension
 */

void __fastcall PipDmgDestroyIommuExtension(__int64 a1)
{
  _BYTE *v2; // rcx

  v2 = *(_BYTE **)(a1 + 720);
  if ( v2 )
  {
    PiIommuFreeExtension(v2);
    *(_QWORD *)(a1 + 720) = 0LL;
  }
}
