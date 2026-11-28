/*
 * XREFs of ??$As@UIGlyphButton@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGlyphButton@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BEC34
 * Callers:
 *     ?_RepaintCloseButton@CSwitchItemElement@@IEAAXXZ @ 0x1801BBC24 (-_RepaintCloseButton@CSwitchItemElement@@IEAAXXZ.c)
 *     ?_RepaintCloseButton@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D590 (-_RepaintCloseButton@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?SetDisabledButton@CScrollButtonContainer@@UEAAXW4ScrollButton@@@Z @ 0x1803A41E0 (-SetDisabledButton@CScrollButtonContainer@@UEAAXW4ScrollButton@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IGlyphButton>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_5bed2cad_118b_40f9_a117_1e4d56972a52,
           a2);
}
