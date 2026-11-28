/*
 * XREFs of MapIDListToIconILIndex @ 0x18020CE64
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802AEBF8 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1802AFB9C (-_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 *     ?_GetCachedIconIndex@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FE8C0 (-_GetCachedIconIndex@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x1800AF684 (SHGetIconIndexFromPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall MapIDListToIconILIndex(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        BOOL *a4)
{
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  BOOL v12; // [rsp+38h] [rbp-40h] BYREF

  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v11);
  v8 = SHGetIconIndexFromPIDL(a1, v11, a2, a3, &v12);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147483638 )
      *a4 = v12;
  }
  else
  {
    *a4 = v12;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v9;
}
