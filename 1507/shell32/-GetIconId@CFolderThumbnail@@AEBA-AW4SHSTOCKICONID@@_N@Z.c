/*
 * XREFs of ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x1804416A0
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180441280 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsBlueFoldersEnabled@@YA_NXZ @ 0x180441920 (-IsBlueFoldersEnabled@@YA_NXZ.c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x180441BBC (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CFolderThumbnail::GetIconId(CFolderThumbnail *this, char a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  LPCWCH lpString1; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  lpString1 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( IsBlueFoldersEnabled()
    && (v4 = *((_QWORD *)this + 15),
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1),
        v8 = -1LL,
        v9 = -1LL,
        (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v4 + 40LL))(v4, 2147844096LL, &lpString1) >= 0)
    && ShouldApplyBlueFoldersToFolder(lpString1) )
  {
    v5 = a2 != 0 ? 177 : 175;
  }
  else
  {
    v5 = a2 != 0 ? 57 : 75;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v5;
}
