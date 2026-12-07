/*
 * XREFs of ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 */

__int64 __fastcall COperationStatusTile::SetOperationType(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 120) = a2;
  *(_DWORD *)(v2 + 16) = a2;
  return COperationStatusTile::_UpdateStatusElements((COperationStatusTile *)(a1 - 24), 0);
}
