/*
 * XREFs of ??0_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@QEAA@$$QEAV0@@Z @ 0x180331BA8
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Z @ 0x1803307C8 (--$Make@V-$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180067278 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall _lambda_a0954c30a2483de78b0e4cd1ea84ebb1_::_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_(
        _OWORD *a1,
        __int64 a2)
{
  __int64 v2; // r8

  *a1 = *(_OWORD *)a2;
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (__int64)(a1 + 1),
    (__int64 *)(a2 + 16));
  return v2;
}
