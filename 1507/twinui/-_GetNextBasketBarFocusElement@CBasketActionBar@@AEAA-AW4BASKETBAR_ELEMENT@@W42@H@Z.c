/*
 * XREFs of ?_GetNextBasketBarFocusElement@CBasketActionBar@@AEAA?AW4BASKETBAR_ELEMENT@@W42@H@Z @ 0x180435A98
 * Callers:
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z @ 0x180436790 (-_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasketActionBar::_GetNextBasketBarFocusElement(__int64 a1, int a2, int a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  bool v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( a2 == -1 )
  {
    v5 = 2;
    if ( a3 > 0 )
      v5 = 0;
  }
  else
  {
    v5 = a2 + a3;
  }
  while ( 1 )
  {
    while ( !v5 )
    {
      if ( !(unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(a1 + 588))
        && (int)CBasketActionBar::_IsBasketEmpty((CBasketActionBar *)a1, &v8) >= 0
        && !v8 )
      {
        if ( *(_QWORD *)(a1 + 808) )
        {
          v9 = 0LL;
          v6 = *(_QWORD *)(a1 + 808);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 &GUID_000214e3_0000_0000_c000_000000000046,
                 &v9) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, 2LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
        return v5;
      }
      v5 = a3;
    }
    if ( v5 != 1 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 672)) )
      break;
    v5 = a3 + 1;
  }
  if ( v5 > 2 )
    return (unsigned int)-1;
  return v5;
}
