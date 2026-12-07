/*
 * XREFs of HvpGetBinContextMove
 * Callers:
 *     HvpGetCellContextMove
 * Callees:
 *     HvpGetBinContextInitialize
 */

__int64 __fastcall HvpGetBinContextMove(_WORD *a1, _WORD *a2)
{
  *a1 = *a2;
  return HvpGetBinContextInitialize(a2);
}
