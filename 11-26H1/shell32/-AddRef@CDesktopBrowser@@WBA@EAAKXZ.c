/*
 * XREFs of ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x1804AAA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 16));
}
