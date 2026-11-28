/*
 * XREFs of ?AddRef@CDesktopBrowser@@WCI@EAAKXZ @ 0x1804D38A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 40));
}
