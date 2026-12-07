/*
 * XREFs of PspConvertJobToMixed
 * Callers:
 *     PspBindProcessSessionToJob
 *     PspSetJobMemoryPartition
 * Callees:
 *     <none>
 */

__int64 __fastcall PspConvertJobToMixed(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 576) == -2 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 1552) & 0x10) == 0
    && ((*(_DWORD *)(a1 + 1552) & 0x40000000) != 0 || ((*(_QWORD *)(a1 + 1792) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0
                                                   || a2) )
  {
    *(_DWORD *)(a1 + 576) = -2;
    return 0LL;
  }
  return 3221225506LL;
}
