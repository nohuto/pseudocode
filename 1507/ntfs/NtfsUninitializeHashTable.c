/*
 * XREFs of NtfsUninitializeHashTable @ 0x1C018D1EC
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01A80CC (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeHashTable(__int64 a1)
{
  PVOID *v1; // rbx
  PVOID *v2; // rdi

  v1 = (PVOID *)(a1 + 24);
  v2 = (PVOID *)(a1 + 272);
  while ( *v1 )
  {
    ExFreePoolWithTag(*v1, 0);
    *v1 = 0LL;
    if ( v1 == v2 )
      break;
    ++v1;
  }
}
