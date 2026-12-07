/*
 * XREFs of PopPolicyWorkerActionPromote
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopGetPolicyWorker
 *     PopIssueActionRequest
 *     PopReleasePolicyLock
 *     PopSetPowerActionState
 */

__int64 PopPolicyWorkerActionPromote()
{
  __int64 v0; // rcx
  char v2; // bl
  int v3; // ecx

  PopAcquirePolicyLock();
  qword_140F112F0 = (__int64)KeGetCurrentThread();
  if ( !(_BYTE)PopAction )
  {
    goto LABEL_2;
  }
  v2 = PopAction;
  if ( !byte_140F11121 )
  {
    if ( (PopAction & 2) == 0 )
    {
      goto LABEL_2;
    }
    PopSetPowerActionState(1);
    v3 = 2;
    goto LABEL_13;
  }
  if ( byte_140F11121 != 2 )
  {
    goto LABEL_2;
  }
  LOBYTE(v0) = 1;
  if ( (int)PopIssueActionRequest(
              v0,
              (unsigned int)qword_140F11124,
              HIDWORD(qword_140F11124),
              (struct _KLOCK_ENTRIES *)(unsigned int)dword_140F1112C) >= 0 )
  {
    LOBYTE(PopAction) = ~v2 & PopAction;
    goto LABEL_2;
  }
  if ( byte_140F11121 != 2 )
  {
    v3 = 1;
LABEL_13:
    PopGetPolicyWorker(v3);
  }
LABEL_2:
  qword_140F112F0 = 0LL;
  PopReleasePolicyLock();
  if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return 0LL;
}
