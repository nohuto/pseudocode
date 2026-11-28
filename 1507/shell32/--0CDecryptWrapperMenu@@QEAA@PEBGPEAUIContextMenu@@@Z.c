/*
 * XREFs of ??0CDecryptWrapperMenu@@QEAA@PEBGPEAUIContextMenu@@@Z @ 0x1803F19E8
 * Callers:
 *     ?s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180406B10 (-s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x1804EA87C (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 */

CDecryptWrapperMenu *__fastcall CDecryptWrapperMenu::CDecryptWrapperMenu(
        CDecryptWrapperMenu *this,
        char *a2,
        struct IUnknown *a3)
{
  CContextMenuForwarder::CContextMenuForwarder(this, a3);
  *(_QWORD *)this = &CDecryptWrapperMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  StringCchCopyW((char *)this + 136, 260LL, a2);
  return this;
}
