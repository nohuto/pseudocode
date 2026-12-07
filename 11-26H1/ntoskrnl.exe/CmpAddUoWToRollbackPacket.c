/*
 * XREFs of CmpAddUoWToRollbackPacket
 * Callers:
 *     CmpSnapshotTxOwnerArrayToRollbackPacket
 * Callees:
 *     CmpAddPointerToRollbackPacket
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall CmpAddUoWToRollbackPacket(unsigned int *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  void *v11; // rcx

  v2 = *(_QWORD *)(a2 + 56);
  if ( (*(_DWORD *)(v2 + 48) & 0x80u) == 0 )
  {
    v6 = *(void **)(v2 + 72);
    v5 = 72LL;
  }
  else
  {
    v5 = 56LL;
    v6 = (void *)(*(_QWORD *)(v2 + 56) & 0xFFFFFFFFFFFFFFFEuLL);
  }
  v7 = *(_QWORD *)(v2 + v5);
  PsReferenceSiloContext(v6);
  v8 = CmpAddPointerToRollbackPacket(a1, v7);
  v9 = v8;
  if ( v8 == -1073740008 )
  {
    v9 = 0;
  }
  else if ( v8 >= 0 )
  {
    return 0;
  }
  if ( v7 )
  {
    v10 = *(_QWORD *)(a2 + 56);
    if ( (*(_DWORD *)(v10 + 48) & 0x80u) == 0 )
    {
      v11 = *(void **)(v10 + 72);
    }
    else
    {
      v11 = (void *)(*(_QWORD *)(v10 + 56) & 0xFFFFFFFFFFFFFFFEuLL);
    }
    ObfDereferenceObject(v11);
  }
  return v9;
}
