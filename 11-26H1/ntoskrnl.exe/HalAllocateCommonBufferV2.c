/*
 * XREFs of HalAllocateCommonBufferV2
 * Callers:
 *     <none>
 * Callees:
 *     HalAllocateCommonBufferExV2
 */

PVOID __fastcall HalAllocateCommonBufferV2(__int64 a1, unsigned int a2, PHYSICAL_ADDRESS *a3, char a4)
{
  __int64 v5; // [rsp+20h] [rbp-18h]

  LOBYTE(v5) = a4;
  return HalAllocateCommonBufferExV2(a1, 0LL, a2, a3, v5, 0x80000000);
}
