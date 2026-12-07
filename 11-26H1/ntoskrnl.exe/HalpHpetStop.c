/*
 * XREFs of HalpHpetStop
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpHpetStop(int *a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v1 = a1[8] & 0xFFFFFFFB;
  result = HalpHpetBaseAddress;
  *(_DWORD *)(32 * (*a1 + 8LL) + HalpHpetBaseAddress) = v1;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  a1[8] = v1;
  a1[2] = 0;
  return result;
}
