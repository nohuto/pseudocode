/*
 * XREFs of FreeNvmeAuthKeyTable
 * Callers:
 *     DllUnload
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

_DWORD *FreeNvmeAuthKeyTable()
{
  _DWORD *result; // rax
  _BYTE Buffer[4]; // [rsp+20h] [rbp-338h] BYREF
  int v2; // [rsp+24h] [rbp-334h]

  memset_0(Buffer, 0, 0x314uLL);
  while ( 1 )
  {
    result = RtlEnumerateGenericTable(&NvmeAuthKeyTable, 1u);
    if ( !result )
    {
      break;
    }
    v2 = result[1];
    RtlDeleteElementGenericTable(&NvmeAuthKeyTable, Buffer);
  }
  return result;
}
