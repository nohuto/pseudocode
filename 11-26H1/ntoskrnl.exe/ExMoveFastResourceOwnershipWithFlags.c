/*
 * XREFs of ExMoveFastResourceOwnershipWithFlags
 * Callers:
 *     <none>
 * Callees:
 *     ExDisownFastResource
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 */

void __fastcall ExMoveFastResourceOwnershipWithFlags(_QWORD *a1, ULONG_PTR a2, ULONG_PTR a3, char a4)
{
  if ( (*a1 & 1LL) != 0 )
  {
    if ( (a4 & 1) != 0 )
    {
      ExDisownFastResource((ULONG_PTR)a1, 0LL);
    }
  }
  else
  {
    ExpMoveSharedFastResourceOwnershipWithFlags((ULONG_PTR)a1, a2, a3, a4);
  }
}
