/*
 * XREFs of ?QueryInterface@CEmptyCellProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304D40
 * Callers:
 *     ?QueryInterface@CEmptyCellProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154330 (-QueryInterface@CEmptyCellProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEmptyCellProvider@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154340 (-QueryInterface@CEmptyCellProvider@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEmptyCellProvider@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154350 (-QueryInterface@CEmptyCellProvider@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEmptyCellProvider::QueryInterface(CEmptyCellProvider *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch((char *)this - 16, &stru_18068F3B8, a2, a3);
  if ( result < 0 )
    return DirectUI::ElementProvider::QueryInterface(this, a2, a3);
  return result;
}
