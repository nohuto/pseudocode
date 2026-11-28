/*
 * XREFs of CLowResourceVideoPlayer_CreateInstance @ 0x1805367AC
 * Callers:
 *     ?SetVideo@LowResourceVideo@@QEAAJPEBG@Z @ 0x180535BDC (-SetVideo@LowResourceVideo@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCLowResourceVideoPlayer@@V1@AEAPEBGAEAPEAVCSafeElementProxy@@_N@Details@WRL@Microsoft@@YAJPEAPEAVCLowResourceVideoPlayer@@AEAPEBGAEAPEAVCSafeElementProxy@@$$QEA_N@Z @ 0x180535DB0 (--$MakeAndInitialize@VCLowResourceVideoPlayer@@V1@AEAPEBGAEAPEAVCSafeElementProxy@@_N@Details@WR.c)
 */

__int64 __fastcall CLowResourceVideoPlayer_CreateInstance(
        const unsigned __int16 *a1,
        struct CSafeElementProxy *a2,
        int a3,
        _QWORD *a4)
{
  int v5; // ebx
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF
  struct CSafeElementProxy *v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF
  CLowResourceVideoPlayer *v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = a3;
  v8 = a2;
  v7 = a1;
  *a4 = 0LL;
  v10 = 0LL;
  LOBYTE(v9) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CLowResourceVideoPlayer,CLowResourceVideoPlayer,unsigned short const * &,CSafeElementProxy * &,bool>(
         &v10,
         &v7,
         &v8,
         (char *)&v9);
  if ( v5 >= 0 )
    v5 = (**(__int64 (__fastcall ***)(CLowResourceVideoPlayer *, GUID *, _QWORD *))v10)(
           v10,
           &GUID_cb8051ae_3dfb_4a22_8336_ebc58644b01f,
           a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
