/*
 * XREFs of ??$_try_write_string@$0A@@details@fc@@YAJAEAV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@PEBD_K@Z
 * Callers:
 *     ?write_value@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJIPEBD_K@Z
 * Callees:
 *     ??$make_unique_string_failfast@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??4?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@QEAAAEAV01@PEBG@Z
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     __security_check_cookie
 */

signed int __fastcall fc::details::_try_write_string<0>(__int64 a1, const CHAR *a2, __int64 a3, const char *a4)
{
  int v4; // esi
  int v7; // eax
  __int64 v8; // rdx
  wil::details *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // ebx
  __int64 v14; // r14
  DirectUI *v15; // rbx
  __int64 v16; // rdx
  wil::details *v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  void *v20; // rdx
  signed int LastErrorFailHr; // edi
  const WCHAR *v22; // rdx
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
    return 0;
  }
  v7 = MultiByteToWideChar(0xFDE9u, 0, a2, a3, 0LL, 0);
  v12 = v7;
  if ( v7 <= 0 )
  {
    return wil::details::GetLastErrorFailHr(v9, v8, v10, v11);
  }
  v14 = v7;
  wil::make_unique_string_failfast<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &lpWideCharStr,
    0LL,
    v7 + 1LL,
    v11);
  cchWideChar = v12;
  v15 = (DirectUI *)lpWideCharStr;
  if ( MultiByteToWideChar(0xFDE9u, 0, a2, v4, lpWideCharStr, cchWideChar) > 0 )
  {
    *((_WORD *)v15 + v14) = 0;
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear(a1);
    v22 = &pszStart;
    if ( v15 )
    {
      v22 = (const WCHAR *)v15;
    }
    *(_BYTE *)(a1 + 8) = v15 == 0LL;
    *(_QWORD *)a1 = v22;
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v17, v16, v18, v19);
  if ( v15 )
  {
    DirectUI::HFree(v15, v20);
  }
  return LastErrorFailHr;
}
