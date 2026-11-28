/*
 * XREFs of ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018120
 * Callers:
 *     CVerbStateTask_CreateInstance @ 0x180017DE0 (CVerbStateTask_CreateInstance.c)
 *     ?QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167020 (-QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167030 (-QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167040 (-QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167050 (-QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167060 (-QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CVerbStateTask::QueryInterface(CVerbStateTask *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806064C8, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806064F0, riid, ppv);
  return result;
}
