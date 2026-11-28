/*
 * XREFs of ?GetAppUserModelId@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x180421270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetAppUserModelId(const WCHAR **this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[16], a2);
}
