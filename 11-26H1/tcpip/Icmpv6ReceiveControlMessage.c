/*
 * XREFs of Icmpv6ReceiveControlMessage @ 0x1401349D0
 * Callers:
 *     <none>
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1400F8D3C (Icmpv6pHandleEchoReplyAndError.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  __int64 v1; // rax
  struct _NET_BUFFER *v3; // rcx
  ULONG *DataBuffer; // rax
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  Storage = 0LL;
  v3 = *(struct _NET_BUFFER **)(v1 + 8);
  *(_DWORD *)(v1 + 140) = 0;
  if ( v3->DataLength >= 8 )
  {
    DataBuffer = (ULONG *)NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
    if ( *(_BYTE *)DataBuffer != 0x80 || *((_BYTE *)DataBuffer + 1) )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    else
      Icmpv6pHandleEchoReplyAndError(*(_BYTE *)(a1 + 160), *(_BYTE *)(a1 + 161), *(_DWORD *)(a1 + 164), a1, DataBuffer);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    LogIcmpReceiveDrop(
      (__int64)&Ipv6Global,
      *(_BYTE *)(a1 + 160),
      *(_BYTE *)(a1 + 161),
      1u,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      (__int64 *)a1,
      8,
      -536854072);
  }
}
