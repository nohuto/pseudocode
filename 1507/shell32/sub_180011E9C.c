/*
 * XREFs of sub_180011E9C @ 0x180011E9C
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F7A0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_180011E9C(__int64 a1, LPITEMIDLIST *a2, bool *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  HRESULT UnaliasedItem; // ebp
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[48]; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&punk);
  UnaliasedItem = GetUnaliasedItem(a1, v6, v7, &punk);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, a2);
    if ( UnaliasedItem >= 0 )
    {
      if ( a3 )
        *a3 = ((unsigned int (__fastcall *)(IUnknown *, __int64, _BYTE *))punk->lpVtbl[2].QueryInterface)(
                punk,
                0x40000000LL,
                v11) == 0;
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&punk);
  return (unsigned int)UnaliasedItem;
}
