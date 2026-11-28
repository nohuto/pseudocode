/*
 * XREFs of Ipv6pHandleMldReport @ 0x1C017E514
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C01683D4 (IppProcessMulticastDiscoveryReport.c)
 */

__int64 __fastcall Ipv6pHandleMldReport(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  struct _NET_BUFFER *v4; // r10
  __int64 v5; // rdi
  PVOID DataBuffer; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  char Storage; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+31h] [rbp-37h]
  __int64 v11; // [rsp+39h] [rbp-2Fh]
  __int64 v12; // [rsp+41h] [rbp-27h]
  __int16 v13; // [rsp+49h] [rbp-1Fh]
  char v14; // [rsp+4Bh] [rbp-1Dh]

  result = 0LL;
  Storage = 0;
  v10 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v4->DataLength < 0x18
    || (result = *(_QWORD *)(a1 + 208), v5 = *(_QWORD *)(result + 8), (*(_BYTE *)(a1 + 176) & 0x10) != 0) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v4, 0x18u, &Storage, 2u, 0);
    if ( *(_BYTE *)DataBuffer != 0x83 )
      goto LABEL_5;
    v7 = **(_QWORD ***)(*(_QWORD *)(a1 + 208) + 16LL);
    v8 = *((_QWORD *)DataBuffer + 1) - *v7;
    if ( *((_QWORD *)DataBuffer + 1) == *v7 )
      v8 = *((_QWORD *)DataBuffer + 2) - v7[1];
    if ( v8 )
    {
LABEL_5:
      result = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
    else
    {
      result = IppProcessMulticastDiscoveryReport(v5, 2, (char *)DataBuffer + 8);
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = result;
    }
  }
  return result;
}
