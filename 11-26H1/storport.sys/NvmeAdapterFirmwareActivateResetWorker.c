/*
 * XREFs of NvmeAdapterFirmwareActivateResetWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     NvmeControllerResetRecovery
 */

void __fastcall NvmeAdapterFirmwareActivateResetWorker(PVOID IoObject, _QWORD *Context, PIO_WORKITEM IoWorkItem)
{
  char *v3; // rdi
  __int64 v5; // rdx
  void (__fastcall *v6)(char *, __int64, _QWORD); // rax

  v3 = (char *)(Context - 162);
  LOBYTE(v5) = NvmeControllerResetRecovery((ULONG_PTR)(Context - 162), 5);
  v6 = (void (__fastcall *)(char *, __int64, _QWORD))Context[1];
  if ( v6 )
  {
    v6(v3, v5, Context[2]);
  }
}
