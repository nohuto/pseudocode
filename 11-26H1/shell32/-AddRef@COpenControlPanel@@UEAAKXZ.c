/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1801AD6B0
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x1802BDFC0 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x1802BDFD0 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x1802BDFE0 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CSummaryPage@@W7EAAKXZ @ 0x1802EF020 (-AddRef@CSummaryPage@@W7EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x1802FE7C0 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WEI@EAAKXZ @ 0x1802FE7E0 (-AddRef@CVerbStateTask@@WEI@EAAKXZ.c)
 *     ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x180370FB0 (-AddRef@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x180370FC0 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
