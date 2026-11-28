/*
 * XREFs of ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z @ 0x180290694
 * Callers:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z @ 0x1802FBE2C (--$UpdateOpenWithAppsHistory@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180305CCC (-UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800F5E3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800F6244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1802908F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802908F8.c)
 *     ??$_Append@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18029091C (--$_Append@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x1802FAF54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802FAF54.c)
 *     ??$_Integral_to_string@G_K@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_K@Z @ 0x1802FC89C (--$_Integral_to_string@G_K@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@_.c)
 *     ?create_unique_key@reg@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEAUHKEY__@@PEBGW4key_access@12@@Z @ 0x18030B464 (-create_unique_key@reg@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DragTrayAppHistory::WriteExtensionHistoryToSubKey(
        _WORD **a1,
        __int64 a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  int v7; // edi
  char **v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 i; // rbx
  LPCVOID *lpData; // rax
  DWORD cbData; // ecx
  __int64 v14; // rcx
  const char *v15; // r9
  char *v17[4]; // [rsp+30h] [rbp-E8h] BYREF
  char *v18[4]; // [rsp+50h] [rbp-C8h] BYREF
  char *v19[4]; // [rsp+70h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-88h] BYREF
  LPCVOID Src[2]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  char *v23[3]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v7 = 0;
  LODWORD(hKey) = 0;
  v8 = std::wstring::wstring(v18, *a1);
  v9 = std::operator+<unsigned short>(v17, v8, L"\\");
  std::operator+<unsigned short>(v23, v9, a2);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(v18);
  try
  {
    wil::reg::create_unique_key(&hKey);
    *(_OWORD *)Src = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    for ( i = 0LL; i < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3); ++i )
    {
      if ( i )
        std::wstring::_Append<unsigned short>(Src);
      std::_Integral_to_string<unsigned short,unsigned __int64>(v17, *(_QWORD *)(*a4 + 40 * i + 32));
      v10 = std::operator+<unsigned short>((__int64)v19, (_QWORD *)(*a4 + 40 * i), (__int64)L":");
      std::operator+<unsigned short>(v18, v10, v17);
      v7 |= 2u;
      std::wstring::_Append<unsigned short>(Src);
      std::wstring::_Tidy_deallocate(v18);
      std::wstring::_Tidy_deallocate(v19);
      std::wstring::_Tidy_deallocate(v17);
    }
    lpData = Src;
    if ( si128.m128i_i64[1] > 7uLL )
      lpData = (LPCVOID *)Src[0];
    if ( *((_QWORD *)a3 + 3) > 7uLL )
      a3 = *(const WCHAR **)a3;
    if ( lpData )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( *((_WORD *)lpData + v14) );
      cbData = 2 * v14 + 2;
    }
    else
    {
      cbData = 0;
    }
    RegSetKeyValueW(hKey, 0LL, a3, 1u, lpData, cbData);
    std::wstring::_Tidy_deallocate((char **)Src);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x11C,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\sharehelpers\\dragtrayapphistory.h",
      v15);
  }
  return std::wstring::_Tidy_deallocate(v23);
}
