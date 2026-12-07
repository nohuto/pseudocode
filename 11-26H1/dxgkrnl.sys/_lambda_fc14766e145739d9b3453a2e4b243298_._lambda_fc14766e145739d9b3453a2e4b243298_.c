/*
 * XREFs of _lambda_fc14766e145739d9b3453a2e4b243298_::_lambda_fc14766e145739d9b3453a2e4b243298_
 * Callers:
 *     ?CreateSwitchOperation@DISPLAY_MUX_MGR@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@@Z
 *     ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 *     HOSTVMMONITORMAPPING_TriggerRemoteVsync
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_fc14766e145739d9b3453a2e4b243298_::_lambda_fc14766e145739d9b3453a2e4b243298_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
