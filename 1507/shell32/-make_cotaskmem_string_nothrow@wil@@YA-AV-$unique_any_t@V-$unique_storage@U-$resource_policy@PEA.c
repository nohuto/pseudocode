/*
 * XREFs of ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180121DC4
 * Callers:
 *     sub_180121D9C @ 0x180121D9C (sub_180121D9C.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18027A538 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803CCEE8 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

_QWORD *__fastcall wil::make_cotaskmem_string_nothrow(_QWORD *a1, _WORD *a2)
{
  __int64 v2; // rdi
  _WORD *v5; // rax
  _WORD *v6; // rbx
  _QWORD *result; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = CoTaskMemAlloc(2 * v2 + 2);
  v6 = v5;
  if ( v5 )
  {
    if ( a2 )
      memcpy_0(v5, a2, 2 * v2);
    else
      *v5 = 0;
    v6[v2] = 0;
  }
  result = a1;
  *a1 = v6;
  return result;
}
