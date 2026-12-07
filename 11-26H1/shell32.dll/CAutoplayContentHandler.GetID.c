/*
 * XREFs of ?GetID@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CAutoplayContentHandler::GetID(CAutoplayContentHandler *this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, off_1805F0FC8[5 * *((int *)this + 3)], a2);
}
