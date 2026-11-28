/*
 * XREFs of ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBGH@Z @ 0x1801217E4
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180121844 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18027A538 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall PiiSafeShellitemParsingNameProperties::CalculatePathDepth(
        PiiSafeShellitemParsingNameProperties *this,
        const unsigned __int16 *a2,
        int a3)
{
  LPWSTR NextComponentW; // rax
  char v5; // bl

  NextComponentW = PathSkipRootW(a2);
  v5 = 0;
  if ( NextComponentW )
  {
    do
    {
      if ( !*NextComponentW )
        break;
      NextComponentW = PathFindNextComponentW(NextComponentW);
      ++v5;
    }
    while ( NextComponentW );
    if ( v5 && a3 )
      --v5;
  }
  return v5;
}
