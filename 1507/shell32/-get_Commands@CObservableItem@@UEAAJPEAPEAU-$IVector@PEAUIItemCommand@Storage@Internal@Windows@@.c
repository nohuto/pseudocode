/*
 * XREFs of ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803AECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetCommandsForItem @ 0x180473724 (GetCommandsForItem.c)
 */

__int64 __fastcall CObservableItem::get_Commands(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int CommandsForItem; // ebx
  struct IShellItem *v6; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 72);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v6);
  CommandsForItem = (*(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem **))(*(_QWORD *)v3 + 72LL))(
                      v3,
                      &IHID_ShellItem,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v6);
  if ( CommandsForItem >= 0 )
    CommandsForItem = GetCommandsForItem(*(IUnknown **)(a1 + 48), v6);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v6);
  return (unsigned int)CommandsForItem;
}
