/*
 * XREFs of HalAllocateCommonBufferDmaThinEx
 * Callers:
 *     HalAllocateCommonBufferDmaThin
 * Callees:
 *     HalpAllocateCommonBufferDmaThin
 */

__int64 __fastcall HalAllocateCommonBufferDmaThinEx(
        __int64 a1,
        unsigned __int64 *a2,
        int a3,
        PHYSICAL_ADDRESS *a4,
        char a5,
        MM_NODE_NUMBER_ZERO_BASED IdealNode)
{
  MEMORY_CACHING_TYPE *v7; // r9
  __int64 result; // rax
  __int64 v9; // [rsp+50h] [rbp-18h] BYREF
  int v10; // [rsp+70h] [rbp+8h] BYREF

  v10 = 0;
  v9 = 0LL;
  if ( a5 && *(_BYTE *)(a1 + 445) )
  {
    v10 = 1;
    v7 = (MEMORY_CACHING_TYPE *)&v10;
  }
  else
  {
    v7 = 0LL;
  }
  if ( (int)HalpAllocateCommonBufferDmaThin(
              *(_QWORD *)(a1 + 512),
              0LL,
              a2,
              a3,
              0,
              v7,
              IdealNode,
              a4,
              (_RTL_BALANCED_NODE **)&v9) >= 0 )
  {
    return v9;
  }
  result = 0LL;
  a4->QuadPart = 0LL;
  return result;
}
