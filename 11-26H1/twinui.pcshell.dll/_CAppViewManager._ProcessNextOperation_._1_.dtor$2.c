/*
 * XREFs of _CAppViewManager::_ProcessNextOperation_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 */

int __fastcall CAppViewManager::_ProcessNextOperation_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CAutoHandle<void *>::~CAutoHandle<void *>((void **)(a2 + 136));
}
