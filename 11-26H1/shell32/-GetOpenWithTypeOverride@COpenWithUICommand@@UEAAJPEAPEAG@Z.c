/*
 * XREFs of ?GetOpenWithTypeOverride@COpenWithUICommand@@UEAAJPEAPEAG@Z @ 0x180301410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithUICommand::GetOpenWithTypeOverride(const WCHAR **this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[1], a2);
}
