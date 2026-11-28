/*
 * XREFs of ?AddRef@CDesktopBrowser@@WFI@EAAKXZ @ 0x1804D3900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 88));
}
