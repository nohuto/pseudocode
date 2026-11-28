/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800433A8
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800431C4 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1803365F0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x180345C08 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18016FC8C (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NXZ @ 0x180216A24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  int v2; // ebx
  char FolderFlags; // al
  __int64 v4; // rcx
  int v5; // edi
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  int v9; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v10[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = (*((_DWORD *)this + 222) & 0x10) != 0 ? 192 : 64;
  if ( (*((_DWORD *)this + 222) & 0x10) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v2 = 192;
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173));
  v4 = *((_QWORD *)this + 116);
  v5 = v2 | 0x20;
  v10[0] = 128;
  v9 = 0;
  if ( FolderFlags < 0 )
    v5 = v2;
  v10[1] = v5;
  if ( v4
    && !(*(unsigned int (__fastcall **)(__int64, __int64, _DWORD *, int *))(*(_QWORD *)v4 + 24LL))(v4, 104LL, v10, &v9) )
  {
    v6 = v5 & 0xFFFFFF7F | v9 & 0x80;
  }
  else
  {
    v6 = v5;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59355007>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59355007>::GetImpl'::`2'::impl) )
  {
    v7 = v6 | 0x2000;
    if ( !*((_BYTE *)this + 2096) )
      return v6;
    return v7;
  }
  return v6;
}
