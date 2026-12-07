/*
 * XREFs of ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 *     _lambda_dc5ee939ebd205298f9c06d961a4c3f8_::operator()
 * Callees:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ
 */

__int64 __fastcall IconLayoutEngine::FlushDataModelAndSave(IconLayoutEngine *this)
{
  int refreshed; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = IconLayoutEngine::RefreshDataModel(this, 0);
  if ( refreshed < 0 )
  {
    v4 = 106LL;
  }
  else
  {
    refreshed = IconLayoutEngine::SaveDataModelToPropertyBag(this);
    if ( refreshed >= 0 )
    {
      return 0LL;
    }
    v4 = 108LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)refreshed);
  return (unsigned int)refreshed;
}
