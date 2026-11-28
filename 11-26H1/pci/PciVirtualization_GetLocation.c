/*
 * XREFs of PciVirtualization_GetLocation @ 0x14008AD30
 * Callers:
 *     <none>
 * Callees:
 *     PciGetConfigSlotAndBus @ 0x1400101C0 (PciGetConfigSlotAndBus.c)
 */

__int64 __fastcall PciVirtualization_GetLocation(__int64 a1, unsigned __int16 a2, _WORD *a3, _BYTE *a4, _BYTE *a5)
{
  _WORD *v6; // rcx
  char v10; // al
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0;
  v6 = *(_WORD **)(a1 + 216);
  v11 = 0;
  if ( a2 >= v6[206] )
    return 3221225485LL;
  PciGetConfigSlotAndBus(a1, v6[202] + a2 * v6[203], &v11, &v12);
  v10 = v12;
  *a3 = *(_DWORD *)(a1 + 32) >> 8;
  *a4 = v10;
  *a5 = (8 * v11) | (v11 >> 5) & 7;
  return 0LL;
}
