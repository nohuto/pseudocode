/*
 * XREFs of ??0AUTO_MUTEX_LOCK@@QEAA@PEAU_KMUTANT@@_N@Z
 * Callers:
 *     ?DpiIndirectGetMiniport@@YAJAEBUDXGK_MINIPORT_FILTER@@AEAVAUTO_REMOVE_LOCK@@AEAVAUTO_PNPPOWER_LOCK@@PEAPEAU_FDO_CONTEXT@@@Z
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     DpiIndirectCbDisableRenderD3Requests
 * Callees:
 *     <none>
 */

AUTO_MUTEX_LOCK *__fastcall AUTO_MUTEX_LOCK::AUTO_MUTEX_LOCK(AUTO_MUTEX_LOCK *this, struct _KMUTANT *a2)
{
  AUTO_MUTEX_LOCK *result; // rax

  *((_QWORD *)this + 1) = a2;
  *(_BYTE *)this = 0;
  KeWaitForSingleObject(a2, Executive, 0, 0, 0LL);
  result = this;
  *(_BYTE *)this = 1;
  return result;
}
