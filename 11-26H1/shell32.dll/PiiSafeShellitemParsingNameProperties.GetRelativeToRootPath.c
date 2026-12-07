/*
 * XREFs of ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 */

_QWORD *__fastcall PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        const char *a4)
{
  unsigned int v4; // r11d
  char *v6; // rdx
  unsigned int v7; // r10d
  unsigned int v8; // edi
  unsigned int v10; // r8d

  v4 = a3 - 1;
  v6 = 0LL;
  v7 = 0;
  v8 = (unsigned int)a4;
  v10 = v4;
  if ( !v4 )
  {
    goto LABEL_10;
  }
  do
  {
    if ( v7 >= v8 )
    {
      break;
    }
    a4 = (const char *)(*a2 + 2LL * v10);
    if ( *(_WORD *)a4 == 92 && v10 != v4 )
    {
      ++v7;
      v6 = (char *)(*a2 + 2LL * v10);
    }
    --v10;
  }
  while ( v10 );
  if ( v6 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      a1,
      v6,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
  }
  else
  {
LABEL_10:
    *a1 = 0LL;
  }
  return a1;
}
