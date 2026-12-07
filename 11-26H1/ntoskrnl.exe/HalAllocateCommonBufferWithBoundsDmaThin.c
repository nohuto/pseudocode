/*
 * XREFs of HalAllocateCommonBufferWithBoundsDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     HalpAllocateCommonBufferDmaThin
 */

_RTL_BALANCED_NODE *__fastcall HalAllocateCommonBufferWithBoundsDmaThin(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        PHYSICAL_ADDRESS *a8)
{
  PHYSICAL_ADDRESS *v8; // rbx
  __int64 v9; // rcx
  _RTL_BALANCED_NODE *result; // rax
  _RTL_BALANCED_NODE *v11; // [rsp+60h] [rbp+8h] BYREF

  v8 = a8;
  v9 = *(_QWORD *)(a1 + 512);
  v11 = 0LL;
  if ( (int)HalpAllocateCommonBufferDmaThin(v9, a2, a3, a4, a5, a6, IdealNode, a8, &v11) >= 0 )
  {
    return v11;
  }
  result = 0LL;
  v8->QuadPart = 0LL;
  return result;
}
