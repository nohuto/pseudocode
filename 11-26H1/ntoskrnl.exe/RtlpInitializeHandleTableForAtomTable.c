/*
 * XREFs of RtlpInitializeHandleTableForAtomTable
 * Callers:
 *     RtlCreateAtomTableEx
 * Callees:
 *     ExpAllocateHandleTable
 */

bool __fastcall RtlpInitializeHandleTableForAtomTable(__int64 a1)
{
  char *HandleTable; // rax
  char *v3; // rdx
  _QWORD *v4; // rax

  HandleTable = ExpAllocateHandleTable(0LL, 1);
  v3 = HandleTable;
  if ( HandleTable )
  {
    v4 = HandleTable + 24;
    *((_QWORD *)v3 + 4) = v4;
    *v4 = v4;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = v3;
  return v3 != 0LL;
}
