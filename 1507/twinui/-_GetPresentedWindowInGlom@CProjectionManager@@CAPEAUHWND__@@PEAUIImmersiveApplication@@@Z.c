/*
 * XREFs of ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x18044940C
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x1800F6FBC (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CProjectionManager::_GetPresentedWindowInGlom(struct IImmersiveApplication *a1)
{
  CEnumerableObjectCollection *v2; // rdi
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+20h] BYREF
  CEnumerableObjectCollection *v6; // [rsp+48h] [rbp+28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+30h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)a1 + 24LL))(
         a1,
         1LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v6) >= 0 )
  {
    v5 = 0LL;
    v2 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL))(
           v2,
           0LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  v3 = v7;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v6);
  return v3;
}
