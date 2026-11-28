/*
 * XREFs of ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z @ 0x1801DF5B0
 * Callers:
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x180213E80 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x1804DB96C (-GetExtensionAndLookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@.c)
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
      break;
    v10 = CompareStringOrdinal(a3, -1, *(LPCWCH *)(a1 + 16LL * v8), -1, 1);
    if ( v10 == 2 )
      return *(unsigned int *)(a1 + 16LL * v8 + 8);
    ++v8;
    result = a4;
  }
  while ( v10 == 3 );
  return result;
}
