/*
 * XREFs of NtfsCreateNonpagedFcb @ 0x1401FFD20
 * Callers:
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1401FF8CC (NtfsCreateRootFcb.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsCreateNonpagedFcb(__int64 a1, char a2)
{
  _QWORD *result; // rax

  if ( a2 )
  {
    result = ExAllocateFromLookasideListEx(&NtfsFcbNonpagedIndexLookasideList);
    if ( result )
    {
      *(_DWORD *)result = 18351941;
LABEL_4:
      result[30] = *(_QWORD *)(a1 + 8);
      *((_WORD *)result + 2) = 0;
      result[31] = a1;
      return result;
    }
  }
  else
  {
    result = ExAllocateFromLookasideListEx(&NtfsFcbNonpagedDataLookasideList);
    if ( result )
    {
      *(_DWORD *)result = 25691971;
      goto LABEL_4;
    }
  }
  return 0LL;
}
