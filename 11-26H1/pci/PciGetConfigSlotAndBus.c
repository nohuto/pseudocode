/*
 * XREFs of PciGetConfigSlotAndBus @ 0x1400101C0
 * Callers:
 *     PciVirtualization_GetLocation @ 0x14008AD30 (PciVirtualization_GetLocation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetConfigSlotAndBus(__int64 a1, unsigned __int16 a2, unsigned int *a3, _DWORD *a4)
{
  unsigned int v4; // edx
  __int64 result; // rax

  v4 = ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 32)))))
     + a2;
  result = (unsigned __int16)(v4 >> 8);
  *a4 = result;
  *a3 = (32 * (v4 & 7)) | ((unsigned __int8)v4 >> 3);
  return result;
}
