/*
 * XREFs of RtlpHpPgCompareDescriptors
 * Callers:
 *     RtlpHpPgFindBusyDescriptor
 *     RtlpHpPgInsertBusyDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpPgCompareDescriptors(unsigned __int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 32) >= a1 )
  {
    return *(_QWORD *)(a2 + 32) > a1;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
