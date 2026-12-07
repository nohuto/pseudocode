/*
 * XREFs of PipRemoveDevicesInRelationList
 * Callers:
 *     PnpDelayedRemoveWorker
 * Callees:
 *     ExFreePoolWithTag
 *     IopFreeRelationList
 *     IopRemoveRelationFromList
 *     IopSortRelationListForRemove
 *     PnpDeleteLockedDeviceNodes
 *     PnpUnlinkDeviceRemovalRelations
 */

__int64 __fastcall PipRemoveDevicesInRelationList(char *P)
{
  __int64 v1; // rax
  unsigned int v3; // r14d
  unsigned int ***v4; // rbx
  __int64 v6; // rsi
  bool v7; // bp
  __int64 v8; // rcx

  v1 = *((_QWORD *)P + 7);
  if ( v1 && (v6 = *(_QWORD *)(*(_QWORD *)(v1 + 312) + 40LL)) != 0 )
  {
    v7 = 0;
    if ( (*(_DWORD *)(v6 + 396) & 0x10) == 0 )
    {
      v7 = *(_QWORD *)(v6 + 16) != 0LL;
    }
    v4 = (unsigned int ***)(P + 64);
    v3 = IopSortRelationListForRemove(*((_QWORD *)P + 8));
    PnpDeleteLockedDeviceNodes(*((_QWORD *)P + 7), *v4, 2, 0, *((_DWORD *)P + 21), 0, 0LL, 0LL);
    if ( v7 )
    {
      if ( *(_DWORD *)(v6 + 300) == 784 )
      {
        IopRemoveRelationFromList((__int64 *)*v4, *((_QWORD *)P + 7));
      }
      PnpUnlinkDeviceRemovalRelations(v8, *v4);
    }
  }
  else
  {
    v3 = -1073741823;
    v4 = (unsigned int ***)(P + 64);
  }
  IopFreeRelationList(*v4);
  ExFreePoolWithTag(P, 0);
  return v3;
}
