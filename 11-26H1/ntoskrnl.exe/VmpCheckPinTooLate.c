/*
 * XREFs of VmpCheckPinTooLate
 * Callers:
 *     VmpPinMemoryRanges
 * Callees:
 *     <none>
 */

__int64 __fastcall VmpCheckPinTooLate(__int64 a1)
{
  return (*(_BYTE *)(a1 + 154) & 1) != 0 ? 0xC000010A : 0;
}
