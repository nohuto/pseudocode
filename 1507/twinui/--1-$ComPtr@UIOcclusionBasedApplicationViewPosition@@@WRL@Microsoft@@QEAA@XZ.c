/*
 * XREFs of ??1?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF254
 * Callers:
 *     _CDesktopPositioner::_PersistPosition_::_1_::dtor$1 @ 0x180162A20 (_CDesktopPositioner--_PersistPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_FixPositionForMultipleViews_::_1_::dtor$0 @ 0x180162A68 (_CDesktopPositioner--_FixPositionForMultipleViews_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$2 @ 0x180162A92 (_CDesktopPositioner--_FixPosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$3 @ 0x180162A9E (_CDesktopPositioner--_FixPosition_--_1_--dtor$3.c)
 *     _std::map_Microsoft::WRL::ComPtr_IApplicationView__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition__std::less_Microsoft::WRL::ComPtr_IApplicationView____std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition_______::operator[]_::_1_::dtor$0 @ 0x1801660CE (_std--map_Microsoft--WRL--ComPtr_IApplicationView__Microsoft--WRL--ComPtr_IOcclusionBasedApplica.c)
 *     _std::map_Microsoft::WRL::ComPtr_IApplicationView__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition__std::less_Microsoft::WRL::ComPtr_IApplicationView____std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__Microsoft::WRL::ComPtr_IOcclusionBasedApplicationViewPosition_______::operator[]_::_1_::dtor$0_0 @ 0x18049477D (_std--map_Microsoft--WRL--ComPtr_IApplicationView__Microsoft--WRL--ComPtr_IOcclusio_ea_18049477D.c)
 *     _CDesktopPositioner::_FixPositionForLayout_::_1_::dtor$1 @ 0x180495275 (_CDesktopPositioner--_FixPositionForLayout_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$2 @ 0x180495B13 (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::~ComPtr<IOcclusionBasedApplicationViewPosition>(
        CCommonApplicationViewOcclusionPositionSnapshot **a1)
{
  return Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(a1);
}
