/*
 * XREFs of ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAA@XZ
 *     ??1DesktopData@@QEAA@XZ
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z
 *     ?UnLink@DesktopData@@AEAAJXZ
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$0
 *     _CListViewHost::GetWorkAreasWithDPI_::_1_::dtor$1
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$0
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$0
 *     _DesktopCopier::GenerateBaseDesktopIfNeeded_::_1_::dtor$0
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$2
 *     _DesktopData::LooksTheSameToTheUser_::_1_::dtor$1
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$2
 *     _DesktopMatcher::GetCompatibility_::_1_::dtor$0
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$1
 *     wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CZeroInitNew::operator delete(v1);
  }
}
