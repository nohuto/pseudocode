/*
 * XREFs of ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z
 * Callers:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Append@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??$_Integral_to_string@G_K@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?create_unique_key@reg@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEAUHKEY__@@PEBGW4key_access@12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DragTrayAppHistory::WriteExtensionHistoryToSubKey(
        _WORD **a1,
        _WORD *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  const WCHAR *v11; // r8
  _QWORD *v12; // rax
  __int64 *v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 i; // rbx
  LPCVOID *lpData; // rax
  DWORD cbData; // ecx
  __int64 v18; // rcx
  const char *v19; // r9
  char *v21[4]; // [rsp+30h] [rbp-E8h] BYREF
  char *v22[4]; // [rsp+50h] [rbp-C8h] BYREF
  char *v23[4]; // [rsp+70h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-88h] BYREF
  LPCVOID Src[2]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  char *v27[4]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v7 = 0;
  LODWORD(hKey) = 0;
  v8 = std::wstring::wstring(v22, *a1);
  v9 = (_QWORD *)std::operator+<unsigned short>((__int64)v21, v8, L"\\");
  std::operator+<unsigned short>((__int64)v27, v9, a2);
  std::wstring::_Tidy_deallocate(v21);
  std::wstring::_Tidy_deallocate(v22);
  v11 = (const WCHAR *)v27;
  if ( v27[3] > (char *)7 )
  {
    v11 = (const WCHAR *)v27[0];
  }
  try
  {
    wil::reg::create_unique_key(&hKey, v10, v11);
    *(_OWORD *)Src = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    for ( i = 0LL; i < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3); ++i )
    {
      if ( i )
      {
        std::wstring::_Append<unsigned short>(Src, L";", 1uLL);
      }
      std::_Integral_to_string<unsigned short,unsigned __int64>(v21, *(_QWORD *)(*a4 + 40 * i + 32));
      v12 = std::operator+<unsigned short>(v23, (_QWORD *)(*a4 + 40 * i), L":");
      v13 = std::operator+<unsigned short>((__int64 *)v22, v12, v21);
      v14 = v13[2];
      v7 |= 2u;
      if ( (unsigned __int64)v13[3] > 7 )
      {
        v13 = (__int64 *)*v13;
      }
      std::wstring::_Append<unsigned short>(Src, v13, v14);
      std::wstring::_Tidy_deallocate(v22);
      std::wstring::_Tidy_deallocate(v23);
      std::wstring::_Tidy_deallocate(v21);
    }
    lpData = Src;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      lpData = (LPCVOID *)Src[0];
    }
    if ( *((_QWORD *)a3 + 3) > 7uLL )
    {
      a3 = *(const WCHAR **)a3;
    }
    if ( lpData )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( *((_WORD *)lpData + v18) );
      cbData = 2 * v18 + 2;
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
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\sharehelpers\\dragtrayapphistory.h",
      v19);
  }
  return std::wstring::_Tidy_deallocate(v27);
}
