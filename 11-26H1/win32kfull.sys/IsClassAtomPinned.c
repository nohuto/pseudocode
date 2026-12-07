/*
 * XREFs of ?IsClassAtomPinned@@YA_NG@Z
 * Callers:
 *     ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 *     DestroyClass
 * Callees:
 *     <none>
 */

bool __fastcall IsClassAtomPinned(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v4 = a1;
  return (unsigned __int16)a1 >= *(_WORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 42504)
      && v4 <= *(_WORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 42506);
}
