/*
 * XREFs of ?QueryInterface@CUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113C70
 * Callers:
 *     ?QueryInterface@CUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166BF0 (-QueryInterface@CUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166C00 (-QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166C10 (-QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommand::QueryInterface(CUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 8, &stru_180620910, a2, a3);
}
