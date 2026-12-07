/*
 * XREFs of ?QueryService@CExecuteRunAppFilter@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteRunAppFilter::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  HRESULT result; // eax
  IUnknown *v6; // rcx

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICreatedProcess.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICreatedProcess.Data1 )
  {
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICreatedProcess.Data4;
  }
  if ( !v4 )
  {
    return QISearch(this, (LPCQITAB)&guidService, a3, a4);
  }
  v6 = this[3];
  result = -2147467259;
  if ( v6 )
  {
    return IUnknown_QueryService(v6, a2, a3, a4);
  }
  return result;
}
