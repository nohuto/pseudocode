/*
 * XREFs of ?GetAtom@CHwndBitmapProp@@MEAAGXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHwndBitmapProp::GetAtom(CHwndBitmapProp *this, int a2, __int64 a3)
{
  return *(unsigned __int16 *)(W32GetUserSessionState((_DWORD)this, a2, a3) + 43418);
}
