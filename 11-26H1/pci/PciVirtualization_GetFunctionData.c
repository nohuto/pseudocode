/*
 * XREFs of PciVirtualization_GetFunctionData @ 0x14003C580
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceSpace @ 0x140001040 (PciReadDeviceSpace.c)
 */

__int64 __fastcall PciVirtualization_GetFunctionData(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  _WORD *v5; // r10
  int v6; // edx
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_WORD **)(a1 + 216);
  v8 = 0;
  if ( !v5 || a2 >= v5[206] )
    return 0LL;
  v6 = a2 * (unsigned __int16)v5[203];
  LOWORD(v6) = v5[202] + v6;
  PciReadDeviceSpace(a1, v6, 0, a3, a4, a5, &v8);
  return v8;
}
