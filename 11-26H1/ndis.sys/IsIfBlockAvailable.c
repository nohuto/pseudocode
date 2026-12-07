/*
 * XREFs of ?IsIfBlockAvailable@@YA_NAEBU_GUID@@@Z
 * Callers:
 *     ?ndisWdfUpdateAddDeviceParameters@@YAJAEAVKRegKey@@AEAUNDIS_MINIPORT_CREATION_CONFIG@@@Z
 * Callees:
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 */

_BOOL8 __fastcall IsIfBlockAvailable(const struct _GUID *a1)
{
  bool v2; // bl
  struct _NDIS_IF_BLOCK *InterfaceByInterfaceGuid; // rax
  KIRQL v4; // r8

  v2 = 0;
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(a1);
  if ( InterfaceByInterfaceGuid )
  {
    v2 = InterfaceByInterfaceGuid->MiniportAvailable == 0;
  }
  KeReleaseSpinLock(&ndisIfListLock, v4);
  return v2;
}
