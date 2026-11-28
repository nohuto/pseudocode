/*
 * XREFs of ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x180577B78
 * Callers:
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x18024657C (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zqqqq @ 0x180577DB0 (Template_zqqqq.c)
 */

void __fastcall AppLayoutETWHelpers::FireAppLayoutItemETWEvents(AppLayoutETWHelpers *this, struct IAppLayout *a2)
{
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  int v6; // ebx
  __int64 v7; // [rsp+48h] [rbp-19h] BYREF
  __int64 v8; // [rsp+50h] [rbp-11h] BYREF
  __int64 v9; // [rsp+58h] [rbp-9h]
  __int64 v10; // [rsp+60h] [rbp-1h]
  __int64 v11; // [rsp+68h] [rbp+7h] BYREF
  __int64 v12; // [rsp+70h] [rbp+Fh]
  int v13; // [rsp+80h] [rbp+1Fh]
  int v14; // [rsp+84h] [rbp+23h]
  int v15; // [rsp+88h] [rbp+27h]
  int v16; // [rsp+8Ch] [rbp+2Bh]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( (*(int (__fastcall **)(AppLayoutETWHelpers *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v7) >= 0 )
    {
      do
      {
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, 5LL, &v11) < 0 )
          break;
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) == 1 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
          v9 = -1LL;
          v10 = -1LL;
          v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v8);
        }
        else
        {
          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&v8,
                 (__int64)L"Buffer",
                 0xFFFFFFFFFFFFFFFFuLL);
        }
        v6 = v3;
        if ( v3 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_zqqqq(v5, v4, v8, v13, v14, v15, v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      }
      while ( v6 >= 0 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
}
