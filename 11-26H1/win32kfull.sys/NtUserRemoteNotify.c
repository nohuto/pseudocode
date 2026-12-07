/*
 * XREFs of NtUserRemoteNotify
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteNotify
 */

NTSTATUS NtUserRemoteNotify(struct _DONOTIFYDATA *DoNotifyData)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(DoNotifyData) = xxxRemoteNotify(DoNotifyData);
  UserSessionSwitchLeaveCrit(v3, v2);
  return (int)DoNotifyData;
}
