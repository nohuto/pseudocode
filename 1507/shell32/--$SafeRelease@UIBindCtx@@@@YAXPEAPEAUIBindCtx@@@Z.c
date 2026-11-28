/*
 * XREFs of ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterObjectParams @ 0x180046D04 (BindCtx_RegisterObjectParams.c)
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180047BC0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006B3F0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18008365C (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     GetExtractIconW @ 0x1800C1574 (GetExtractIconW.c)
 *     ??1CThreadBindCtxLifetime@@AEAA@XZ @ 0x1800C1D10 (--1CThreadBindCtxLifetime@@AEAA@XZ.c)
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800C1DF0 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     BindCtx_RegisterObjectParam @ 0x1800C1EF8 (BindCtx_RegisterObjectParam.c)
 *     ReparseRelativeIDListInternal @ 0x1800D3840 (ReparseRelativeIDListInternal.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800F4CF0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180219D24 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802BE4E0 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180304714 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x18030E210 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAA@XZ @ 0x1803F1F1C (--1-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAA@XZ.c)
 *     ??1CItemCacheCtx@CFSFolder@@QEAA@XZ @ 0x1803F2444 (--1CItemCacheCtx@CFSFolder@@QEAA@XZ.c)
 *     ?GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4B10 (-GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x18043F1F0 (-Release@CBSCLocalCopyHelper@@UEAAKXZ.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1804EE3C0 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 *     MapLocalToNetworkItem @ 0x18050BB7C (MapLocalToNetworkItem.c)
 *     BindCtx_AddSkipBindCtx @ 0x18057E6D8 (BindCtx_AddSkipBindCtx.c)
 * Callees:
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800C1DF0 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall SafeRelease<IBindCtx>(CThreadBindCtx **a1)
{
  CThreadBindCtx *v1; // rbx
  unsigned int (__fastcall *v2)(CThreadBindCtx *__hidden); // rdi
  unsigned int result; // eax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CThreadBindCtx *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CThreadBindCtx::Release )
      return CThreadBindCtx::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
