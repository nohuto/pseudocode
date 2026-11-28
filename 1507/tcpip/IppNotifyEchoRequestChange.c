/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C00A4BF0
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0057C14 (IppEchoRequestSetTimeout.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0077690 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C0077F70 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00AE6B8 (Icmpv4pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x1C016EC20 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C016EE0C (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rsi

  v2 = 36;
  if ( *(_DWORD *)(a2 + 24) )
    v2 = 48;
  if ( RoReferenceEx((volatile signed __int32 *)(a2 + 20368)) )
  {
    v5 = *(_QWORD *)(a2 + 20360);
    if ( RoReferenceEx((volatile signed __int32 *)(v5 + 176)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2 + 48, 0x676E7049u);
      v7 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[1] = a2;
        *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(a1 + 88);
        *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a1 + 104);
        memmove(PoolWithTag + 6, (const void *)(a1 + 120), v2);
        NetioInsertWorkQueue(a2 + 17808, v7);
        return 0LL;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 176), 0xFFFFFFFE);
    }
    IppDereferenceNsiClientContext(a2);
  }
  return 3221225473LL;
}
