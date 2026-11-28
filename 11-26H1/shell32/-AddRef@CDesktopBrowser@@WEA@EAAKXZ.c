/*
 * XREFs of ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x1804D38D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 64));
}
