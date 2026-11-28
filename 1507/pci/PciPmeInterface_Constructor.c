/*
 * XREFs of PciPmeInterface_Constructor @ 0x1C003D770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPmeInterface_Constructor(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  if ( a4 < 0x40u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciPmeInterface_Reference;
  *(_QWORD *)(a5 + 24) = PciPmeInterface_Dereference;
  *(_QWORD *)(a5 + 32) = PciPmeInterface_GetInformation;
  *(_QWORD *)(a5 + 40) = PciPmeInterface_ClearPmeStatus;
  *(_QWORD *)(a5 + 48) = PciPmeInterface_UpdateEnable;
  *(_QWORD *)(a5 + 56) = PciPmeInterface_GetPmeControl;
  *(_WORD *)a5 = 64;
  *(_WORD *)(a5 + 2) = a3;
  return 0LL;
}
