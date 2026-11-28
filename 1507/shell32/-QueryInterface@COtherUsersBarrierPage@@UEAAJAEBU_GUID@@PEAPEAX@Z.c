/*
 * XREFs of ?QueryInterface@COtherUsersBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ECE60
 * Callers:
 *     ?QueryInterface@COtherUsersBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170830 (-QueryInterface@COtherUsersBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170840 (-QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170850 (-QueryInterface@COtherUsersBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170860 (-QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COtherUsersBarrierPage::QueryInterface(COtherUsersBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806A3790, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
