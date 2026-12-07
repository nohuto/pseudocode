/*
 * XREFs of ?GetAppUserModelId@CAutoplayHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CAutoplayHandler::GetAppUserModelId(const WCHAR **this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[16], a2);
}
