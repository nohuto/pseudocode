/*
 * XREFs of PciMsiXInterface_Constructor @ 0x1C003D590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciMsiXInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int16 v5; // dx

  v5 = 56;
  if ( a4 < 0x38u )
    return 3221225485LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciInterface_Noop;
  *(_QWORD *)(a5 + 24) = PciInterface_Noop;
  *(_QWORD *)(a5 + 32) = PciMsiXInterface_SetTableEntry;
  *(_WORD *)(a5 + 2) = 1;
  *(_QWORD *)(a5 + 40) = PciMsiXInterface_MaskTableEntry;
  *(_QWORD *)(a5 + 48) = PciMsiXInterface_UnmaskTableEntry;
  if ( a4 >= 0x40u )
  {
    v5 = 64;
    *(_QWORD *)(a5 + 56) = PciMsiXInterface_GetTableEntry;
  }
  if ( a4 >= 0x48u )
  {
    v5 = 72;
    *(_QWORD *)(a5 + 64) = PciMsiXInterface_GetTableSize;
  }
  *(_WORD *)a5 = v5;
  return 0LL;
}
