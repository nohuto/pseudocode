/*
 * XREFs of ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x18035E494
 * Callers:
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x18035E6A0 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801244B0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18012D240 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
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
    v2 = CMessageDialogHelper::AddButton(*((_QWORD *)this + 14), 0x3E6u, v5[0], 1);
    if ( v2 >= 0 )
    {
      memset(v4, 0, sizeof(v4));
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)v4,
             (HINSTANCE)&_ImageBase,
             999LL);
      if ( v2 >= 0 )
        v2 = CMessageDialogHelper::AddButton(*((_QWORD *)this + 14), 0x3E7u, v4[0], 2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  return (unsigned int)v2;
}
