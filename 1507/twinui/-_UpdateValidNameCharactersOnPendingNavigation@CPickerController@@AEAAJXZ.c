/*
 * XREFs of ?_UpdateValidNameCharactersOnPendingNavigation@CPickerController@@AEAAJXZ @ 0x18041FC4C
 * Callers:
 *     ?OnNavigationPending@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180416DC0 (-OnNavigationPending@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_UpdateValidNameCharactersOnPendingNavigation(CPickerController *this)
{
  _QWORD *v2; // rbp
  char *v3; // rsi
  __int64 v4; // rdi
  volatile int *v5; // rdx
  int v6; // ebx
  __int64 v7; // rdi
  volatile int *v8; // rdx
  HRESULT v9; // ebx
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+10h] BYREF

  v2 = (_QWORD *)((char *)this + 936);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 936);
  v3 = (char *)this + 960;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 960);
  v12 = 0LL;
  v4 = *((_QWORD *)this + 108);
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v12, v5);
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v4 + 24LL))(
         v4,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v12) < 0 )
    goto LABEL_9;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v6 = (**v12)(v12, &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4, &v11);
  if ( v6 >= 0 )
  {
    v7 = v11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2);
    v2[1] = -1LL;
    v2[2] = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *, char *))(*(_QWORD *)v7 + 24LL))(v7, v2, v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v6 < 0 )
  {
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    v9 = SHStrDupW(L"\\/:*?\"<>|", (LPWSTR *)v3);
    if ( v9 < 0 )
      goto LABEL_10;
  }
  else
  {
    if ( *v2 && *(_QWORD *)v3 )
    {
      v9 = -2147467259;
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
      goto LABEL_11;
    }
    v9 = 0;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v12, v8);
  return (unsigned int)v9;
}
