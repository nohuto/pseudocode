/*
 * XREFs of ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 * Callers:
 *     InternalRegisterClassEx
 * Callees:
 *     ?IsClassAtomPinned@@YA_NG@Z
 *     ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 */

__int64 __fastcall ValidateClassAtomForRegisterClass(struct tagPROCESSINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5; // di
  unsigned __int16 v6; // bx

  v5 = a2;
  v6 = 0;
  if ( IsClassAtomPinned((unsigned __int16)a2, a2, a3, a4) || v5 < 0xC000u || IsClassAtomRegistered(a1, v5) )
  {
    return v5;
  }
  return v6;
}
