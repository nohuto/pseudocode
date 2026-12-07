/*
 * XREFs of HalpMmAllocCtxInit
 * Callers:
 *     HalpMmInitSystem
 * Callees:
 *     <none>
 */

__int64 *HalpMmAllocCtxInit()
{
  __int64 *result; // rax

  result = &HalpNPPoolAllocCtx;
  qword_140FBE150 = 0LL;
  qword_140FBE148 = (__int64)&HalpNPPoolAllocCtx;
  HalpNPPoolAllocCtx = (__int64)&HalpNPPoolAllocCtx;
  return result;
}
