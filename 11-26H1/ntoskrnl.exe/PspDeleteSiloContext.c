/*
 * XREFs of PspDeleteSiloContext
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PspDeleteSiloContext(__int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 - 22) & 0x40) != 0 )
  {
    v1 = *(_QWORD *)(a1 - 48 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 - 22) & 0x7F]) + 40LL;
  }
  else
  {
    v1 = 8LL;
  }
  result = *(_QWORD *)v1;
  if ( result )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
