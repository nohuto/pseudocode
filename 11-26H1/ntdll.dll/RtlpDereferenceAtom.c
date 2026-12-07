/*
 * XREFs of RtlpDereferenceAtom
 * Callers:
 *     RtlDeleteAtomFromAtomTable
 * Callees:
 *     RtlpFreeAllAtom
 *     RtlpSysVolFree
 */

char __fastcall RtlpDereferenceAtom(__int64 a1, _BYTE *a2, __int64 a3)
{
  if ( (a2[2] & 1) != 0 )
  {
    return 0;
  }
  if ( (*(_WORD *)a2)-- != 1 )
  {
    return 0;
  }
  if ( a2 != (_BYTE *)(a1 + 12) )
  {
    RtlpSysVolFree(a2);
  }
  RtlpFreeAllAtom(a1, a3);
  return 1;
}
