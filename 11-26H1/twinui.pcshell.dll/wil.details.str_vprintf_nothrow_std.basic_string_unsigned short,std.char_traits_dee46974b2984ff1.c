/*
 * XREFs of ??$str_vprintf_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEAPEAD@Z
 * Callers:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z
 *     ?release@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z
 *     __security_check_cookie
 *     _vscwprintf
 */

__int64 __fastcall wil::details::str_vprintf_nothrow<std::wstring>(_OWORD *a1, wchar_t *a2, va_list *a3)
{
  unsigned __int64 v6; // rbp
  int v7; // eax
  wchar_t *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wchar_t *v11; // rcx
  __int64 v12; // rax
  wchar_t *Buffer[4]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6 = vscwprintf(a2, *a3);
  std::wstring::wstring((__int64)Buffer);
  v7 = wil::details::string_maker<std::wstring>::make(Buffer, 0LL, v6);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v11 = (wchar_t *)Buffer;
    if ( Buffer[3] > (wchar_t *)7 )
    {
      v11 = Buffer[0];
    }
    v7 = StringCchVPrintfExW(v11, v6 + 1, 0LL, v8, 0x800u, a2, *a3);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v12 = wil::details::string_maker<std::wstring>::release((__int64)Buffer, (__int64)v15);
      std::wstring::operator=(a1, v12);
      std::wstring::_Tidy_deallocate((__int64)v15);
      v9 = 0;
      goto LABEL_9;
    }
    v10 = 1936LL;
  }
  else
  {
    v10 = 1932LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    (const char *)(unsigned int)v7);
LABEL_9:
  std::wstring::_Tidy_deallocate((__int64)Buffer);
  return v9;
}
