/*
 * XREFs of IopFreeRelationList
 * Callers:
 *     IopAllocateRelationList
 *     PiInvalidateSpeculativeRelations
 *     PipRemoveDevicesInRelationList
 *     PnpBuildRemovalRelationList
 *     PnpInvalidateRelationsInList
 *     PnpProcessCompletedEject
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingSurpriseRemoval
 * Callees:
 *     ExFreePoolWithTag
 *     PipFreeDeviceObjectList
 */

void __fastcall IopFreeRelationList(_QWORD *P)
{
  _DWORD *v2; // rcx

  if ( P )
  {
    v2 = (_DWORD *)*P;
    if ( v2 )
    {
      PipFreeDeviceObjectList(v2);
      *P = 0LL;
    }
    ExFreePoolWithTag(P, 'TpnP');
  }
}
