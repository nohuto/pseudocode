/*
 * XREFs of ?_GetGroupId@CNameSortGroupInfoExtractor@GridGrouping@@AEBAJPEAUISubGroupNameSortData@2@PEAW4GROUP_ID@2@@Z @ 0x1802BD65C
 * Callers:
 *     ?GetGroupId@CNameSortGroupInfoExtractor@GridGrouping@@UEBAJIPEAUIShellItem@@PEAW4GROUP_ID@2@@Z @ 0x1802BD590 (-GetGroupId@CNameSortGroupInfoExtractor@GridGrouping@@UEBAJIPEAUIShellItem@@PEAW4GROUP_ID@2@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CNameSortGroupInfoExtractor::_GetGroupId(
        GridGrouping::CNameSortGroupInfoExtractor *this,
        struct GridGrouping::ISubGroupNameSortData *a2,
        enum GridGrouping::GROUP_ID *a3)
{
  int v3; // esi
  int v6; // ebx
  _WORD *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v6 = (*(__int64 (__fastcall **)(struct GridGrouping::ISubGroupNameSortData *, _WORD **))(*(_QWORD *)a2 + 24LL))(
         a2,
         &v8);
  if ( v6 >= 0 )
  {
    LOBYTE(v3) = *v8 != 0;
    *(_DWORD *)a3 = v3;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)v6;
}
