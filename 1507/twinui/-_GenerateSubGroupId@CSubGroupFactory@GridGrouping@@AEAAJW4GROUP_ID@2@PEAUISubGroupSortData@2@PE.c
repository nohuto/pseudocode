/*
 * XREFs of ?_GenerateSubGroupId@CSubGroupFactory@GridGrouping@@AEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PEAI@Z @ 0x1802BE988
 * Callers:
 *     ?CreateSubGroup@CSubGroupFactory@GridGrouping@@UEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PEAPEAVCSubGroup@2@@Z @ 0x1802BE3F0 (-CreateSubGroup@CSubGroupFactory@GridGrouping@@UEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PEAPEAV.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GenerateSubGroupId@CSubGroupIdGenerator@GridGrouping@@QEAAJPEBGPEAI@Z @ 0x1802BD0CC (-GenerateSubGroupId@CSubGroupIdGenerator@GridGrouping@@QEAAJPEBGPEAI@Z.c)
 */

__int64 __fastcall GridGrouping::CSubGroupFactory::_GenerateSubGroupId(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v7; // r15
  int SubGroupId; // ebx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v13[3]; // [rsp+38h] [rbp-18h] BYREF

  memset(v13, 0, sizeof(v13));
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v7 = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  SubGroupId = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v10);
  if ( SubGroupId >= 0 )
  {
    SubGroupId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   v13,
                   L"%s/%s",
                   (&off_18068DD50)[v7],
                   v10);
    if ( SubGroupId >= 0 )
      SubGroupId = GridGrouping::CSubGroupIdGenerator::GenerateSubGroupId(
                     *(GridGrouping::CSubGroupIdGenerator **)(a1 + 8),
                     (const WCHAR *)v13[0],
                     a4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)SubGroupId;
}
