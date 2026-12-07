/*
 * XREFs of MiVadBytes
 * Callers:
 *     MiAllocateChildVads
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiVadBytes(__int64 a1)
{
  return (-(__int64)((*(_DWORD *)(a1 + 48) & 0x80000) != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 144;
}
