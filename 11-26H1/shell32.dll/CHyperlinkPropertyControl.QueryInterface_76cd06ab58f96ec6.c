/*
 * XREFs of ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CHyperlinkPropertyControl_CreateInstance
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CHyperlinkPropertyControl::QueryInterface(
        CHyperlinkPropertyControl *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180623DD0, a2, a3);
  if ( result < 0 )
  {
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  }
  return result;
}
