/*
 * XREFs of ?ndisIfUpdateInterfaceIsolationNetworkId@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 * Callers:
 *     ndisIfUpdateIfBlockFromPersistedState
 *     NdisMSetInterfaceCompartment
 * Callees:
 *     ?ndisIfUpdateInterfaceIsolationNetworkIdLocked@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 */

__int64 __fastcall ndisIfUpdateInterfaceIsolationNetworkId(struct _NDIS_IF_BLOCK *a1, const struct _GUID *a2, char a3)
{
  KIRQL v6; // bl
  int updated; // edi
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  updated = ndisIfUpdateInterfaceIsolationNetworkIdLocked(a1, a2, a3);
  KeReleaseSpinLock(&ndisIfListLock, v6);
  if ( updated < 0 )
  {
    return (unsigned int)updated;
  }
  v9[0] = 0LL;
  v9[1] = &a1->NetworkGuid;
  v9[2] = 16LL;
  ndisNsiNotifyClientInterfaceChange((__int64)a1, 0, (__int64)v9, 0);
  return 0LL;
}
