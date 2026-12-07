/*
 * XREFs of _lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_::_lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_
 * Callers:
 *     ?VmBusUpdateMonitorMapping@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusVsyncControl@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAttemptOpmVmBusRedirect
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_::_lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  return result;
}
