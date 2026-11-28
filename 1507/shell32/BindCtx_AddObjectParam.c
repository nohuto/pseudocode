/*
 * XREFs of BindCtx_AddObjectParam @ 0x18004958C
 * Callers:
 *     BindCtx_RegisterObjectParams @ 0x180046D04 (BindCtx_RegisterObjectParams.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180047BC0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     GetExtractIconW @ 0x1800C1574 (GetExtractIconW.c)
 *     BindCtx_RegisterObjectParam @ 0x1800C1EF8 (BindCtx_RegisterObjectParam.c)
 *     ReparseRelativeIDListInternal @ 0x1800D3840 (ReparseRelativeIDListInternal.c)
 *     SHILAliasTranslate @ 0x1800D4600 (SHILAliasTranslate.c)
 *     GenerateUserAssocChangeNotification @ 0x18025901C (GenerateUserAssocChangeNotification.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18026BB10 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z @ 0x180356054 (-_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC6A0 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     ?Set@?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z @ 0x1803F9340 (-Set@-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x1803FC0C8 (-_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x1804048B4 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1804050B8 (-_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804176AC (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z @ 0x1800C1EA0 (-RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown *a3)
{
  struct IUnknown *v3; // rbx
  struct IUnknown *v4; // rdi
  char *v7; // rax
  int (*v8)(CThreadBindCtx *__hidden, unsigned __int16 *, struct IUnknown *); // rbp
  int v9; // eax
  unsigned int v10; // edi

  v3 = 0LL;
  v4 = a3;
  if ( !a3 )
  {
    v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = (struct IUnknown *)v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 4) = 0LL;
      *(_QWORD *)v7 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v7 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v7 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v7 + 6) = 1;
      *((_DWORD *)v7 + 14) = 0;
      *(GUID *)(v7 + 40) = GUID_NULL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = v3;
  }
  v8 = *(int (**)(CThreadBindCtx *__hidden, unsigned __int16 *, struct IUnknown *))(*(_QWORD *)this + 72LL);
  if ( v8 == CThreadBindCtx::RegisterObjectParam )
    v9 = CThreadBindCtx::RegisterObjectParam(this, a2, v4);
  else
    v9 = ((__int64 (__fastcall *)(CThreadBindCtx *, unsigned __int16 *, struct IUnknown *))v8)(this, a2, v4);
  v10 = v9;
  if ( v3 )
  {
    if ( (int)--LODWORD(v3[3].lpVtbl) <= 0 )
      CZeroInitNew::operator delete(v3);
  }
  return v10;
}
