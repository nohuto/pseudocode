/*
 * XREFs of ?GetText@CRichTypeAheadResult@@UEAAJPEAPEAG@Z @ 0x1804211B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::GetText(const WCHAR **this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[3], a2);
}
