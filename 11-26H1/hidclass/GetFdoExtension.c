/*
 * XREFs of GetFdoExtension @ 0x1800018B0
 * Callers:
 *     HidpIrpMajorDefault @ 0x1800016D8 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorClose @ 0x180007090 (HidpIrpMajorClose.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1800201D4 (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFdoExtension(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    return *(_QWORD *)(a1 + 96) + 32LL;
  else
    return a1 + 32;
}
