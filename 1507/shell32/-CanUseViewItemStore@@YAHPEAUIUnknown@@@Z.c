/*
 * XREFs of ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z @ 0x1800943B0
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18006B918 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x18007EEB0 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 *     IUnknown_QueryCurrentView @ 0x18009443C (IUnknown_QueryCurrentView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CanUseViewItemStore(struct IUnknown *a1)
{
  unsigned int v1; // esi
  _BOOL8 (__fastcall *v2)(CDefView *, unsigned int *); // rdi
  BOOL MaxItemCount; // eax
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF
  CDefView *v6; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)IUnknown_QueryCurrentView(a1, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, (void **)&v6) >= 0 )
  {
    v2 = *(_BOOL8 (__fastcall **)(CDefView *, unsigned int *))(*(_QWORD *)v6 + 40LL);
    if ( v2 == CDefView::GetMaxItemCount )
      MaxItemCount = CDefView::GetMaxItemCount(v6, &v5);
    else
      MaxItemCount = v2(v6, &v5);
    if ( !MaxItemCount )
      v1 = 1;
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v1;
}
