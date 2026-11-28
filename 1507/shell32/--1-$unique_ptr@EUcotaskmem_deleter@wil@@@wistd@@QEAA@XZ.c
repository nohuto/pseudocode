/*
 * XREFs of ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1800BA1B4
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18012135C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     sub_180176F41 @ 0x180176F41 (sub_180176F41.c)
 *     unknown_libname_3 @ 0x180176F59 (unknown_libname_3.c)
 *     sub_180176FF8 @ 0x180176FF8 (sub_180176FF8.c)
 *     unknown_libname_4 @ 0x180177004 (unknown_libname_4.c)
 *     unknown_libname_9 @ 0x18017711B (unknown_libname_9.c)
 *     sub_180177133 @ 0x180177133 (sub_180177133.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
