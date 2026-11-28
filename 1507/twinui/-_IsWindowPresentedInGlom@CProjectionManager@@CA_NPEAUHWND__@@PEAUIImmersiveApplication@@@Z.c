/*
 * XREFs of ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x180449608
 * Callers:
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x180447610 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CProjectionManager::_IsWindowPresentedInGlom(HWND a1, struct IImmersiveApplication *a2)
{
  bool v3; // si
  CEnumerableObjectCollection *v5; // rdi
  __int64 v7; // [rsp+58h] [rbp+38h] BYREF
  CEnumerableObjectCollection *v8; // [rsp+60h] [rbp+40h] BYREF
  HWND v9; // [rsp+68h] [rbp+48h] BYREF

  v3 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v8);
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v8) >= 0 )
  {
    v5 = v8;
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
           v5,
           0LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v7) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v7 + 32LL))(v7, &v9) >= 0 )
    {
      v3 = v9 == a1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v8);
  return v3;
}
