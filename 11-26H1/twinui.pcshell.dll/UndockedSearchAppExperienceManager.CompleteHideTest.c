/*
 * XREFs of ?CompleteHideTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?OnLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnViewConsolidationRequested@UndockedSearchAppExperienceManager@@QEAAJXZ
 *     ?OnViewDestroyed@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall UndockedSearchAppExperienceManager::CompleteHideTest(UndockedSearchAppExperienceManager *this)
{
  volatile signed __int32 **v1; // rbx
  __int64 v2; // rcx

  v1 = (volatile signed __int32 **)((char *)this + 904);
  v2 = *((_QWORD *)this + 113);
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(v2 + 8);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset(v1);
}
