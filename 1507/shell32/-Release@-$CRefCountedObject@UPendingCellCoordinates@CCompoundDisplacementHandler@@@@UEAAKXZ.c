/*
 * XREFs of ?Release@?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@UEAAKXZ @ 0x1805CBD00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 )
    CZeroInitNew::operator delete((void *)a1);
  return v1;
}
