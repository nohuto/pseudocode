/*
 * XREFs of ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000BE20
 * Callers:
 *     ?ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B4CD0 (-ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B6340 (-ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B7B60 (-ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BA870 (-ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BBC70 (-ToString@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertOperationToString(int a1, void **a2)
{
  unsigned __int64 v4; // r8
  wchar_t *v5; // rdx
  unsigned int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::wstring::assign(a2, (char *)&psz, 0LL);
  v4 = 2LL;
  switch ( a1 )
  {
    case 1:
      v5 = L"==";
LABEL_25:
      std::wstring::assign(a2, (char *)v5, v4);
      return 0LL;
    case 2:
      v5 = L"!=";
      goto LABEL_25;
    case 3:
      v4 = 1LL;
      v5 = L">";
      goto LABEL_25;
    case 4:
      v4 = 1LL;
      v5 = L"<";
      goto LABEL_25;
    case 5:
      v5 = L">=";
      goto LABEL_25;
    case 6:
      v5 = L"<=";
      goto LABEL_25;
    case 7:
      v4 = 5LL;
      v5 = (wchar_t *)L"regex";
      goto LABEL_25;
  }
  v4 = 8LL;
  if ( a1 == 8 )
  {
    v5 = (wchar_t *)L"notregex";
    goto LABEL_25;
  }
  v4 = 9LL;
  switch ( a1 )
  {
    case 9:
      v4 = 4LL;
      v5 = (wchar_t *)L"like";
      goto LABEL_25;
    case 10:
      v4 = 7LL;
      v5 = (wchar_t *)L"notlike";
      goto LABEL_25;
    case 11:
      v4 = 6LL;
      v5 = (wchar_t *)L"exists";
      goto LABEL_25;
    case 12:
      v5 = (wchar_t *)L"notexists";
      goto LABEL_25;
  }
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x2B0,
           (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
           (const char *)0x490,
           v7);
}
