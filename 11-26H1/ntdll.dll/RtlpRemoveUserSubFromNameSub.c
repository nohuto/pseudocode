/*
 * XREFs of RtlpRemoveUserSubFromNameSub
 * Callers:
 *     RtlUnsubscribeWnfStateChangeNotification
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtSubscribeWnfStateChange
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpDereferenceWnfUserSubscription
 *     RtlpWnfETWEventUnsubscribe
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpRemoveUserSubFromNameSub(__int64 BaseAddress, __int64 a2, _DWORD *a3)
{
  _RTL_SRWLOCK *v5; // rcx
  _BYTE *v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  ULONG v10; // r8d
  __int64 v11; // rcx
  unsigned __int32 v12; // edi
  NTSTATUS v13; // eax
  unsigned __int64 SubscriptionId; // [rsp+50h] [rbp+8h] BYREF
  void (__fastcall *v16)(__int64); // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  SubscriptionId = 0LL;
  v5 = (_RTL_SRWLOCK *)(qword_1801C4200 + 8);
  v16 = 0LL;
  v17 = 0LL;
  *a3 = 0;
  RtlAcquireSRWLockExclusive(v5);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(BaseAddress + 64));
  if ( *(_DWORD *)(a2 + 76) )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(BaseAddress + 64));
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_1801C4200 + 8));
    return 3221225473LL;
  }
  else
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 564;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 910);
    }
    if ( *v7 )
    {
      RtlpWnfETWEventUnsubscribe(
        *(_QWORD *)(BaseAddress + 16),
        a2,
        BaseAddress,
        *(_DWORD *)(BaseAddress + 88),
        *(_QWORD *)(a2 + 40),
        *(_DWORD *)(a2 + 72));
    }
    v8 = 0LL;
    *(_DWORD *)(a2 + 76) = 1;
    *a3 = 1;
    do
    {
      v9 = *(_DWORD *)(a2 + 72);
      if ( _bittest(&v9, v8) )
      {
        --*(_DWORD *)(BaseAddress + 4 * v8 + 104);
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < 5 );
    v10 = 0;
    v11 = 0LL;
    do
    {
      if ( *(_DWORD *)(BaseAddress + 4 * v11 + 104) )
      {
        v10 |= 1 << v11;
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < 5 );
    --*(_DWORD *)(BaseAddress + 96);
    if ( (*(_BYTE *)(a2 + 68) & 4) != 0 )
    {
      --*(_DWORD *)(BaseAddress + 100);
    }
    v12 = 0;
    if ( *(_QWORD *)(BaseAddress + 8) )
    {
      v13 = NtSubscribeWnfStateChange(
              (PCWNF_STATE_NAME)(BaseAddress + 16),
              *(_DWORD *)(BaseAddress + 24),
              v10,
              &SubscriptionId);
      v12 = v13;
      if ( v13 < 0 )
      {
        if ( v13 == STATUS_OBJECT_NAME_NOT_FOUND || v13 == STATUS_TOO_LATE )
        {
          v12 = 0;
        }
      }
      else
      {
        *(_QWORD *)(BaseAddress + 8) = SubscriptionId;
      }
    }
    RtlpDereferenceWnfUserSubscription((volatile signed __int64 *)a2, &v16, &v17);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(BaseAddress + 64));
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_1801C4200 + 8));
    if ( v16 )
    {
      v16(v17);
    }
    RtlpDereferenceWnfNameSubscription((char *)BaseAddress);
    return v12;
  }
}
