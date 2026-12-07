/*
 * XREFs of _CancelPendingComTaskPoolTasks_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 */

int __fastcall CancelPendingComTaskPoolTasks_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CAutoHandle<void *>::~CAutoHandle<void *>((void **)(a2 + 64));
}
