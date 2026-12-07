/*
 * XREFs of ??0_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@QEAA@$$QEAV0@@Z
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Z
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall _lambda_a0954c30a2483de78b0e4cd1ea84ebb1_::_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8

  *(_OWORD *)a1 = *(_OWORD *)a2;
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (_QWORD *)(a1 + 16),
    (__int64 *)(a2 + 16),
    a1);
  return v2;
}
