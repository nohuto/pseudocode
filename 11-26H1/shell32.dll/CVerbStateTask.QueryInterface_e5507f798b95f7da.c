/*
 * XREFs of ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CVerbStateTask_CreateInstance
 * Callees:
 *     <none>
 */

int __fastcall CVerbStateTask::QueryInterface(CVerbStateTask *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180620070, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
