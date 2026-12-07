/*
 * XREFs of ?Acquire@AUTO_REMOVE_LOCK@@QEAAJXZ
 * Callers:
 *     ?DpiIndirectGetMiniport@@YAJAEBUDXGK_MINIPORT_FILTER@@AEAVAUTO_REMOVE_LOCK@@AEAVAUTO_PNPPOWER_LOCK@@PEAPEAU_FDO_CONTEXT@@@Z
 *     ?DpiIndirectInvalidateModeListCacheWorker@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     DpiMiracastQueryMiracastSupportForFDO
 *     DxgkHandleIndirectEscape
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall AUTO_REMOVE_LOCK::Acquire(_IO_REMOVE_LOCK **this)
{
  NTSTATUS result; // eax

  if ( !*this )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( *((_BYTE *)this + 8) )
  {
    return 0;
  }
  result = IoAcquireRemoveLockEx(*this + 2, *this, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    *((_BYTE *)this + 8) = 1;
  }
  return result;
}
