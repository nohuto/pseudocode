/*
 * XREFs of MiGetControlAreaImageRange
 * Callers:
 *     MiFreeRelocations
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetControlAreaImageRange(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 92);
  *(_QWORD *)a2 = *(unsigned int *)(a1 + 88);
  result = (unsigned __int16)v2;
  *(_DWORD *)(a2 + 8) = (unsigned __int16)v2;
  return result;
}
