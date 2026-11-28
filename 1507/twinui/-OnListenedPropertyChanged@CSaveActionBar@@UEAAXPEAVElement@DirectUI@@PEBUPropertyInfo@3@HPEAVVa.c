/*
 * XREFs of ?OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_9IVirtualDesktopNotification@@$BCI@AA @ 0x180156350 (--_9IVirtualDesktopNotification@@$BCI@AA.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ??$_GetCallbackSite@UISaveActionBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UISaveActionBarCallback@@@WRL@Microsoft@@XZ @ 0x18043011C (--$_GetCallbackSite@UISaveActionBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@UIS.c)
 *     ?OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804326B0 (-OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2.c)
 *     ?_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA?AW4ACTIONBAR_LAYOUT_TYPE@@XZ @ 0x180435924 (-_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA-AW4ACTIONBAR_LAYOUT_TYPE@@XZ.c)
 *     ?_UpdateCommitButtonState@CSaveActionBar@@AEAAJXZ @ 0x180437D78 (-_UpdateCommitButtonState@CSaveActionBar@@AEAAJXZ.c)
 *     ?_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437F28 (-_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSaveActionBar::OnListenedPropertyChanged(
        CSaveActionBar *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  unsigned __int16 ID; // bx
  unsigned int LayoutTypeForCurrentViewStateAndWidth; // eax
  __int64 v12; // r8
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  CUNCBar::OnListenedPropertyChanged(this, a2, a3, a4, a5, a6);
  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp)
    && (ID = DirectUI::Element::GetID(a2), ID == (unsigned __int16)StrToID(L"ItemName")) )
  {
    CObjectWithControllerCallback::_GetCallbackSite<ISaveActionBarCallback>((__int64)this + 8, &v13);
    if ( v13 )
       IVirtualDesktopNotification::`vcall'{40,{flat}}();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    CSaveActionBar::_UpdateCommitButtonState((CSaveActionBar *)((char *)this - 16));
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a3,
              a4,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp)
         && (a2 == *((struct DirectUI::Element **)this + 93)
          || a2 == *((struct DirectUI::Element **)this + 85)
          || a2 == *((struct DirectUI::Element **)this + 89)) )
  {
    LayoutTypeForCurrentViewStateAndWidth = CFloatingBar::_GetLayoutTypeForCurrentViewStateAndWidth(this);
    LOBYTE(v12) = 1;
    CSaveActionBar::_UpdateControlSizing((char *)this - 16, LayoutTypeForCurrentViewStateAndWidth, v12);
  }
}
