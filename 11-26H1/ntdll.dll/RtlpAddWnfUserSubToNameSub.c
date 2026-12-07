/*
 * XREFs of RtlpAddWnfUserSubToNameSub
 * Callers:
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 * Callees:
 *     NtSubscribeWnfStateChange
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpWnfETWEventSubscribe
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpAddWnfUserSubToNameSub(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 **v5; // r8
  __int64 v6; // rcx
  int v7; // eax
  ULONG v8; // r10d
  __int64 v9; // rcx
  WNF_CHANGE_STAMP v10; // edx
  NTSTATUS v11; // esi
  _BYTE *v12; // rdx
  __int64 *v14; // rcx
  WNF_CHANGE_STAMP v15; // eax
  unsigned __int64 SubscriptionId; // [rsp+50h] [rbp+8h] BYREF

  SubscriptionId = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(qword_1801C4200 + 8));
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  v4 = *(_QWORD **)(a1 + 80);
  v5 = (__int64 **)(a1 + 72);
  if ( *v4 != a1 + 72 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 16) = v4;
  *(_QWORD *)(a2 + 8) = v5;
  *v4 = a2 + 8;
  *(_QWORD *)(a1 + 80) = a2 + 8;
  *(_QWORD *)(a2 + 24) = a1;
  if ( *(_DWORD *)(a1 + 124) == 1 && (*(_DWORD *)(a2 + 72) & 0xFFFFFFEE) != 0 )
  {
    *(_DWORD *)(a2 + 156) = 1;
  }
  v6 = 0LL;
  do
  {
    v7 = *(_DWORD *)(a2 + 72);
    if ( _bittest(&v7, v6) )
    {
      ++*(_DWORD *)(a1 + 4 * v6 + 104);
    }
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < 5 );
  v8 = 0;
  v9 = 0LL;
  do
  {
    if ( *(_DWORD *)(a1 + 4 * v9 + 104) )
    {
      v8 |= 1 << v9;
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < 5 );
  ++*(_DWORD *)(a1 + 96);
  if ( (*(_BYTE *)(a2 + 68) & 4) != 0 )
  {
    ++*(_DWORD *)(a1 + 100);
  }
  v10 = *(_DWORD *)(a2 + 64);
  if ( *(_DWORD *)(a1 + 24) < v10 )
  {
    v14 = *v5;
    while ( v14 != (__int64 *)v5 )
    {
      v15 = *((_DWORD *)v14 + 14);
      v14 = (__int64 *)*v14;
      if ( v10 <= v15 )
      {
        v15 = v10;
      }
      v10 = v15;
    }
  }
  *(_DWORD *)(a1 + 24) = v10;
  v11 = NtSubscribeWnfStateChange((PCWNF_STATE_NAME)(a1 + 16), v10, v8, &SubscriptionId);
  if ( v11 >= 0 )
  {
    *(_QWORD *)(a1 + 8) = SubscriptionId;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v12 = (char *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v12 = (_BYTE *)(&SharedUserData + 910);
  }
  if ( *v12 && v11 >= 0 )
  {
    RtlpWnfETWEventSubscribe(
      *(_QWORD *)(a1 + 16),
      a2,
      a1,
      *(_DWORD *)(a1 + 88),
      *(_QWORD *)(a2 + 40),
      *(_DWORD *)(a2 + 72));
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_1801C4200 + 8));
  return (unsigned int)v11;
}
