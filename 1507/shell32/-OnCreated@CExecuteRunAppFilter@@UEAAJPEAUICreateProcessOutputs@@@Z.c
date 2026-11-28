/*
 * XREFs of ?OnCreated@CExecuteRunAppFilter@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x18057C740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HANDLE *__fastcall CExecuteRunAppFilter::OnCreated(IUnknown **this, struct ICreateProcessOutputs *a2)
{
  HANDLE *result; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( IUnknown_QueryService(this[2], &IID_ICreatedProcess, &GUID_c2b937aa_3110_4398_8a56_f34c6342d244, &v5) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct ICreateProcessOutputs *))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  result = (HANDLE *)this[4];
  if ( result )
  {
    if ( *result )
    {
      CloseHandle(*result);
      this[4]->lpVtbl = 0LL;
    }
    return (HANDLE *)(*(__int64 (__fastcall **)(struct ICreateProcessOutputs *, IUnknown *))(*(_QWORD *)a2 + 24LL))(
                       a2,
                       this[4]);
  }
  return result;
}
