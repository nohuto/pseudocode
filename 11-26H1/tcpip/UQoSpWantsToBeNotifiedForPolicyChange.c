/*
 * XREFs of UQoSpWantsToBeNotifiedForPolicyChange @ 0x1401840B0
 * Callers:
 *     UQoSDetachClient @ 0x140159010 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x140159094 (UQoSNotifyPolicyChanged.c)
 *     UQoSAttachClient @ 0x140182510 (UQoSAttachClient.c)
 * Callees:
 *     <none>
 */

bool __fastcall UQoSpWantsToBeNotifiedForPolicyChange(__int64 a1)
{
  _QWORD *v1; // rax

  v1 = *(_QWORD **)(a1 + 72);
  return v1 && *v1;
}
