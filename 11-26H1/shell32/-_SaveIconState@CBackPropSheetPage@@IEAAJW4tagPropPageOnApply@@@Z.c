/*
 * XREFs of ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x180510508
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x18050E7D0 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z @ 0x18050D9C4 (-IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveIconState(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v3; // r15d
  signed int i; // ebp
  __int64 v6; // rsi
  const WCHAR *ExtensionW; // rax
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-288h]
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-268h] BYREF

  v2 = 0;
  v3 = a2;
  *(_DWORD *)(a1 + 5544) = 0;
  if ( *(_DWORD *)(a1 + 5456) )
  {
    for ( i = 0; (unsigned int)i < 5; ++i )
    {
      v6 = 1048LL * i;
      if ( lstrcmpiW((LPCWSTR)(v6 + a1 + 580), (LPCWSTR)(v6 + a1 + 56))
        || *(_DWORD *)(a1 + v6 + 1100) != *(_DWORD *)(a1 + v6 + 576) )
      {
        ExtensionW = PathFindExtensionW((LPCWSTR)(v6 + a1 + 580));
        if ( CompareStringOrdinal(ExtensionW, -1, L".ico", -1, 1) == 2 )
        {
          v8 = StringCchCopyW(v13, 0x104uLL, (unsigned __int16 *)(v6 + a1 + 580));
        }
        else
        {
          LODWORD(bIgnoreCase) = *(_DWORD *)(v6 + a1 + 1100);
          v8 = StringCchPrintfW(v13, 0x104uLL, L"%s,%d", v6 + a1 + 580, bIgnoreCase);
        }
        v2 = v8;
        if ( v8 >= 0 )
        {
          IconSetRegValueString(
            (&off_180626A30)[8 * (__int64)i],
            v9,
            (const unsigned __int16 *)&(&off_180626A30)[8 * (__int64)i] + 4,
            v13);
          StringCchCopyW((unsigned __int16 *)(v6 + a1 + 56), 0x104uLL, (unsigned __int16 *)(v6 + a1 + 580));
          *(_DWORD *)(a1 + v6 + 576) = *(_DWORD *)(v6 + a1 + 1100);
          *(_DWORD *)(a1 + 5544) = 1;
        }
      }
    }
    v3 = a2;
  }
  if ( *(_DWORD *)(a1 + 5544) && v3 == 2 )
  {
    *(_DWORD *)(a1 + 5544) = 0;
    SHChangeNotify(0x8000000, 0, 0LL, 0LL);
    SHUpdateRecycleBinIconEx(0);
  }
  return v2;
}
