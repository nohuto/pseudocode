/*
 * XREFs of ?_CreateSuggestionItem@CUNCBar@@IEAAJPEAVElement@DirectUI@@PEAUIShellItem@@PEAPEAV23@@Z @ 0x180435190
 * Callers:
 *     ?_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z @ 0x180435348 (-_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ElementCast@VTouchButton@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchButton@1@@Z @ 0x18027DB0C (--$ElementCast@VTouchButton@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchButton@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CUNCBar::_CreateSuggestionItem(
        CUNCBar *this,
        struct DirectUI::Element *a2,
        struct IShellItem *a3,
        struct DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rdi
  int Element; // ebx
  __int64 v9; // rcx
  unsigned __int8 v10; // r10d^2
  unsigned __int8 v11; // r10^1
  unsigned __int8 v12; // r10
  __int64 v14; // [rsp+20h] [rbp-50h]
  __int64 v15; // [rsp+28h] [rbp-48h]
  struct DirectUI::Element *v16[2]; // [rsp+40h] [rbp-30h] BYREF
  const unsigned __int16 *v17[4]; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+38h] BYREF

  v16[1] = (struct DirectUI::Element *)-2LL;
  *a4 = 0LL;
  v7 = 0LL;
  pv = 0LL;
  Element = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_resmgrPickerDUI,
              L"autocomplete.suggestion",
              0LL,
              a2,
              0LL,
              v16);
  if ( Element >= 0 )
  {
    Element = ElementCast<DirectUI::TouchButton>((__int64)v16[0], (__int64 *)&pv);
    if ( Element < 0 )
      DirectUI::Element::Destroy(v16[0], 1);
    v7 = (DirectUI::Element *)pv;
  }
  if ( Element >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    Element = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a3->lpVtbl->GetDisplayName)(
                a3,
                2147794944LL,
                &pv);
    if ( Element < 0 )
      goto LABEL_12;
    Element = DirectUI::Element::SetContentString(v7, (const unsigned __int16 *)pv);
    if ( Element < 0 )
      goto LABEL_12;
    ColorFromEnumI(20155LL);
    memset(v17, 0, 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 35);
    LODWORD(v15) = v11;
    LODWORD(v14) = v12;
    Element = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v17,
                L"%d,%d,rgb(%u,%u,%u);",
                0LL,
                *(_QWORD *)(v9 + 8),
                v14,
                v15,
                v10);
    if ( Element >= 0 )
    {
      Element = DirectUI::RichText::SetFontColorRuns(v7, v17[0]);
      if ( Element >= 0 )
        *a4 = v7;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    if ( Element < 0 )
LABEL_12:
      DirectUI::Element::Destroy(v7, 0);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Element;
}
