/*
 * XREFs of ?GetProtectedContentMessage@ScreenShooter@@SAJPEAPEAG@Z @ 0x180124174
 * Callers:
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x1801264C8 (-_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ.c)
 *     ?CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z @ 0x1802F21D0 (-CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180123EDC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801244B0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

__int64 __fastcall ScreenShooter::GetProtectedContentMessage(unsigned __int16 **a1)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // ebx
  unsigned __int16 *v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-20h]
  LPARAM lParam; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  __int64 v11; // [rsp+58h] [rbp-8h]
  unsigned __int16 v12; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int16 *v13; // [rsp+88h] [rbp+28h] BYREF

  *a1 = 0LL;
  lParam = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
  lParam = 0LL;
  v10 = -1LL;
  v11 = -1LL;
  EnumWindows((WNDENUMPROC)lambda_c23031b159ec11ec0297862f729f939d_::_lambda_invoker_cdecl_, (LPARAM)&lParam);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( lParam && *(_WORD *)lParam )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           &v6,
           &_ImageBase,
           7124LL);
  }
  else
  {
    v13 = 0LL;
    v12 = 0;
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x1BD5u,
            v2,
            (const unsigned __int16 **)&v13,
            &v12) )
      goto LABEL_7;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v6,
           (__int64)v13,
           v12);
  }
  v4 = v3;
LABEL_7:
  if ( v4 >= 0 )
  {
    *a1 = v6;
    v6 = 0LL;
    v8 = 0LL;
    v7 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
  return (unsigned int)v4;
}
