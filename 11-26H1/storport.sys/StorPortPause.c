/*
 * XREFs of StorPortPause
 * Callers:
 *     RaidpLinkDown
 *     StorPortNotification
 *     StorPortPauseVrfy
 * Callees:
 *     DbgLogRequest
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaidPauseAdapterQueue
 *     RaidpPortGetAdapter
 *     RaidQueueDeferredItem
 *     RaidResumeAdapterQueue
 */

char __fastcall StorPortPause(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v4; // r8
  int *v5; // rdi
  int *v6; // rsi
  int *v7; // r9
  int *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  int *v14; // [rsp+70h] [rbp+18h] BYREF
  int *v15; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2;
  v14 = 0LL;
  v15 = 0LL;
  RaidpPortGetAdapter(a1, &v14, &v15);
  v5 = v14;
  v6 = v15;
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v7 = v15;
    v8 = v15;
    if ( v14 )
    {
      v7 = v14;
      v8 = v14;
    }
    DbgLogRequest((__int64)v8, 14, retaddr, (__int64)v7, v2, 0LL, 0LL);
  }
  if ( v5 )
  {
    v9 = (unsigned int)v5[14];
  }
  else if ( v6 )
  {
    v9 = (unsigned int)v6[14];
  }
  else
  {
    v9 = 255LL;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 4) != 0 )
  {
    LODWORD(v12) = v2;
    LODWORD(v11) = v9;
    McTemplateK0pqq_EtwWriteTransfer(v9, &EventPortPause, v4, a1, v11, v12);
  }
  if ( !v5 )
  {
    return 0;
  }
  ++v5[1354];
  v5[360] = v2;
  _InterlockedExchange(v5 + 361, 1);
  RaidPauseAdapterQueue((__int64)v5);
  if ( _InterlockedCompareExchange(v5 + 324, 134684676, 134684677) != 134684677 || v5 == (int *)-1280LL )
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    if ( (qword_140177448 & 0x800) != 0 )
    {
      DbgLogRequest((__int64)v5, 22, retaddr, 344LL, 0LL, 0LL, 0LL);
    }
    if ( !(unsigned int)RaidResumeAdapterQueue((__int64)v5, 0, 0) )
    {
      KeInsertQueueDpc((PRKDPC)(v5 + 444), 0LL, 0LL);
    }
  }
  else
  {
    v5[328] = 3;
    RaidQueueDeferredItem((char *)v5 + 1072, (_SLIST_ENTRY *)v5 + 80);
  }
  return 1;
}
