/*
 * XREFs of ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C
 * Callers:
 *     ?TranslateAcceleratorIO@CTileView@@UEAAJPEAUtagMSG@@@Z @ 0x1802D27B0 (-TranslateAcceleratorIO@CTileView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CBarricadePage@@UEAAJPEAUtagMSG@@@Z @ 0x1803E15B0 (-TranslateAcceleratorIO@CBarricadePage@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x1803F680C (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z.c)
 *     ?_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041BFC4 (-_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041EF7C (-_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z @ 0x180433FE0 (-TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z @ 0x180441D80 (-TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsVK_TABCycler(struct tagMSG *a1)
{
  unsigned int v1; // ebx
  HWND Parent; // rax

  v1 = 0;
  if ( a1 && a1->message == 256 && (a1->wParam == 9 || a1->wParam == 117) && GetKeyState(17) >= 0 )
  {
    v1 = 1;
    if ( GetKeyState(16) < 0 )
      v1 = -1;
    Parent = GetParent(a1->hwnd);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
  }
  return v1;
}
