/*
 * XREFs of ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801BA430
 * Callers:
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180243A3C (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180091EA0 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?4UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z @ 0x1800A71FC (--$-4UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801BA23C (-_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801BA2A4 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        const struct tagSIZE *a3,
        struct tagRECT *a4,
        struct IDCompThumbnailParent *a5,
        tagSIZE a6,
        struct ISwitchThumbnailFactory *a7)
{
  struct ISwitchThumbnailDeviceManager *v7; // r15
  __int64 *v8; // rsi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 result; // rax

  v7 = (struct ISwitchThumbnailDeviceManager *)a6;
  v8 = (__int64 *)(a1 + 456);
  v13 = (*(__int64 (__fastcall **)(tagSIZE))(**(_QWORD **)&a6 + 72LL))(a6);
  Microsoft::WRL::ComPtr<IShellItem>::operator=<IShellItem2>(v8, v13);
  v14 = *v8;
  *(_QWORD *)(a1 + 584) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 576) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 600) = *(_DWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 128));
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, a1 + 128);
  if ( (int)result >= 0 )
  {
    result = CDCompWindowThumbnail::_GetSize((CDCompWindowThumbnail *)a1, a3, a4, &a6);
    if ( (int)result >= 0 )
    {
      result = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)a1, &a6, a4);
      if ( (int)result >= 0 )
        return CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)a1, &a6, a5, v7, a7);
    }
  }
  return result;
}
