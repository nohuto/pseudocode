/*
 * XREFs of ?QueryInterface@CDuiRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E32F0
 * Callers:
 *     ?QueryInterface@CDuiRefThread@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E3350 (-QueryInterface@CDuiRefThread@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E3360 (-QueryInterface@CRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CDuiRefThread::QueryInterface(CDuiRefThread *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &`CDuiRefThread::QueryInterface'::`2'::qit, a2, a3);
  if ( result == -2147467262 )
    return CRefThread::QueryInterface(this, a2, a3);
  return result;
}
