/*
 * XREFs of ?_FinalizeNewFolderIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x180435688
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x18015C2D0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 *     ??$_GetCallbackSite@UINewFolderBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UINewFolderBarCallback@@@WRL@Microsoft@@XZ @ 0x1804300B8 (--$_GetCallbackSite@UINewFolderBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@UINe.c)
 *     ?_FinalizeIMECompositionAndForceFilterText@CSaveActionBar@@AEAAXPEAVTouchEdit2@DirectUI@@@Z @ 0x180435614 (-_FinalizeIMECompositionAndForceFilterText@CSaveActionBar@@AEAAXPEAVTouchEdit2@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSaveActionBar::_FinalizeNewFolderIMECompositionAndCommit(CSaveActionBar *this)
{
  struct DirectUI::TouchEdit2 *v2; // rdx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = (struct DirectUI::TouchEdit2 *)*((_QWORD *)this + 83);
  if ( v2 )
  {
    CSaveActionBar::_FinalizeIMECompositionAndForceFilterText(this, v2);
    CObjectWithControllerCallback::_GetCallbackSite<INewFolderBarCallback>((__int64)this + 24, &v3);
    if ( v3 )
       IVirtualDesktopNotification::`vcall'{32,{flat}}();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
}
