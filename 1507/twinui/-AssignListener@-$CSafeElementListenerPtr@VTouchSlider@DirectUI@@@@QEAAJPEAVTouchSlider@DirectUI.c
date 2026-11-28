/*
 * XREFs of ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180430B1C
 * Callers:
 *     ?_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ @ 0x180434F08 (-_CreateDUITreeAndInitialize@CUNCBar@@IEAAJXZ.c)
 *     ?_SetUpAndInitializeEditBoxes@CSaveActionBar@@AEAAJXZ @ 0x180436ED0 (-_SetUpAndInitializeEditBoxes@CSaveActionBar@@AEAAJXZ.c)
 *     ?OnHosted@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043BB50 (-OnHosted@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x180442E20 (-OnHosted@RestrictAutoCompleteBounds@@UEAAJPEAVElement@DirectUI@@0@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180504C94 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ?_Assign@?$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x1804396DC (-_Assign@-$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    CSafeElementListenerPtr<UIBasketBar>::ReleaseListener(a1);
    *(_QWORD *)(a1 + 16) = a3;
    result = CSafeElementPtrBase<DirectUI::TouchEdit2>::_Assign(a1, a2);
    if ( (int)result < 0 )
      *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
