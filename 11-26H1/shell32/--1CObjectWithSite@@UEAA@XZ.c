/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ @ 0x180140AB4
 * Callers:
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x1805373C8 (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x1805416B4 (--1CFrameTaskManager@@EEAA@XZ.c)
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x1805847F0 (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 *     _CDefView::CDefView_::_1_::dtor$0 @ 0x1805CC618 (_CDefView--CDefView_--_1_--dtor$0.c)
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0 @ 0x1805CD158 (_CBackPropSheetPage--CBackPropSheetPage_--_1_--dtor$0.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0 @ 0x1805CD5A8 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$0.c)
 *     _CUICommand::CUICommand_::_1_::dtor$1 @ 0x1805D00E9 (_CUICommand--CUICommand_--_1_--dtor$1.c)
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____::_1_::dtor$2 @ 0x1805D3F2C (_CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____--_1_--dtor$2.c)
 *     _CAppSuggestedLocationsFolder::EnumObjects_::_1_::dtor$1 @ 0x1805D6912 (_CAppSuggestedLocationsFolder--EnumObjects_--_1_--dtor$1.c)
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1 @ 0x1805D8A6B (_CCopyMoveToItem_CreateInstance_--_1_--dtor$1.c)
 *     _CFolderOptionsPsx::CFolderOptionsPsx_::_1_::dtor$0 @ 0x1805D8ADD (_CFolderOptionsPsx--CFolderOptionsPsx_--_1_--dtor$0.c)
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1 @ 0x1805D99C6 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$1.c)
 *     _CTrackShellMenu::SetObscured_::_1_::dtor$1 @ 0x1805D9A38 (_CTrackShellMenu--SetObscured_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v1 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
