/*
 * XREFs of ?ConvertFileInfoPropertyToString@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B6300
 * Callers:
 *     ?ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B6340 (-ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::ConvertFileInfoPropertyToString(
        __int64 a1,
        int a2,
        void **a3)
{
  if ( a2 )
    return 2147943568LL;
  std::wstring::assign(a3, (char *)L"none", 4uLL);
  return 0LL;
}
