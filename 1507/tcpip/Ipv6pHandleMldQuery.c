/*
 * XREFs of Ipv6pHandleMldQuery @ 0x1C017E1FC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C005670C (IppProcessMulticastDiscoveryQuery.c)
 *     Ipv6AddressScope @ 0x1C0066AB0 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

void __fastcall Ipv6pHandleMldQuery(__int64 a1)
{
  __int64 v2; // rdi
  void *v3; // r15
  int v4; // esi
  __int64 v5; // rax
  bool v6; // zf
  struct _NET_BUFFER *v7; // rbp
  unsigned int DataLength; // r8d
  __int64 v9; // r13
  _WORD *DataBuffer; // rax
  int v11; // r12d
  unsigned __int64 v12; // r13
  int v13; // r14d
  _WORD *v14; // rax
  _WORD *v15; // rdx
  ULONG v16; // esi
  unsigned __int16 v17; // ax
  int v18; // ecx
  PVOID v19; // rdi
  PVOID PoolWithTag; // rax
  int v21; // eax
  __int64 v22; // [rsp+30h] [rbp-58h]
  char Storage; // [rsp+38h] [rbp-50h] BYREF
  __int64 v24; // [rsp+39h] [rbp-4Fh]
  __int64 v25; // [rsp+41h] [rbp-47h]
  __int64 v26; // [rsp+49h] [rbp-3Fh]
  __int16 v27; // [rsp+51h] [rbp-37h]
  char v28; // [rsp+53h] [rbp-35h]

  Storage = 0;
  v24 = 0LL;
  v2 = 0LL;
  v25 = 0LL;
  v3 = 0LL;
  v26 = 0LL;
  v4 = 2;
  v27 = 0;
  v28 = 0;
  if ( (*(_BYTE *)(a1 + 177) & 2) == 0 || *(_BYTE *)(*(_QWORD *)(a1 + 272) + 7LL) != 1 )
  {
    v5 = *(_QWORD *)(a1 + 8);
LABEL_3:
    *(_DWORD *)(v5 + 140) = -1073741285;
    return;
  }
  v6 = (unsigned int)Ipv6AddressScope(*(__int128 **)(a1 + 24)) == 2;
  v5 = *(_QWORD *)(a1 + 8);
  if ( !v6 )
    goto LABEL_3;
  v7 = *(struct _NET_BUFFER **)(v5 + 8);
  DataLength = v7->DataLength;
  if ( DataLength != 24 && DataLength < 0x1C )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_7e80ffac1821c307b22ae407c9321853_Traceguids,
        DataLength);
    }
LABEL_12:
    v5 = *(_QWORD *)(a1 + 8);
    goto LABEL_3;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v22 = v9;
  if ( DataLength == 24 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_7e80ffac1821c307b22ae407c9321853_Traceguids);
    }
    DataBuffer = NdisGetDataBuffer(v7, 0x18u, &Storage, 2u, 0);
    v11 = 0;
    v12 = (unsigned __int64)(DataBuffer + 4);
    v13 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_7e80ffac1821c307b22ae407c9321853_Traceguids);
    }
    v14 = NdisGetDataBuffer(v7, 0x1Cu, &Storage, 2u, 0);
    v15 = v14;
    v11 = (unsigned __int16)__ROR2__(v14[13], 8);
    v16 = 16 * v11 + 28;
    if ( v7->DataLength < v16 )
      goto LABEL_12;
    v17 = v14[2];
    if ( (v17 & 0x80u) != 0 )
      v13 = ((*((unsigned __int8 *)v15 + 5) + ((v17 & 0xF) << 8)) | 0x1000) << (((v17 >> 4) & 7) + 3);
    else
      v13 = (unsigned __int16)__ROR2__(v17, 8);
    v18 = v15[12] & 7;
    if ( (unsigned int)(v18 - 1) > 6 )
      v18 = 2;
    *(_DWORD *)(v9 + 760) = v18;
    v12 = (unsigned __int64)(v15 + 4);
    if ( v11 )
    {
      v19 = NdisGetDataBuffer(v7, v16, 0LL, 1u, 0);
      if ( !v19 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x66623649u);
        v3 = PoolWithTag;
        if ( !PoolWithTag )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741670;
          return;
        }
        v19 = NdisGetDataBuffer(v7, v16, PoolWithTag, 1u, 0);
      }
      v2 = (__int64)v19 + 28;
    }
    v4 = 3;
  }
  v21 = memcmp((const void *)v12, &in6addr_any, 0x10uLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                               v22,
                                               v4,
                                               v12 & -(__int64)(v21 != 0),
                                               v11,
                                               v2,
                                               v13);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
}
