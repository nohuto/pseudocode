/*
 * XREFs of Ipv6pHandleMldReport @ 0x140087BE8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     IppProcessMulticastDiscoveryReport @ 0x140088370 (IppProcessMulticastDiscoveryReport.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv6pHandleMldReport(__int64 a1)
{
  __int64 v2; // rcx
  struct _NET_BUFFER *v3; // r10
  __int64 v4; // rsi
  _QWORD *DataBuffer; // rax
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // r9d
  int v10; // ecx
  _BYTE Storage[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  memset(Storage, 0, 28);
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( v3->DataLength < 0x18 )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    v9 = 1;
    v10 = -536853764;
    goto LABEL_10;
  }
  if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    v9 = 40;
    v10 = -536853763;
LABEL_10:
    LogIcmpReceiveDrop(
      (__int64)&Ipv6Global,
      131,
      0,
      v9,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      (__int64 *)a1,
      8,
      v10);
    return;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  DataBuffer = NdisGetDataBuffer(v3, 0x18u, Storage, 2u, 0);
  if ( *(_BYTE *)DataBuffer != 0x83 )
  {
    v10 = -536853762;
LABEL_13:
    v9 = 39;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    goto LABEL_10;
  }
  v6 = **(_QWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  v7 = DataBuffer[1] - *v6;
  if ( DataBuffer[1] == *v6 )
    v7 = DataBuffer[2] - v6[1];
  if ( v7 )
  {
    v10 = -536853761;
    goto LABEL_13;
  }
  v8 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(v8 + 140) = IppProcessMulticastDiscoveryReport(v4, 2LL);
  if ( *(int *)(*(_QWORD *)(a1 + 8) + 140LL) < 0 )
  {
    v9 = 0;
    v10 = -536853968;
    goto LABEL_10;
  }
}
