/*
 * XREFs of ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801FCA94
 * Callers:
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801FC2B8 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801F96BC (--$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Detai.c)
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FCB48 (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 */

__int64 __fastcall _CreateActivationInfo(
        const unsigned __int16 *a1,
        struct IShellItemArray *a2,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo **a3)
{
  int v6; // ebx
  IUnknown *v8; // [rsp+20h] [rbp-10h] BYREF
  CBackStackMusicPlayActivationInfo *v9; // [rsp+60h] [rbp+30h] BYREF
  struct IMediaPlaybackDataSource *v10; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v6 = _CreateBackStackMediaPlaybackDataSource(a1, a2, &v10);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v8 = (IUnknown *)v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CBackStackMusicPlayActivationInfo,CBackStackMusicPlayActivationInfo,IMediaPlaybackDataSource *>(
           &v9,
           &v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CBackStackMusicPlayActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))v9)(
             v9,
             &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
             a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v6;
}
