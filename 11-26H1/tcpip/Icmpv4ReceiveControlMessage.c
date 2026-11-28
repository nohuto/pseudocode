/*
 * XREFs of Icmpv4ReceiveControlMessage @ 0x1400F9100
 * Callers:
 *     <none>
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400F95E8 (Icmpv4pHandleEchoReplyAndError.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Icmpv4ReceiveControlMessage(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  struct _NET_BUFFER *v4; // rcx
  _BYTE *DataBuffer; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  Storage = 0LL;
  *(_DWORD *)(v1 + 140) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v4->DataLength < 8 )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    LogIcmpReceiveDrop(
      (__int64)&Ipv4Global,
      *(_BYTE *)(a1 + 160),
      *(_BYTE *)(a1 + 161),
      1u,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      (__int64 *)a1,
      8,
      -536854118);
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 8 || DataBuffer[1] )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    }
    else
    {
      LOBYTE(v6) = *(_BYTE *)(a1 + 161);
      LOBYTE(v7) = *(_BYTE *)(a1 + 160);
      Icmpv4pHandleEchoReplyAndError(v7, v6, *(unsigned int *)(a1 + 164), a1, DataBuffer);
    }
  }
}
