/*
 * XREFs of UQoSpWantsToBeNotifiedForPolicyChange
 * Callers:
 *     UQoSAttachClient
 *     UQoSDetachClient
 *     UQoSNotifyPolicyChanged
 * Callees:
 *     <none>
 */

bool __fastcall UQoSpWantsToBeNotifiedForPolicyChange(__int64 a1)
{
  _QWORD *v1; // rax

  v1 = *(_QWORD **)(a1 + 72);
  return v1 && *v1;
}
