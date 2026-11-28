/*
 * XREFs of ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180390690
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18016C740 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180390860 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x180395BCC (-_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180473280 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCopyPropertyStore(struct IPropertyStore *a1, struct IPropertyStore *a2)
{
  int v2; // ebx
  unsigned int v3; // esi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int128 v8; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  v3 = 0;
  v9 = 0;
  v8 = 0LL;
  do
  {
    if ( ((unsigned int (__fastcall *)(struct IPropertyStore *, _QWORD, __int128 *))a2->lpVtbl->GetAt)(a2, v3, &v8) )
      break;
    lpVtbl = a2->lpVtbl;
    memset(&pvar, 0, sizeof(pvar));
    v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))lpVtbl->GetValue)(a2, &v8, &pvar);
    if ( v2 < 0 )
      break;
    ++v3;
    v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a1->lpVtbl->SetValue)(
           a1,
           &v8,
           &pvar);
    PropVariantClear(&pvar);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
