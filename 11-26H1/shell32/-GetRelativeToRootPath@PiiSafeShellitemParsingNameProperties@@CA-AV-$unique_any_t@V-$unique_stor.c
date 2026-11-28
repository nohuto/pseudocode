/*
 * XREFs of ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x180052D38
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800530D8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 */

_QWORD *__fastcall PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        unsigned int a4)
{
  unsigned int v4; // r11d
  __int64 v6; // rdx
  unsigned int v7; // r10d
  unsigned int v9; // r8d

  v4 = a3 - 1;
  v6 = 0LL;
  v7 = 0;
  v9 = v4;
  if ( !v4 )
    goto LABEL_10;
  do
  {
    if ( v7 >= a4 )
      break;
    if ( *(_WORD *)(*a2 + 2LL * v9) == 92 && v9 != v4 )
    {
      ++v7;
      v6 = *a2 + 2LL * v9;
    }
    --v9;
  }
  while ( v9 );
  if ( v6 )
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      a1,
      v6,
      -1LL);
  else
LABEL_10:
    *a1 = 0LL;
  return a1;
}
