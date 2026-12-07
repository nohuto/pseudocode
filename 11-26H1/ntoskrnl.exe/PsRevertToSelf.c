/*
 * XREFs of PsRevertToSelf
 * Callers:
 *     CmpOpenHiveFile
 *     EtwpDelayCreate
 * Callees:
 *     PsImpersonateClient
 */

void PsRevertToSelf(void)
{
  PsImpersonateClient(KeGetCurrentThread(), 0LL, 0, 0, SecurityImpersonation);
}
