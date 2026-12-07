/*
 * XREFs of ?GetAtom@CWindowMarginProp@WindowMargins@@UEAAGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowMargins::CWindowMarginProp::GetAtom(
        WindowMargins::CWindowMarginProp *this,
        int a2,
        __int64 a3)
{
  return *(unsigned __int16 *)(W32GetUserSessionState((_DWORD)this, a2, a3) + 43420);
}
