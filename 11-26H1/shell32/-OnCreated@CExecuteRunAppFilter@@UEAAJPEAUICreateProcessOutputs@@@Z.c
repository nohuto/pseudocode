/*
 * XREFs of ?OnCreated@CExecuteRunAppFilter@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x180584850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE *__fastcall CExecuteRunAppFilter::OnCreated(IUnknown **this, struct ICreateProcessOutputs *a2)
{
  HANDLE *result; // rax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[2], &IID_ICreatedProcess, &GUID_c2b937aa_3110_4398_8a56_f34c6342d244, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct ICreateProcessOutputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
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
