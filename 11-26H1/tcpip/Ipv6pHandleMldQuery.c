/*
 * XREFs of Ipv6pHandleMldQuery @ 0x14011F968
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     Ipv6AddressScope @ 0x140035A70 (Ipv6AddressScope.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400887B8 (IppProcessMulticastDiscoveryQuery.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

void __fastcall Ipv6pHandleMldQuery(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  struct _NET_BUFFER *v4; // rbp
  unsigned int DataLength; // ecx
  __int64 v6; // rdi
  void *Pool2; // r14
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rdx
  unsigned int v10; // r13d
  ULONG v11; // r12d
  unsigned int v12; // eax
  unsigned int v13; // r15d
  bool v14; // zf
  const void *v15; // rcx
  int v16; // ebp
  int v17; // eax
  __int64 v18; // rbx
  int v19; // edi
  unsigned int v20; // ebx
  _WORD *DataBuffer; // rax
  int v22; // edi
  PVOID v23; // rdi
  __int64 v24; // r8
  unsigned __int64 v25; // [rsp+40h] [rbp-88h]
  __int64 v26; // [rsp+48h] [rbp-80h]
  _OWORD Storage[2]; // [rsp+50h] [rbp-78h] BYREF

  memset(Storage, 0, 28);
  if ( (*(_BYTE *)(a1 + 185) & 2) == 0 )
  {
    v2 = 38;
    v22 = -536853771;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    goto LABEL_31;
  }
  v2 = 1;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 280) + 7LL) != 1 )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    v2 = 38;
    v22 = -536853770;
    goto LABEL_31;
  }
  if ( (unsigned int)Ipv6AddressScope(*(__m128i **)(a1 + 24)) != 2 )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    v2 = 38;
    v22 = -536853769;
    goto LABEL_31;
  }
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  DataLength = v4->DataLength;
  if ( DataLength != 24 && DataLength < 0x1C )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    v22 = -536853768;
LABEL_31:
    LogIcmpReceiveDrop(
      (__int64)&Ipv6Global,
      130,
      0,
      v2,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      (__int64 *)a1,
      8,
      v22);
    return;
  }
  v6 = 0LL;
  Pool2 = 0LL;
  v26 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  if ( DataLength == 24 )
  {
    DataBuffer = NdisGetDataBuffer(v4, 0x18u, Storage, 2u, 0);
    v16 = 2;
    v10 = 0;
    v15 = DataBuffer + 4;
    v13 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    v25 = (unsigned __int64)(DataBuffer + 4);
  }
  else
  {
    v8 = (unsigned __int8 *)NdisGetDataBuffer(v4, 0x1Cu, Storage, 2u, 0);
    v9 = v8;
    v10 = (unsigned __int16)__ROR2__(*((_WORD *)v8 + 13), 8);
    v11 = 16 * v10 + 28;
    if ( v4->DataLength < v11 )
    {
      v2 = 15;
      v22 = -536853767;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      goto LABEL_31;
    }
    v12 = *((unsigned __int16 *)v8 + 2);
    if ( (v12 & 0x80u) != 0 )
      v13 = (v9[5] | ((v12 & 0xF) << 8) | 0x1000) << (((v12 >> 4) & 7) + 3);
    else
      v13 = (unsigned __int16)__ROR2__(v12, 8);
    v14 = (v9[24] & 7) == 0;
    *(_DWORD *)(v26 + 768) = v9[24] & 7;
    if ( v14 )
      *(_DWORD *)(v26 + 768) = 2;
    v15 = v9 + 8;
    v25 = (unsigned __int64)(v9 + 8);
    if ( (_WORD)v10 )
    {
      v23 = NdisGetDataBuffer(v4, v11, 0LL, 1u, 0);
      if ( !v23 )
      {
        Pool2 = (void *)ExAllocatePool2(66LL, v11, 1717712457LL);
        if ( !Pool2 )
        {
          if ( byte_140236823 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v24,
              L"MLD source list (IPNG)");
          v2 = 35;
          v22 = -536853766;
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741670;
          goto LABEL_31;
        }
        v23 = NdisGetDataBuffer(v4, v11, Pool2, 1u, 0);
      }
      v15 = (const void *)v25;
      v6 = (__int64)v23 + 28;
    }
    v16 = 3;
  }
  v17 = memcmp(v15, &in6addr_any, 0x10uLL);
  v18 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(v18 + 140) = IppProcessMulticastDiscoveryQuery(
                             (KSPIN_LOCK *)v26,
                             v16,
                             (char *)(v25 & -(__int64)(v17 != 0)),
                             v10,
                             v6,
                             v13);
  v19 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL);
  v20 = (v19 >> 31) & 0xFFFFFFD4;
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  if ( v20 )
  {
    v22 = ((v19 >> 31) & 0xFFFFF2FC) - 536850433;
    v2 = v20 + 44;
    goto LABEL_31;
  }
}
