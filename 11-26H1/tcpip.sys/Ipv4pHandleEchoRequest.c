/*
 * XREFs of Ipv4pHandleEchoRequest
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     _IppDereferencePath
 *     IpNlpReverseRoutingHeader
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppGetAncillaryDataLength
 *     IppGetNextHopFromPath
 *     IppGetScopeId
 *     IppInternalQueryAncillaryData
 *     IppNetAllocate
 *     IppRouteToDestination
 *     IppSendControl
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r13
  int v6; // edi
  _DWORD *v7; // rcx
  __int64 v8; // r14
  int *v9; // rax
  void *v10; // rbx
  char *Pool2; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned int ScopeId; // eax
  void *v15; // rdi
  int v16; // eax
  int *NextHopFromPath; // rax
  __int64 v18; // rbx
  unsigned int v19; // ecx
  int v20; // eax
  __int64 v21; // r8
  char v22; // bl
  int v23; // eax
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-E0h]
  _DWORD *v27; // [rsp+60h] [rbp-A0h]
  __int64 *v28; // [rsp+68h] [rbp-98h] BYREF
  void *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v31[2]; // [rsp+80h] [rbp-80h] BYREF
  char *v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34[36]; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T NumberOfBytes; // [rsp+1D8h] [rbp+D8h] BYREF
  int v37; // [rsp+1E0h] [rbp+E0h]
  unsigned int v38; // [rsp+1E8h] [rbp+E8h] BYREF

  v28 = 0LL;
  memset(v34, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 216);
  LOBYTE(v6) = 0;
  v30 = 0LL;
  v37 = 0;
  v7 = *(_DWORD **)(v5 + 8);
  v33 = 0LL;
  v8 = *(_QWORD *)(v4 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v9 = *(int **)(a2 + 200);
  v27 = v7;
  if ( v9 )
  {
    v6 = *v9;
    v37 = *v9;
  }
  if ( (unsigned int)(*(_DWORD *)(v5 + 24) - 3) <= 1 )
  {
    LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, (__int64 *)a2, 8, -536854155);
    return;
  }
  v10 = *(void **)(a2 + 264);
  Pool2 = 0LL;
  v29 = v10;
  if ( !*(_BYTE *)(a2 + 312) )
  {
    goto LABEL_5;
  }
  LODWORD(NumberOfBytes) = 0;
  v31[1] = 0;
  IppGetAncillaryDataLength(
    (__int64)&Ipv4Global,
    (__int64)&IcmpEchoRequestSessionState,
    a2,
    0,
    (unsigned int *)&NumberOfBytes);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'gnpI');
  if ( Pool2 )
  {
    v38 = NumberOfBytes;
    v25 = IppInternalQueryAncillaryData(
            (__int64)&Ipv4Global,
            a2,
            (__int64)&IcmpEchoRequestSessionState,
            &v38,
            (__int64)Pool2);
    if ( v25 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 16, v25, v6, **(_QWORD **)(v5 + 16), v10, v27, 0LL, 0, -536854153);
      goto LABEL_24;
    }
    v31[0] = 0;
    v32 = Pool2 + 16;
    IpNlpReverseRoutingHeader((__int64)v31);
    v7 = v27;
    LODWORD(v34[9]) = NumberOfBytes;
    v34[10] = (__int64)Pool2;
LABEL_5:
    v12 = v5;
    v13 = *(_QWORD *)v7;
    if ( *(_DWORD *)(v5 + 24) != 1 )
    {
      v12 = 0LL;
    }
    ScopeId = IppGetScopeId(v7, (__int64)v29);
    v26 = v12;
    v15 = v29;
    v16 = IppRouteToDestination(v13, v29, ScopeId, (_LIST_ENTRY *)v27, v26, &v28);
    if ( v16 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 13, v16, v37, **(_QWORD **)(v5 + 16), v15, v27, 0LL, 0, -536854152);
LABEL_14:
      if ( !Pool2 )
      {
        return;
      }
LABEL_24:
      ExFreePoolWithTag(Pool2, 0);
      return;
    }
    NextHopFromPath = (int *)IppGetNextHopFromPath(v28, (unsigned int)v16);
    v18 = (__int64)NextHopFromPath;
    if ( NextHopFromPath )
    {
      v23 = *NextHopFromPath;
      if ( v23 == 1634496585 )
      {
        if ( *(_DWORD *)(v18 + 24) == 4 )
        {
          LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 10, 7, v37, **(_QWORD **)(v5 + 16), v15, v27, 0LL, 0, -536854151);
          if ( *(_DWORD *)v18 == 1634496585 )
          {
            IppDereferenceLocalAddress(v18);
          }
          else if ( *(_DWORD *)v18 == 1701736521 )
          {
            IppDereferenceNeighbor((volatile signed __int64 *)v18);
          }
          goto LABEL_13;
        }
        IppDereferenceLocalAddress(v18);
      }
      else if ( v23 == 1701736521 )
      {
        IppDereferenceNeighbor((volatile signed __int64 *)v18);
      }
    }
    v19 = *(_DWORD *)(v8 + 16) + 8;
    if ( v19 >= *(_DWORD *)(*(_QWORD *)(v8 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v8, 8u, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v8 + 40) += 8;
      *(_DWORD *)(v8 + 24) -= 8;
      *(_DWORD *)(v8 + 16) = v19;
    }
    *(_DWORD *)(a2 + 48) += 8;
    v20 = IppNetAllocate(v34, (PVOID *)&v30, 0x2Cu, *(_DWORD *)(v8 + 24));
    v22 = v20;
    if ( v20 < 0 )
    {
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v21,
          L"IPv4 echo reply packet (IPNG)");
      }
      LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 35, v22, v37, **(_QWORD **)(v5 + 16), v15, v27, 0LL, 0, -536854150);
    }
    else
    {
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v8 + 32),
        *(unsigned int *)(v8 + 40),
        v30,
        *(unsigned int *)(v8 + 24),
        (__int64)&v33);
      v34[14] = *v28;
      LODWORD(v34[17]) = scopeid_unspecified;
      v34[18] = (__int64)v15;
      LOBYTE(v34[26]) = 0;
      HIDWORD(v34[26]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, (__int64)v34);
    }
LABEL_13:
    IppDereferencePath((__int64)v28);
    goto LABEL_14;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v24,
      L"ICMP echo reply ancillary data (IPNG)");
  }
  LogIcmpSendDrop((__int64)&Ipv4Global, 0, 0, 35, 154, v6, **(_QWORD **)(v5 + 16), v10, v27, 0LL, 0, -536854154);
}
