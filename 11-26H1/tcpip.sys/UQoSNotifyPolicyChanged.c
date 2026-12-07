/*
 * XREFs of UQoSNotifyPolicyChanged
 * Callers:
 *     EQoSpNotifyPolicyChangedWorkItemRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     UQoSpDereferenceClientNpiContext
 *     UQoSpWantsToBeNotifiedForPolicyChange
 */

unsigned __int64 UQoSNotifyPolicyChanged()
{
  unsigned __int64 result; // rax
  __int64 v1; // rcx
  __int64 *v2; // r9
  __int64 v3; // rcx
  __int64 **v4; // rdx
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v8; // [rsp+28h] [rbp-8h]
  KIRQL v9; // [rsp+40h] [rbp+10h] BYREF

  result = (unsigned int)UQoSClientsToNotifyForPolicyChange;
  v9 = 0;
  if ( UQoSClientsToNotifyForPolicyChange )
  {
    v8 = &v7;
    v7 = (__int64 *)&v7;
    RtlAcquireReadLock((volatile signed __int32 *)&qword_1402309C0, &v9);
    v1 = qword_1402309D0;
    v2 = &qword_1402309D0;
    while ( (__int64 *)v1 != v2 )
    {
      if ( UQoSpWantsToBeNotifiedForPolicyChange(v1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 32));
        v4 = v8;
        if ( *v8 != (__int64 *)&v7 )
        {
LABEL_13:
          __fastfail(3u);
        }
        *(_QWORD *)(v3 + 48) = v8;
        *(_QWORD *)(v3 + 40) = &v7;
        *v4 = (__int64 *)(v3 + 40);
        v8 = (__int64 **)(v3 + 40);
      }
      v1 = *(_QWORD *)v3;
    }
    RtlReleaseReadLock((__int64)&qword_1402309C0, v9);
    while ( 1 )
    {
      v5 = v7;
      result = (unsigned __int64)&v7;
      if ( v7 == (__int64 *)&v7 )
      {
        break;
      }
      if ( (__int64 **)v7[1] != &v7 )
      {
        goto LABEL_13;
      }
      v6 = (__int64 *)*v7;
      if ( *(__int64 **)(*v7 + 8) != v7 )
      {
        goto LABEL_13;
      }
      v7 = (__int64 *)*v7;
      v6[1] = (__int64)&v7;
      (*(void (**)(void))v5[4])();
      UQoSpDereferenceClientNpiContext((__int64)(v5 - 5));
    }
  }
  return result;
}
