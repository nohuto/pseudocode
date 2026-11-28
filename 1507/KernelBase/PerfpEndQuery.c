/*
 * XREFs of PerfpEndQuery @ 0x1800734F0
 * Callers:
 *     PerfpNotificationCallback @ 0x180073990 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpReplyNotification @ 0x180074154 (PerfpReplyNotification.c)
 *     PerfpFindQuery @ 0x18007450C (PerfpFindQuery.c)
 *     PerfpFreeQuery @ 0x180074808 (PerfpFreeQuery.c)
 *     PcwIsNotifierAlive @ 0x1800B8A60 (PcwIsNotifierAlive.c)
 */

__int64 __fastcall PerfpEndQuery(__int64 a1, _DWORD *a2)
{
  _RTL_SRWLOCK *v4; // rsi
  _QWORD *Query; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _RTL_SRWLOCK *v10; // rbp
  _QWORD *v11; // rdi
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  char OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  if ( *a2 || a2[1] )
  {
    v4 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    Query = (_QWORD *)PerfpFindQuery(a1, a2);
    v6 = Query;
    if ( Query )
    {
      --*(_DWORD *)(a1 + 152);
      v7 = *Query;
      v8 = (_QWORD *)Query[1];
      if ( *(_QWORD **)(v7 + 8) != v6 || (_QWORD *)*v8 != v6 )
        __fastfail(3u);
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
    }
    RtlReleaseSRWLockExclusive(v4);
    if ( v6 )
      PerfpFreeQuery(*(_QWORD *)(a1 + 176));
  }
  else
  {
    v10 = (_RTL_SRWLOCK *)(a1 + 128);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    v11 = *(_QWORD **)(a1 + 136);
    while ( v11 != (_QWORD *)(a1 + 136) )
    {
      v12 = v11;
      v11 = (_QWORD *)*v11;
      PcwIsNotifierAlive(&OutputBuffer);
      if ( !OutputBuffer )
      {
        --*(_DWORD *)(a1 + 152);
        v13 = *v12;
        v14 = (_QWORD *)v12[1];
        if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v14 != v12 )
          __fastfail(3u);
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        PerfpFreeQuery(*(_QWORD *)(a1 + 176));
      }
    }
    RtlReleaseSRWLockExclusive(v10);
  }
  return PerfpReplyNotification(a1, 0LL, 0LL, 0LL);
}
