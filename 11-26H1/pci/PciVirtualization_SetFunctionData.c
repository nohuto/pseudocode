/*
 * XREFs of PciVirtualization_SetFunctionData @ 0x14003C5F0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceSpace @ 0x140001490 (PciWriteDeviceSpace.c)
 */

__int64 __fastcall PciVirtualization_SetFunctionData(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  _WORD *v5; // r10
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_WORD **)(a1 + 216);
  v7 = 0;
  if ( !v5 || a2 >= v5[206] )
    return 0LL;
  PciWriteDeviceSpace(a1, v5[202] + a2 * v5[203], 0, a3, a4, a5, &v7);
  return v7;
}
