/*
 * XREFs of ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z
 * Callers:
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall LookupExplorerCommandWithTable(__int64 a1, int a2, const WCHAR *a3, unsigned int a4)
{
  int v8; // ebx
  __int64 result; // rax
  int v10; // ecx

  v8 = 0;
  do
  {
    result = a4;
    if ( v8 >= a2 )
    {
      break;
    }
    v10 = CompareStringOrdinal(a3, -1, *(LPCWCH *)(a1 + 16LL * v8), -1, 1);
    if ( v10 == 2 )
    {
      return *(unsigned int *)(a1 + 16LL * v8 + 8);
    }
    ++v8;
    result = a4;
  }
  while ( v10 == 3 );
  return result;
}
