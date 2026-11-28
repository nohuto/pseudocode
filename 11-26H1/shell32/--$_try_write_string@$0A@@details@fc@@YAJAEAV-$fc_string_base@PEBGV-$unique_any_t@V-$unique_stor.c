/*
 * XREFs of ??$_try_write_string@$0A@@details@fc@@YAJAEAV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@PEBD_K@Z @ 0x180224A38
 * Callers:
 *     ?write_value@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJIPEBD_K@Z @ 0x18034F0E0 (-write_value@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLen.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ @ 0x1801F80A4 (-clear@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$.c)
 *     ??$make_unique_string_failfast@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801F82EC (--$make_unique_string_failfast@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX.c)
 *     ??4?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@QEAAAEAV01@PEBG@Z @ 0x1801F8908 (--4-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Fr.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180224B54 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall fc::details::_try_write_string<0>(__int64 a1, const CHAR *a2, __int64 a3, const char *a4)
{
  int v4; // esi
  int v7; // eax
  wil::details *v8; // rcx
  const char *v9; // r9
  int v10; // ebx
  __int64 v12; // r14
  DirectUI *v13; // rbx
  wil::details *v14; // rcx
  void *v15; // rdx
  unsigned int LastErrorFailHr; // edi
  const WCHAR *v17; // rdx
  int cchWideChar; // [rsp+28h] [rbp-40h]
  LPWSTR lpWideCharStr; // [rsp+30h] [rbp-38h] BYREF

  v4 = a3;
  if ( !a2 || !a3 )
  {
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::operator=(
      a1,
      (char *)&pszStart,
      a3,
      a4);
    return 0LL;
  }
  v7 = MultiByteToWideChar(0xFDE9u, 0, a2, a3, 0LL, 0);
  v10 = v7;
  if ( v7 <= 0 )
    return wil::details::GetLastErrorFailHr(v8);
  v12 = v7;
  wil::make_unique_string_failfast<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &lpWideCharStr,
    0LL,
    v7 + 1LL,
    v9);
  cchWideChar = v10;
  v13 = (DirectUI *)lpWideCharStr;
  if ( MultiByteToWideChar(0xFDE9u, 0, a2, v4, lpWideCharStr, cchWideChar) > 0 )
  {
    *((_WORD *)v13 + v12) = 0;
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear(a1);
    v17 = &pszStart;
    if ( v13 )
      v17 = (const WCHAR *)v13;
    *(_BYTE *)(a1 + 8) = v13 == 0LL;
    *(_QWORD *)a1 = v17;
    return 0LL;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
  if ( v13 )
    DirectUI::HFree(v13, v15);
  return LastErrorFailHr;
}
