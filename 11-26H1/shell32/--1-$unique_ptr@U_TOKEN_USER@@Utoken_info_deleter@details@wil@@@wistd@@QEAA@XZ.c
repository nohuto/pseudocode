/*
 * XREFs of ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ @ 0x1801424F0
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180016CEC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x1800171F0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x180142498 (--1DesktopData@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAA@XZ @ 0x1801424E4 (--1-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAA@XZ.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180142810 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___ @ 0x180236204 (wil--details--ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___--_ScopeExitFn__lambda_f409.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x18059A680 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x18059ACA4 (-UnLink@DesktopData@@AEAAJXZ.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$1 @ 0x1805CBB14 (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$1.c)
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$0 @ 0x1805CBB6E (_DesktopCopier--GenerateBaseDesktopIfNeeded_--_1_--dtor$0.c)
 *     _DesktopMatcher::GetCompatibility_::_1_::dtor$0 @ 0x1805CBC00 (_DesktopMatcher--GetCompatibility_--_1_--dtor$0.c)
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$2 @ 0x1805CBCEC (_DesktopData--GetDataForTracelog_--_1_--dtor$2.c)
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$2 @ 0x1805CBEE0 (_DesktopIconLayoutDataModel--ValidateDataModelIntegrity_--_1_--dtor$2.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$0 @ 0x1805CDF3E (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$0.c)
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$0 @ 0x1805CDF62 (_CListViewHost--UpdateIconSpacing_--_1_--dtor$0.c)
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$1 @ 0x1805CDF86 (_DesktopData--LooksTheSameToTheUser_--_1_--dtor$1.c)
 *     _CListViewHost::GetWorkAreasWithDPI_::_1_::dtor$1 @ 0x1805CDFE0 (_CListViewHost--GetWorkAreasWithDPI_--_1_--dtor$1.c)
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$0 @ 0x1805CE01A (_CListViewHost--GetImageManagerForPosition_--_1_--dtor$0.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
