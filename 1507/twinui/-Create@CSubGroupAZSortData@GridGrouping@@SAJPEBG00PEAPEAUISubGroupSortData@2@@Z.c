/*
 * XREFs of ?Create@CSubGroupAZSortData@GridGrouping@@SAJPEBG00PEAPEAUISubGroupSortData@2@@Z @ 0x1802C14E4
 * Callers:
 *     ?_GetDataFromSource@CAlphabeticSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C2E00 (-_GetDataFromSource@CAlphabeticSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAU.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSubGroupAZSortData@GridGrouping@@QEAA@XZ @ 0x1802C0FC8 (--0CSubGroupAZSortData@GridGrouping@@QEAA@XZ.c)
 */

__int64 __fastcall GridGrouping::CSubGroupAZSortData::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct GridGrouping::ISubGroupSortData **a4)
{
  GridGrouping::CSubGroupAZSortData *v6; // rbx
  GridGrouping::CSubGroupAZSortData *v9; // rax
  GridGrouping::CSubGroupAZSortData *v10; // rax
  struct GridGrouping::ISubGroupSortData *v11; // rdi
  int v12; // esi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = (GridGrouping::CSubGroupAZSortData *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v10 = GridGrouping::CSubGroupAZSortData::CSubGroupAZSortData(v9), v11 = v10, (v6 = v10) != 0LL) )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v10 + 16,
            (__int64)a1,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v6 + 40,
              (__int64)a2,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v12 >= 0 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v6 + 64,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v12 >= 0 )
        {
          v6 = 0LL;
          *a4 = v11;
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(GridGrouping::CSubGroupAZSortData *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v12;
}
