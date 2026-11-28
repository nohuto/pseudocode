/*
 * XREFs of ?GetOpenWithTypeOverride@COpenWithMenu@@EEAAJPEAPEAG@Z @ 0x1803EECD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithMenu::GetOpenWithTypeOverride(const WCHAR **this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[7], a2);
}
