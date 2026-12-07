/*
 * XREFs of PciVirtualization_SetFunctionData
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceSpace
 */

__int64 __fastcall PciVirtualization_SetFunctionData(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        size_t a5)
{
  _WORD *v5; // r10
  size_t v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_WORD **)(a1 + 216);
  LODWORD(v8) = 0;
  if ( !v5 || a2 >= v5[206] )
  {
    return 0LL;
  }
  LODWORD(v7) = a5;
  PciWriteDeviceSpace(a1, v5[202] + a2 * v5[203], 0, a3, a4, v7, &v8);
  return (unsigned int)v8;
}
