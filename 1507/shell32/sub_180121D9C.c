/*
 * XREFs of sub_180121D9C @ 0x180121D9C
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180121844 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180121D04 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180272A94 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18027A538 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180121DC4 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

_QWORD *__fastcall sub_180121D9C(_QWORD *a1, __int64 a2)
{
  if ( a2 )
    wil::make_cotaskmem_string_nothrow();
  else
    *a1 = 0LL;
  return a1;
}
