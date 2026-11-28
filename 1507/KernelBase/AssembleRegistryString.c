/*
 * XREFs of AssembleRegistryString @ 0x180097E58
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180040CC0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

_WORD *__fastcall AssembleRegistryString(unsigned __int16 *a1, __int16 a2, int a3, __int64 a4)
{
  bool v4; // zf
  unsigned int v5; // edi
  void *v7; // r8
  int v8; // r10d
  unsigned int v12; // ebp
  _WORD *result; // rax

  v4 = a3 == 1;
  v5 = 2;
  v7 = *(void **)(a4 + 8);
  v8 = 2;
  if ( v4 )
    v8 = 4;
  v12 = v8 + *a1 + 4;
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12);
  *(_QWORD *)(a4 + 8) = result;
  if ( result )
  {
    *(_WORD *)(a4 + 2) = v12;
    *(_WORD *)a4 = v12 - 2;
    *result = 42;
    *(_WORD *)(*(_QWORD *)(a4 + 8) + 2LL) = a2;
    if ( a3 == 1 )
    {
      v5 = 3;
      *(_WORD *)(*(_QWORD *)(a4 + 8) + 4LL) = 33;
    }
    memcpy_0((void *)(*(_QWORD *)(a4 + 8) + 2LL * v5), *((const void **)a1 + 1), *a1);
    result = *(_WORD **)(a4 + 8);
    result[v5 + (*a1 >> 1)] = 0;
  }
  return result;
}
