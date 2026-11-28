/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1400F9AA0
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x14001EB0C (IppEchoRequestSetTimeout.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1400F8D3C (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1400F9210 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SendEchoRequestComplete @ 0x1400F9400 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400F95E8 (Icmpv4pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x140197720 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x140197944 (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  __int64 Pool2; // rax
  __int64 v5; // rsi
  __int64 v7; // r8

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  v3 = *(_DWORD *)(v2 + 24);
  if ( !RoReferenceEx((volatile signed __int32 *)(v2 + 19536)) )
    return 3221225473LL;
  if ( !*(_BYTE *)(*(_QWORD *)(v2 + 19528) + 48LL) )
  {
    IppDereferenceNsiClientContext(v2);
    return 3221225473LL;
  }
  Pool2 = ExAllocatePool2(64LL, v3 != 0 ? 96LL : 84LL, 1735290953LL);
  v5 = Pool2;
  if ( !Pool2 )
  {
    IppDereferenceNsiClientContext(v2);
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"echo request notification context (IPNG)");
    return 3221225473LL;
  }
  *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(a1 + 56);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 56) + 32LL)) <= 1 )
    __fastfail(0xEu);
  *(_OWORD *)(Pool2 + 16) = *(_OWORD *)(a1 + 88);
  *(_OWORD *)(Pool2 + 32) = *(_OWORD *)(a1 + 104);
  memmove((void *)(Pool2 + 48), (const void *)(a1 + 120), v3 != 0 ? 48LL : 36LL);
  NetioInsertWorkQueue(v2 + 20112, v5);
  return 0LL;
}
