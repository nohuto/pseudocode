/*
 * XREFs of ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_type_g_constraintStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibilityConstraints@@AEAY04$$CBU_unnamed_type_g_constraintStringMapping_@@@Z @ 0x1801BBC3C
 * Callers:
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1801BB9C8 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     memcpy_s_2 @ 0x1801F8530 (memcpy_s_2.c)
 */

void **__fastcall GetStringMappingForSingularEnum<enum IconLayoutCompatibilityConstraints,_unnamed_type_g_constraintStringMapping_ const [5]>(
        void **a1,
        int a2,
        void *a3)
{
  const WCHAR *v4; // rax
  __int64 v6; // rcx
  rsize_t v7; // rsi
  char *v8; // rax
  const char *v9; // r9
  char *v10; // rdi
  char **i; // rdx
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  pv = a3;
  v4 = &pszStart;
  v6 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v6;
  }
  while ( v6 );
  v7 = 2 * (v4 - &pszStart);
  v8 = (char *)CoTaskMemAlloc(v7 + 2);
  v10 = v8;
  if ( v8 )
  {
    memcpy_s_2(v8, v7 + 2, &pszStart, v7);
    *(_WORD *)&v10[v7] = 0;
  }
  *a1 = v10;
  for ( i = (char **)&unk_1805F4E50; i != (char **)&unk_1805F4EA0; i += 2 )
  {
    if ( *(_DWORD *)i == a2 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        i[1],
        0xFFFFFFFFFFFFFFFFuLL,
        v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        a1,
        &pv);
      if ( pv )
        CoTaskMemFree(pv);
      return a1;
    }
  }
  return a1;
}
