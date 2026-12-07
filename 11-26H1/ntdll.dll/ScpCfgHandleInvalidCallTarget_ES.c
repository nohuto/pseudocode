/*
 * XREFs of ScpCfgHandleInvalidCallTarget_ES
 * Callers:
 *     ScpCfgDispatchUserCallTarget_ES
 *     ScpCfgDispatchUserCallTargetES_ES
 *     ScpCfgValidateUserCallTarget_ES
 *     ScpCfgValidateUserCallTargetES_ES
 * Callees:
 *     <none>
 */

void ScpCfgHandleInvalidCallTarget_ES()
{
  JUMPOUT(0x123456789ABCDEFLL);
}
