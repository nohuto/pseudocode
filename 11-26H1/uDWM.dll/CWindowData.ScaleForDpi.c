/*
 * XREFs of ?ScaleForDpi@CWindowData@@QEBAII@Z
 * Callers:
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

int __fastcall CWindowData::ScaleForDpi(CWindowData *this)
{
  return MulDiv(5, *((_DWORD *)this + 87), 96);
}
