/*
 * XREFs of IsTupleEntryMatch
 * Callers:
 *     WfpAleFindTupleStateEntry
 * Callees:
 *     memcmp
 */

bool __fastcall IsTupleEntryMatch(const void *a1, int a2, _QWORD *a3, __int64 a4)
{
  if ( memcmp(a1, (const void *)(a4 + 88), 0x28uLL) || *(_DWORD *)(a4 + 128) != a2 )
  {
    return 0;
  }
  if ( a3 )
  {
    return *a3 == *(_QWORD *)(a4 + 272);
  }
  return 1;
}
