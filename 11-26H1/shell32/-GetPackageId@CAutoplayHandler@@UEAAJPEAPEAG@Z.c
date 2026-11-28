/*
 * XREFs of ?GetPackageId@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x180422250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetPackageId(const WCHAR **this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[15], a2);
}
