/*
 * XREFs of UQoSNotifyPolicyChanged @ 0x1C0151254
 * Callers:
 *     EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C014F7C0 (EQoSpNotifyPolicyChangedWorkItemRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     UQoSpDereferenceClientNpiContext @ 0x1C015184C (UQoSpDereferenceClientNpiContext.c)
 */

unsigned __int64 UQoSNotifyPolicyChanged()
{
  unsigned __int64 result; // rax
  __int64 i; // rax
  _QWORD *v2; // rcx
  __int64 ***v3; // rdx
  __int64 *v4; // rbx
  __int64 *v5; // rax
  __int64 *v6; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v7; // [rsp+28h] [rbp-8h]
  KIRQL NewIrql; // [rsp+40h] [rbp+10h] BYREF

  result = (unsigned int)UQoSClientsToNotifyForPolicyChange;
  if ( UQoSClientsToNotifyForPolicyChange )
  {
    v7 = &v6;
    v6 = (__int64 *)&v6;
    RtlAcquireReadLock((volatile signed __int32 *)&qword_1C01C7FA8, &NewIrql);
    for ( i = qword_1C01C7FB8; (__int64 *)i != &qword_1C01C7FB8; i = *(_QWORD *)i )
    {
      v2 = *(_QWORD **)(i + 72);
      if ( v2 && *v2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 32));
        v3 = (__int64 ***)v7;
        *(_QWORD *)(i + 48) = v7;
        *(_QWORD *)(i + 40) = &v6;
        if ( *v3 != &v6 )
          __fastfail(3u);
        *v3 = (__int64 **)(i + 40);
        v7 = (__int64 **)(i + 40);
      }
    }
    _InterlockedDecrement(&dword_1C01C7FB0);
    KeLowerIrql(NewIrql);
    while ( 1 )
    {
      v4 = v6;
      result = (unsigned __int64)&v6;
      if ( v6 == (__int64 *)&v6 )
        break;
      v5 = (__int64 *)*v6;
      if ( (__int64 **)v6[1] != &v6 || (__int64 *)v5[1] != v6 )
        __fastfail(3u);
      v6 = (__int64 *)*v6;
      v5[1] = (__int64)&v6;
      (*(void (**)(void))v4[4])();
      UQoSpDereferenceClientNpiContext(v4 - 5);
    }
  }
  return result;
}
