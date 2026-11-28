/*
 * XREFs of ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x180336C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::SetOperationType(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 120) = a2;
  *(_DWORD *)(v2 + 16) = a2;
  return COperationStatusTile::_UpdateStatusElements((COperationStatusTile *)(a1 - 24), 0);
}
