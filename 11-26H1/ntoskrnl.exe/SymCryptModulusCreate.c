/*
 * XREFs of SymCryptModulusCreate
 * Callers:
 *     SymCryptEcurveInitialize
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeyCreateAllObjects
 * Callees:
 *     SymCryptFdefModulusCreate
 */

_DWORD *__fastcall SymCryptModulusCreate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  return SymCryptFdefModulusCreate(a1, a2, a3);
}
