/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18013D7D0
 * Callers:
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x18013D6E0 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z @ 0x18013D720 (--_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z.c)
 *     ??1CSelectIconSizeCommand@@UEAA@XZ @ 0x18013D79C (--1CSelectIconSizeCommand@@UEAA@XZ.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x18022ECE4 (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
 *     ??1CRemoveMediaServerCommand@@UEAA@XZ @ 0x1802FDFEC (--1CRemoveMediaServerCommand@@UEAA@XZ.c)
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x1802FE1B0 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x18035E7A0 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180411A64 (--1CExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??1CExplorerSubCommandOverIContextMenu@@UEAA@XZ @ 0x180411A9C (--1CExplorerSubCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x180479690 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x1804796D0 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x18047A9F0 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$4 @ 0x1805CD560 (_CIconSizeCommand--EnumSubCommands_--_1_--dtor$4.c)
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4 @ 0x1805D64F0 (_CExplorerCommandOverIContextMenu--CExplorerCommandOverIContextMenu_--_1_--dtor$4.c)
 *     _CExplorerSubCommandOverIContextMenu_CreateInstance_::_1_::dtor$4 @ 0x1805D6502 (_CExplorerSubCommandOverIContextMenu_CreateInstance_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  __int64 v1; // rdx

  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v1 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
