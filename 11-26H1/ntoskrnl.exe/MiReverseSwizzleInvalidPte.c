/*
 * XREFs of MiReverseSwizzleInvalidPte
 * Callers:
 *     MiAllocatePerSessionProtos
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReverseSwizzleInvalidPte(__int64 a1)
{
  if ( qword_140E2DB00 )
  {
    if ( (a1 & 0x10) == 0 )
    {
      return a1 & qword_140E2DB08;
    }
    return a1 & 0xFFFFFFFFFFFFFFEFuLL;
  }
  return a1;
}
