/*
 * XREFs of HIDSM_SendingD0IrpsToAllPDOs @ 0x180010D90
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x180010DB4 (HidpFdoSendD0IrpsToAllPDOs.c)
 */

__int64 __fastcall HIDSM_SendingD0IrpsToAllPDOs(__int64 a1)
{
  HidpFdoSendD0IrpsToAllPDOs(*(_QWORD *)(a1 + 960));
  return 2013LL;
}
