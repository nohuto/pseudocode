/*
 * XREFs of ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x18048507C
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEBQEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x180482F24 (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MiracastDeviceChallenge::RuntimeClassInitialize(
        MiracastDeviceChallenge *this,
        const unsigned __int16 *a2,
        struct IMiracastDeviceChallengeListener *a3)
{
  int v6; // esi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IMiracastDeviceChallengeListener **)this + 8) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IMiracastDeviceChallengeListener *))(*(_QWORD *)a3 + 8LL))(a3);
    v8 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (unsigned __int16 **)this + 5,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 < 0 )
    (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)this + 24LL))(this);
  return (unsigned int)v6;
}
