/*
 * XREFs of ??$As@UIRawElementProviderFragment@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRawElementProviderFragment@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030552C
 * Callers:
 *     ?GetEmbeddedFragmentRoots@CVirtualGridTileElementProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180305AE0 (-GetEmbeddedFragmentRoots@CVirtualGridTileElementProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?GetRuntimeId@CVirtualGridTileElementProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180305DD0 (-GetRuntimeId@CVirtualGridTileElementProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?Navigate@CVirtualGridTileElementProvider@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x180305FB0 (-Navigate@CVirtualGridTileElementProvider@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderF.c)
 *     ?SetFocus@CVirtualGridTileElementProvider@@UEAAJXZ @ 0x180306110 (-SetFocus@CVirtualGridTileElementProvider@@UEAAJXZ.c)
 *     ?get_BoundingRectangle@CVirtualGridTileElementProvider@@UEAAJPEAUUiaRect@@@Z @ 0x180306350 (-get_BoundingRectangle@CVirtualGridTileElementProvider@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?get_FragmentRoot@CVirtualGridTileElementProvider@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1803064B0 (-get_FragmentRoot@CVirtualGridTileElementProvider@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<IRawElementProviderFragment>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
           a2);
}
