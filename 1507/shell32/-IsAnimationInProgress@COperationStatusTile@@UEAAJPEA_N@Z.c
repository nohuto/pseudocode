/*
 * XREFs of ?IsAnimationInProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180332700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsAnimationInProgress(COperationStatusTile *this, bool *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = **((_QWORD **)this + 62) != 0LL;
  return result;
}
