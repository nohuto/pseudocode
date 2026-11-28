/*
 * XREFs of ??1SRWSharedLock@@QEAA@XZ @ 0x18023FCF4
 * Callers:
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x1803BFCC9 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$6 @ 0x1803C018C (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$6.c)
 *     _AppCustomizedMenuMap::GetAppToolsIdCollection_::_1_::dtor$0 @ 0x1803C4E0D (_AppCustomizedMenuMap--GetAppToolsIdCollection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$7 @ 0x1803C4F7F (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SRWSharedLock::~SRWSharedLock(RTL_SRWLOCK **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(this);
}
