/*
 * XREFs of ?Create@CSubGroupCategorySortData@GridGrouping@@SAJPEBG0HPEAPEAUISubGroupSortData@2@@Z @ 0x1802C15CC
 * Callers:
 *     ?_GetDataFromSource@CSubGroupDesktopCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3420 (-_GetDataFromSource@CSubGroupDesktopCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@.c)
 *     ?_GetDataFromSource@CSubGroupModernCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3770 (-_GetDataFromSource@CSubGroupModernCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSubGroupCategorySortData@GridGrouping@@QEAA@XZ @ 0x1802C1068 (--0CSubGroupCategorySortData@GridGrouping@@QEAA@XZ.c)
 */

__int64 __fastcall GridGrouping::CSubGroupCategorySortData::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        int a3,
        struct GridGrouping::ISubGroupSortData **a4)
{
  GridGrouping::CSubGroupCategorySortData *v6; // rbx
  GridGrouping::CSubGroupCategorySortData *v9; // rax
  GridGrouping::CSubGroupCategorySortData *v10; // rax
  struct GridGrouping::ISubGroupSortData *v11; // rdi
  int v12; // esi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = (GridGrouping::CSubGroupCategorySortData *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9
    && (v10 = GridGrouping::CSubGroupCategorySortData::CSubGroupCategorySortData(v9), v11 = v10, (v6 = v10) != 0LL) )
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
        *((_DWORD *)v6 + 16) = a3;
        v6 = 0LL;
        *a4 = v11;
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(GridGrouping::CSubGroupCategorySortData *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v12;
}
