/*
 * XREFs of ?Create@CItemNameSortData@GridGrouping@@SAJPEBGPEAPEAUIItemSortData@2@@Z @ 0x1802C1440
 * Callers:
 *     ?_GetDataFromSource@CItemNameDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3270 (-_GetDataFromSource@CItemNameDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemNameSortData@GridGrouping@@QEAA@XZ @ 0x1802C0F48 (--0CItemNameSortData@GridGrouping@@QEAA@XZ.c)
 */

__int64 __fastcall GridGrouping::CItemNameSortData::Create(
        const unsigned __int16 *a1,
        struct GridGrouping::IItemSortData **a2)
{
  GridGrouping::CItemNameSortData *v4; // rbx
  GridGrouping::CItemNameSortData *v5; // rax
  GridGrouping::CItemNameSortData *v6; // rax
  struct GridGrouping::IItemSortData *v7; // rdi
  int v8; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (GridGrouping::CItemNameSortData *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = GridGrouping::CItemNameSortData::CItemNameSortData(v5), v7 = v6, (v4 = v6) != 0LL) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v6 + 16,
           (__int64)a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v4 = 0LL;
      *a2 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(GridGrouping::CItemNameSortData *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v8;
}
