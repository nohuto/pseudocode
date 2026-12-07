/*
 * XREFs of ?OnGameBarWindowStateChanged@GamingOverlayExperienceManager@@AEAAXAEBUGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@AEBW4GameBarWindowState@3456@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::GamingOverlay::GameBarWindowControl_enum_winrt::Windows::Internal::GamingOverlay::GameBarWindowState___lambda_619067457216c3990f36ed941ddd13a8___::Invoke
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60881729@@@details@wil@@QEAA_NXZ
 *     ?CancelPendingResultsOperations@GamingOverlayExperienceManager@@AEAAXXZ
 */

void __fastcall GamingOverlayExperienceManager::OnGameBarWindowStateChanged(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Internal::GamingOverlay::GameBarWindowControl *a2,
        const enum winrt::Windows::Internal::GamingOverlay::GameBarWindowState *a3)
{
  const char *v5; // r9
  PVOID Ptr; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+38h] [rbp+10h]

  HIDWORD(v8) = HIDWORD(a2);
  try
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60881729>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60881729>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned int)(*(_DWORD *)a3 - 3) > 1 )
      {
        return;
      }
      goto LABEL_10;
    }
    Ptr = this[62].Ptr;
    LODWORD(v8) = *(_DWORD *)a3;
    BYTE4(v8) = 1;
    this[62].Ptr = v8;
    if ( *(_DWORD *)a3 != 3 )
    {
      if ( *(_DWORD *)a3 != 4 )
      {
        return;
      }
LABEL_10:
      GamingOverlayExperienceManager::CancelPendingResultsOperations(this);
      return;
    }
    if ( BYTE4(Ptr) && (_DWORD)Ptr != 1 )
    {
      goto LABEL_10;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x69A,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      v5);
  }
}
