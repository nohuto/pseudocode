/*
 * XREFs of RIMRevokeConfigurationChange
 * Callers:
 *     <none>
 * Callees:
 *     RIMDeliverConfigRequest
 */

__int64 __fastcall RIMRevokeConfigurationChange(__int64 a1, __int16 a2)
{
  return RIMDeliverConfigRequest((struct RIMDEV *)a1, *(_QWORD *)(a1 + 464), a2, 0);
}
