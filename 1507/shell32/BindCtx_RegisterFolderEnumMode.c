/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x180515C30
 * Callers:
 *     ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024C238 (-_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_I.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180360A58 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180438FC0 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1804E8A38 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800AAD40 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     BindCtx_RegisterObjectParam @ 0x1800C1EF8 (BindCtx_RegisterObjectParam.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(IBindCtx *a1, int a2, LPBC *a3)
{
  char *v6; // rax
  struct IUnknown *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v6 = (char *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (struct IUnknown *)v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = a2;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = BindCtx_RegisterObjectParam(a1, L"Folder Enum Mode", v7, a3);
    CDummyUnknown::Release((CDummyUnknown *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
