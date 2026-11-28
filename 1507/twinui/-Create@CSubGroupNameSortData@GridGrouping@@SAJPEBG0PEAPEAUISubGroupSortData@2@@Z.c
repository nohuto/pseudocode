/*
 * XREFs of ?Create@CSubGroupNameSortData@GridGrouping@@SAJPEBG0PEAPEAUISubGroupSortData@2@@Z @ 0x1802C1694
 * Callers:
 *     ?_GetDataFromSource@CSuitesSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C38D0 (-_GetDataFromSource@CSuitesSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnk.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSubGroupNameSortData@GridGrouping@@QEAA@XZ @ 0x1802C1204 (--0CSubGroupNameSortData@GridGrouping@@QEAA@XZ.c)
 */

__int64 __fastcall GridGrouping::CSubGroupNameSortData::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct GridGrouping::ISubGroupSortData **a3)
{
  GridGrouping::CSubGroupNameSortData *v5; // rbx
  GridGrouping::CSubGroupNameSortData *v7; // rax
  GridGrouping::CSubGroupNameSortData *v8; // rax
  struct GridGrouping::ISubGroupSortData *v9; // rdi
  int v10; // esi

  *a3 = 0LL;
  v5 = 0LL;
  v7 = (GridGrouping::CSubGroupNameSortData *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = GridGrouping::CSubGroupNameSortData::CSubGroupNameSortData(v7), v9 = v8, (v5 = v8) != 0LL) )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 16,
            (__int64)a1,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v5 + 40,
              (__int64)a2,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        v5 = 0LL;
        *a3 = v9;
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(GridGrouping::CSubGroupNameSortData *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v10;
}
