/*
 * XREFs of ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x180521770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051B1FC (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x18051E704 (-IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z @ 0x18051E784 (-IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z.c)
 *     IsValidSaveLocation @ 0x180527AD0 (IsValidSaveLocation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::_OnQueryContextMenu(
        CLibraryPropSheetItemContextMenu *this,
        HMENU a2)
{
  bool v2; // zf
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 18) == 0;
  v6 = 0LL;
  if ( v2 && (int)CContextMenuExtensionImpl::GetItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) >= 0 )
  {
    if ( !(unsigned int)IsValidSaveLocation(v6)
      || CManageLibraryLocationBase::IsCurrentSaveLocation(*((_QWORD *)this + 8), (__int64)v6, 0) )
    {
      DeleteMenu(a2, 0, 0);
    }
    if ( !(unsigned int)IsValidSaveLocation(v6)
      || CManageLibraryLocationBase::IsCurrentSaveLocation(*((_QWORD *)this + 8), (__int64)v6, 1) )
    {
      DeleteMenu(a2, 4u, 0);
    }
    if ( (unsigned int)CManageLibraryLocationBase::IsIthItemInView(*((_QWORD *)this + 8), 0, (__int64 *)v6) )
      DeleteMenu(a2, 2u, 0);
    if ( (unsigned int)CManageLibraryLocationBase::IsIthItemInView(*((_QWORD *)this + 8), 1, (__int64 *)v6) )
      DeleteMenu(a2, 3u, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    DeleteMenu(a2, 0, 0);
    DeleteMenu(a2, 4u, 0);
    DeleteMenu(a2, 1u, 0);
    DeleteMenu(a2, 2u, 0);
    DeleteMenu(a2, 3u, 0);
  }
  return 0LL;
}
