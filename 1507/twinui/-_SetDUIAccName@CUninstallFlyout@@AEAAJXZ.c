/*
 * XREFs of ?_SetDUIAccName@CUninstallFlyout@@AEAAJXZ @ 0x1802C6830
 * Callers:
 *     ?_Show@CUninstallFlyout@@AEAAJXZ @ 0x1802C6E7C (-_Show@CUninstallFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

__int64 __fastcall CUninstallFlyout::_SetDUIAccName(CUninstallFlyout *this)
{
  __int64 v2; // rbx
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-20h]
  _QWORD v10[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+10h] BYREF

  v11 = **((_QWORD **)this + 9);
  v2 = v11;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 40LL))(v2, 2147684353LL, &v7);
  if ( v3 < 0 )
    goto LABEL_13;
  memset(v10, 0, sizeof(v10));
  v4 = *((_DWORD *)this + 6);
  if ( v4 > 0 )
  {
    if ( v4 <= 2 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)v10,
             (HINSTANCE)&_ImageBase,
             4057LL,
             v7);
      goto LABEL_9;
    }
    if ( v4 <= 4 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)v10,
             (HINSTANCE)&_ImageBase,
             4058LL,
             v7);
      goto LABEL_9;
    }
    if ( v4 == 5 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)v10,
             (HINSTANCE)&_ImageBase,
             4059LL,
             v7);
LABEL_9:
      v3 = v5;
    }
  }
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 7) + 256LL))(
           *((_QWORD *)this + 7),
           v10[0],
           0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v3;
}
