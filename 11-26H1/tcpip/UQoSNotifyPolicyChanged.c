/*
 * XREFs of UQoSNotifyPolicyChanged @ 0x140159094
 * Callers:
 *     EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x140181390 (EQoSpNotifyPolicyChangedWorkItemRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     UQoSpDereferenceClientNpiContext @ 0x140159188 (UQoSpDereferenceClientNpiContext.c)
 *     UQoSpWantsToBeNotifiedForPolicyChange @ 0x1401840B0 (UQoSpWantsToBeNotifiedForPolicyChange.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int64 UQoSNotifyPolicyChanged()
{
  unsigned __int64 result; // rax
  __int64 **v1; // rdx
  __int64 **v2; // r8
  __int64 v3; // rcx
  __int64 *v4; // r9
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v9; // [rsp+28h] [rbp-8h]
  KIRQL v10; // [rsp+40h] [rbp+10h] BYREF

  result = (unsigned int)UQoSClientsToNotifyForPolicyChange;
  v10 = 0;
  if ( UQoSClientsToNotifyForPolicyChange )
  {
    v9 = &v8;
    v8 = (__int64 *)&v8;
    RtlAcquireReadLock((volatile signed __int32 *)&qword_1402309C0, &v10);
    v3 = qword_1402309D0;
    v4 = &qword_1402309D0;
    while ( (__int64 *)v3 != v4 )
    {
      if ( (unsigned __int8)UQoSpWantsToBeNotifiedForPolicyChange(v3, v1, v2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
        v1 = v9;
        if ( *v9 != (__int64 *)&v8 )
LABEL_13:
          __fastfail(3u);
        *(_QWORD *)(v5 + 48) = v9;
        v2 = &v8;
        *(_QWORD *)(v5 + 40) = &v8;
        *v1 = (__int64 *)(v5 + 40);
        v9 = (__int64 **)(v5 + 40);
      }
      v3 = *(_QWORD *)v5;
    }
    RtlReleaseReadLock((__int64)&qword_1402309C0, v10);
    while ( 1 )
    {
      v6 = v8;
      result = (unsigned __int64)&v8;
      if ( v8 == (__int64 *)&v8 )
        break;
      if ( (__int64 **)v8[1] != &v8 )
        goto LABEL_13;
      v7 = (__int64 *)*v8;
      if ( *(__int64 **)(*v8 + 8) != v8 )
        goto LABEL_13;
      v8 = (__int64 *)*v8;
      v7[1] = (__int64)&v8;
      (*(void (**)(void))v6[4])();
      UQoSpDereferenceClientNpiContext(v6 - 5);
    }
  }
  return result;
}
