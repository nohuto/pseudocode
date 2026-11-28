/*
 * XREFs of ?_HandleTabForUNCBarElement@CUNCBar@@IEAAJW4UNCBAR_ELEMENT@@@Z @ 0x180436314
 * Callers:
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CUNCBar::_HandleTabForUNCBarElement(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rdi

  v2 = 1;
  if ( !(_DWORD)a2 )
    return (*(unsigned int (__fastcall **)(_QWORD *, __int64, __int64))(a1[29] + 48LL))(a1 + 29, a2, 1LL);
  v3 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[54];
    goto LABEL_6;
  }
  if ( (_DWORD)v3 == 1 )
  {
    v4 = a1[58];
LABEL_6:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 168LL))(v4, v3, 1LL);
    return 0;
  }
  return v2;
}
