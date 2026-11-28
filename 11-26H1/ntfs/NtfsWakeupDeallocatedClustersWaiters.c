/*
 * XREFs of NtfsWakeupDeallocatedClustersWaiters @ 0x14021CD18
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 */

int __fastcall NtfsWakeupDeallocatedClustersWaiters(__int64 a1, __int64 a2)
{
  _LIST_ENTRY *Blink; // rax
  struct _KEVENT **v3; // r15
  struct _KEVENT *v6; // rdi
  struct _KEVENT *v7; // r14
  struct _KEVENT *v8; // rbp
  _LIST_ENTRY *Flink; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  Blink = (_LIST_ENTRY *)&retaddr;
  v3 = (struct _KEVENT **)(a1 + 1592);
  v6 = 0LL;
  if ( *v3 != (struct _KEVENT *)v3 )
  {
    if ( !a2 || (LODWORD(Blink) = *(_DWORD *)(a2 + 56), ((unsigned __int8)Blink & 4) != 0) )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        LODWORD(Blink) = McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2309, a1, a2);
      v7 = *v3;
      do
      {
        v8 = v7;
        if ( !v6 )
        {
          Blink = *(_LIST_ENTRY **)&v7[2].Header.Lock;
          if ( ((__int64)Blink[3].Blink & 8) != 0 )
            v6 = v7;
        }
        v7 = *(struct _KEVENT **)&v7->Header.Lock;
        if ( !a2 || a2 == *(_QWORD *)&v8[2].Header.Lock )
        {
          if ( (struct _KEVENT *)v7->Header.WaitListHead.Flink != v8
            || (Flink = v8->Header.WaitListHead.Flink, (struct _KEVENT *)Flink->Flink != v8) )
          {
            __fastfail(3u);
          }
          Flink->Flink = (_LIST_ENTRY *)v7;
          v7->Header.WaitListHead.Flink = Flink;
          if ( v6 == v8 )
            v6 = 0LL;
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2355, a1, a2);
          *(_DWORD *)(*(_QWORD *)&v8[2].Header.Lock + 56LL) &= ~4u;
          LODWORD(Blink) = KeSetEvent(v8 + 1, 0, 0);
        }
      }
      while ( v7 != (struct _KEVENT *)v3 );
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        LODWORD(Blink) = McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2373, a1, a2);
      if ( v6 )
      {
        Blink = v6->Header.WaitListHead.Blink;
        if ( *(_LIST_ENTRY **)(a1 + 1584) != Blink )
          *(_QWORD *)(a1 + 1584) = Blink;
      }
      else
      {
        *(_QWORD *)(a1 + 1584) = 0LL;
      }
    }
  }
  return (int)Blink;
}
