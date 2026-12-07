/*
 * XREFs of IppNotifyEchoRequestChange
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoReplyAndError
 *     IppCleanupEchoRequestManager
 *     IppEchoRequestSetTimeout
 *     IppNotificationTimeoutRoutine
 *     Ipv4SendEchoRequestComplete
 *     Ipv6SendEchoRequestComplete
 * Callees:
 *     IppDereferenceNsiClientContext
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RoReferenceEx
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  _QWORD *Pool2; // rax
  __int64 v5; // rsi
  __int64 v7; // r8

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  v3 = *(_DWORD *)(v2 + 24);
  if ( !RoReferenceEx((volatile signed __int32 *)(v2 + 19536)) )
  {
    return 3221225473LL;
  }
  if ( !*(_BYTE *)(*(_QWORD *)(v2 + 19528) + 48LL) )
  {
    IppDereferenceNsiClientContext(v2);
    return 3221225473LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3 != 0 ? 96LL : 84LL, 'gnpI');
  v5 = (__int64)Pool2;
  if ( !Pool2 )
  {
    IppDereferenceNsiClientContext(v2);
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"echo request notification context (IPNG)");
    }
    return 3221225473LL;
  }
  Pool2[1] = *(_QWORD *)(a1 + 56);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 56) + 32LL)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 88);
  *((_OWORD *)Pool2 + 2) = *(_OWORD *)(a1 + 104);
  memmove(Pool2 + 6, (const void *)(a1 + 120), v3 != 0 ? 48LL : 36LL);
  NetioInsertWorkQueue(v2 + 20112, v5);
  return 0LL;
}
