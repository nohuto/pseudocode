/*
 * XREFs of ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1804BB284
 * Callers:
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1804BB354 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1801EA1E0 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::_AddDialogButtons(CStorageLibraryUI *this)
{
  int v2; // ebx
  const unsigned __int16 *v4[3]; // [rsp+20h] [rbp-30h] BYREF
  const unsigned __int16 *v5[3]; // [rsp+38h] [rbp-18h] BYREF

  memset(v5, 0, sizeof(v5));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v5,
         (HINSTANCE)&_ImageBase,
         998LL);
  if ( v2 >= 0 )
  {
    v2 = CMessageDialogHelper::AddButton(*((_QWORD *)this + 13), 0x3E6u, v5[0], 1);
    if ( v2 >= 0 )
    {
      memset(v4, 0, sizeof(v4));
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)v4,
             (HINSTANCE)&_ImageBase,
             999LL);
      if ( v2 >= 0 )
        v2 = CMessageDialogHelper::AddButton(*((_QWORD *)this + 13), 0x3E7u, v4[0], 2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  return (unsigned int)v2;
}
