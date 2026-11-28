/*
 * XREFs of ?GetGroupId@CCategorySortGroupInfoExtractor@GridGrouping@@UEBAJIPEAUIShellItem@@PEAW4GROUP_ID@2@@Z @ 0x1802BD470
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall GridGrouping::CCategorySortGroupInfoExtractor::GetGroupId(
        GridGrouping::CCategorySortGroupInfoExtractor *this,
        unsigned int a2,
        struct IShellItem *a3,
        enum GridGrouping::GROUP_ID *a4)
{
  __int64 v4; // rdi
  int v8; // ebx
  bool v9; // r14
  __int64 v10; // rdi
  const WCHAR *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  *(_DWORD *)a4 = 7;
  v4 = *((_QWORD *)this + 1);
  v15 = 0LL;
  v16 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, a2, &v15);
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v9 = 0;
    v14 = 0LL;
    v10 = *((_QWORD *)this + 2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v10 + 32LL))(v10, a2, &v12);
    if ( v8 >= 0 )
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v12,
             L"Microsoft.Windows.Desktop",
             -1) == 2;
    if ( !BYTE2(v16) || v9 )
      *(_DWORD *)a4 = *((_BYTE *)this + 24) != 0 ? 4 : 6;
    else
      *(_DWORD *)a4 = 5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  return (unsigned int)v8;
}
