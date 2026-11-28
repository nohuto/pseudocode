/*
 * XREFs of ?QueryInterface@CVirtualGridTileElementProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180306050
 * Callers:
 *     ?QueryInterface@CVirtualGridTileElementProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801543A0 (-QueryInterface@CVirtualGridTileElementProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVirtualGridTileElementProvider@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801543B0 (-QueryInterface@CVirtualGridTileElementProvider@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVirtualGridTileElementProvider@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801543C0 (-QueryInterface@CVirtualGridTileElementProvider@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVirtualGridTileElementProvider@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801543D0 (-QueryInterface@CVirtualGridTileElementProvider@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVirtualGridTileElementProvider@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801543E0 (-QueryInterface@CVirtualGridTileElementProvider@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVirtualGridTileElementProvider::QueryInterface(
        CVirtualGridTileElementProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax

  result = QISearch((char *)this - 16, &stru_18068F430, a2, a3);
  if ( result < 0 )
    return DirectUI::ElementProvider::QueryInterface(this, a2, a3);
  return result;
}
