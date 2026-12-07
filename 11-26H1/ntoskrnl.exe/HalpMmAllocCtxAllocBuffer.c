/*
 * XREFs of HalpMmAllocCtxAllocBuffer
 * Callers:
 *     HalpMmAllocCtxAlloc
 * Callees:
 *     ExAllocatePool2
 *     HalpMmAllocCtxBufferCleanup
 */

_QWORD *__fastcall HalpMmAllocCtxAllocBuffer(__int64 a1, SIZE_T a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v4; // rbx
  PVOID v5; // rax
  __int64 v6; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (a2 >> 7) + 48, 'blaH');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  *((_DWORD *)Pool2 + 8) = a2 >> 4;
  Pool2[5] = ((unsigned __int64)Pool2 + 51) & 0xFFFFFFFFFFFFFFFCuLL;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a2, 'BlaH');
  v4[2] = v5;
  if ( !v5 )
  {
    HalpMmAllocCtxBufferCleanup(v6, v4);
    return 0LL;
  }
  return v4;
}
