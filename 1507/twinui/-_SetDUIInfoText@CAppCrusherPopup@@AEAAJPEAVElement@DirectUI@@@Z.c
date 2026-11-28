/*
 * XREFs of ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1801CC1E8
 * Callers:
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801CC0FC (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180514110 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z @ 0x18052C0A4 (-IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetDUIInfoText(CAppCrusherPopup *this, struct DirectUI::Element *a2)
{
  int v2; // eax
  UINT v5; // edx
  int NormalDisplayName; // ebx
  struct IImmersiveApplication *v7; // rcx
  HINSTANCE v8; // r9
  unsigned __int16 *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v14[264]; // [rsp+260h] [rbp+160h] BYREF

  v2 = *((_DWORD *)this + 12);
  if ( (v2 & 8) != 0 )
  {
    v5 = 10803;
  }
  else if ( (v2 & 4) != 0 )
  {
    v5 = 10804;
  }
  else if ( (v2 & 2) != 0 )
  {
    v5 = 10805;
  }
  else if ( (v2 & 0x100) != 0 )
  {
    v5 = 10806;
  }
  else if ( (v2 & 0x200) != 0 )
  {
    v5 = 10807;
  }
  else if ( (v2 & 0x400) != 0 )
  {
    v5 = 10808;
  }
  else if ( (v2 & 0x800) != 0 )
  {
    v5 = 10809;
  }
  else if ( (v2 & 0x20000) != 0 )
  {
    v5 = 10811;
  }
  else
  {
    v5 = (v2 & 0x40) != 0 ? 10812 : 10803;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v5, Buffer, 260) - 1) <= 0x103 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v7 = (struct IImmersiveApplication *)*((_QWORD *)this + 5);
    v11 = -1LL;
    v12 = -1LL;
    NormalDisplayName = IImmersiveApplication_GetNormalDisplayName(v7, &v10);
    if ( NormalDisplayName >= 0 )
    {
      NormalDisplayName = StringCchPrintfW(v14, 260LL, (const unsigned __int16 *)Buffer);
      if ( NormalDisplayName >= 0 )
        NormalDisplayName = DUI_SetDescendentElementTextAndAccName(a2, L"AppCrusherPopup.InfoText", v14, v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)NormalDisplayName;
}
