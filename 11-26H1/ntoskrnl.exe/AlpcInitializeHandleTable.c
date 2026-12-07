/*
 * XREFs of AlpcInitializeHandleTable
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     memset_0
 */

__int64 __fastcall AlpcInitializeHandleTable(__int64 a1)
{
  PVOID v2; // rax

  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  v2 = ExAllocateFromNPagedLookasideList(&stru_140E26740);
  *(_QWORD *)a1 = v2;
  if ( !v2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(a1 + 16) = 16LL;
  memset_0(v2, 0, 0x80uLL);
  return 0LL;
}
