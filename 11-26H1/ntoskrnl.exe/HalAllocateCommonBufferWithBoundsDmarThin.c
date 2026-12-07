/*
 * XREFs of HalAllocateCommonBufferWithBoundsDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     HalpAllocateCommonBufferDmarThin
 */

_RTL_BALANCED_NODE *__fastcall HalAllocateCommonBufferWithBoundsDmarThin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        _QWORD *a8)
{
  _QWORD *v8; // rbx
  __int64 *v9; // rcx
  _RTL_BALANCED_NODE *result; // rax
  _RTL_BALANCED_NODE *v11; // [rsp+60h] [rbp+8h] BYREF

  v8 = a8;
  v9 = *(__int64 **)(a1 + 512);
  v11 = 0LL;
  if ( (int)HalpAllocateCommonBufferDmarThin(v9, a2, a3, a4, a5, a6, IdealNode, a8, &v11) >= 0 )
  {
    return v11;
  }
  result = 0LL;
  *v8 = 0LL;
  return result;
}
