/*
 * XREFs of ?RuntimeClassInitialize@CQuickAccess@@QEAAJPEAUHWND__@@W4QUICK_ACCESS_TYPE@@@Z @ 0x1804392F0
 * Callers:
 *     ??$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@WRL@Microsoft@@YAJPEAPEAUIQuickAccess@@$$QEAPEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Z @ 0x18040FDC8 (--$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_resmgrPickerDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x180439D30 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$E-g_resmgrPickerDUI@@3VCDUIResource.c)
 */

HRESULT __fastcall CQuickAccess::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3)
{
  HRESULT result; // eax

  *(_QWORD *)(a1 + 56) = a2;
  *(_DWORD *)(a1 + 64) = a3;
  result = CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>::_EnsureInitializedDUI(a1 + 40);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
    result = CoCreateInstance(
               &CLSID_TileElementFactory,
               0LL,
               1u,
               &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32,
               (LPVOID *)(a1 + 80));
    if ( result >= 0 )
    {
      if ( a3 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 88));
        return (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 80))(
                 *(_QWORD *)(a1 + 80),
                 &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
                 a1 + 88);
      }
    }
  }
  return result;
}
