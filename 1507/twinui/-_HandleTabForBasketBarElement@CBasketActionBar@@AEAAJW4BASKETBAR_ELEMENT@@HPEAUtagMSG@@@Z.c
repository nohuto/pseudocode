/*
 * XREFs of ?_HandleTabForBasketBarElement@CBasketActionBar@@AEAAJW4BASKETBAR_ELEMENT@@HPEAUtagMSG@@@Z @ 0x1804361A8
 * Callers:
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBasketActionBar::_HandleTabForBasketBarElement(_QWORD *a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // rdi

  v4 = 1;
  if ( !a2 )
    return (unsigned int)IUnknown_TranslateAcceleratorIO(a1[101], a4);
  v5 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v5 )
  {
    v6 = a1[84];
    goto LABEL_6;
  }
  if ( (_DWORD)v5 == 1 )
  {
    v6 = a1[90];
LABEL_6:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 168LL))(v6, v5, 1LL);
    return 0;
  }
  return v4;
}
