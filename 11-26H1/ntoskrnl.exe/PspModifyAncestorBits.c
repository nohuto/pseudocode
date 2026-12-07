/*
 * XREFs of PspModifyAncestorBits
 * Callers:
 *     PspRemoveRateControl
 *     PspSetJobRateControl
 * Callees:
 *     <none>
 */

__int64 __fastcall PspModifyAncestorBits(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 1304); result; result = *(_QWORD *)(result + 1304) )
  {
    if ( a3 )
    {
      _InterlockedOr((volatile signed __int32 *)(result + 1552), a2);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(result + 1552), ~a2);
    }
  }
  return result;
}
