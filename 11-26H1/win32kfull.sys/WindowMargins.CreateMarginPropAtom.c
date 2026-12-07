/*
 * XREFs of ?CreateMarginPropAtom@WindowMargins@@YA_NPEBG@Z
 * Callers:
 *     SetupClassAtoms
 * Callees:
 *     <none>
 */

bool __fastcall WindowMargins::CreateMarginPropAtom(WindowMargins *this, const unsigned __int16 *a2)
{
  __int16 v2; // bx
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8

  v2 = UserAddAtomEx((__int64)L"SysWndMargin", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v4, v3, v5) + 43420) = v2;
  return *(_WORD *)(W32GetUserSessionState(v7, v6, v8) + 43420) != 0;
}
