/*
 * XREFs of ?_MarshalPointers@CInitializeWPNTask@@AEAAXPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x180340884
 * Callers:
 *     ?Run@CInitializeWPNTask@@UEAAJXZ @ 0x180340730 (-Run@CInitializeWPNTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CInitializeWPNTask::_MarshalPointers(
        CInitializeWPNTask *this,
        struct IWpnPresentationEndpoint *a2,
        struct IWpnSettingsEndpoint *a3)
{
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v6 = 0LL;
  if ( *((_QWORD *)this + 5)
    && (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)this + 5, &GUID_053a3a8b_47c7_083c_967c_f7830ccb827f, &v6, 1) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct IWpnPresentationEndpoint *, struct IWpnSettingsEndpoint *))(*(_QWORD *)v6 + 24LL))(
      v6,
      a2,
      a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
