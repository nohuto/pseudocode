/*
 * XREFs of ??1SRWExclusiveLock@@QEAA@XZ @ 0x18023FCE8
 * Callers:
 *     _AppCustomizedMenuMap::StoreAppToolsIdCollection_::_1_::dtor$0 @ 0x1803C01B0 (_AppCustomizedMenuMap--StoreAppToolsIdCollection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_SetAppId_::_1_::dtor$0 @ 0x1803C01E6 (_AppCustomizedMenuMap--_SetAppId_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$3 @ 0x1803C4DC5 (_AppCustomizedMenuMap--EnsureGlobalToolsEntry_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$7 @ 0x1803C4F13 (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$7.c)
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0 @ 0x1803C4F25 (_AppCustomizedMenuMap--RemoveToolFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$4 @ 0x1803C4F49 (_AppCustomizedMenuMap--ResetGlobalTools_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x1803C4F5B (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetGlobalTools_::_1_::dtor$0 @ 0x1803C4FA3 (_AppCustomizedMenuMap--SetGlobalTools_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$0 @ 0x1803C4FC7 (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SRWExclusiveLock::~SRWExclusiveLock(RTL_SRWLOCK **this)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(this);
}
