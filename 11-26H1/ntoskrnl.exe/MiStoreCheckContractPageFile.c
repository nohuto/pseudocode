/*
 * XREFs of MiStoreCheckContractPageFile
 * Callers:
 *     MiStoreAttemptContractPageFile
 *     MiStoreContractVirtualPagefileApc
 * Callees:
 *     <none>
 */

__int64 __fastcall MiStoreCheckContractPageFile(_DWORD *a1)
{
  unsigned int v1; // eax
  unsigned int v2; // eax

  v1 = a1[1];
  if ( v1 <= *a1 )
  {
    v2 = a1[3];
  }
  else
  {
    v2 = a1[3] + v1 - *a1;
  }
  if ( v2 >= 0x80000 )
  {
    return (v2 & 0xFFFC0000) - 0x40000;
  }
  else
  {
    return 0LL;
  }
}
