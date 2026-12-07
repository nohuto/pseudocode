/*
 * XREFs of TlShimInjectRedirectedPacket
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimInspectConnectRequestComplete
 * Callees:
 *     memmove
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall TlShimInjectRedirectedPacket(
        char *Src,
        _WORD *a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        void *Srca,
        size_t Size,
        void *a8,
        size_t NumberOfBytes,
        COMPARTMENT_ID compartmentId,
        IPPROTO nextProtocol)
{
  int v11; // edi
  const WSACMSGHDR *controlData; // r14
  void *v13; // r15
  _WORD *v14; // rsi
  __int64 v16; // rax
  signed int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  size_t v20; // r8
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  const char *v23; // rdx
  __int64 v24; // r10
  __int64 v25; // r13
  _NET_BUFFER *FirstNetBuffer; // rcx
  ULONG v27; // edx
  PVOID DataBuffer; // rax
  ADDRESS_FAMILY *v29; // r12
  __int64 v30; // rcx
  const UCHAR *v31; // rcx
  const UCHAR *v32; // r9
  UINT64 v33; // r13
  bool v34; // zf
  int v35; // eax
  FWPS_TRANSPORT_SEND_PARAMS1 *v36; // rcx
  NET_BUFFER_LIST *netBufferList; // [rsp+78h] [rbp-71h] BYREF
  int v39; // [rsp+80h] [rbp-69h]
  PNET_BUFFER NetBuffer; // [rsp+88h] [rbp-61h]
  void *v41; // [rsp+90h] [rbp-59h] BYREF
  void *v42; // [rsp+98h] [rbp-51h] BYREF
  HANDLE completionContext; // [rsp+A0h] [rbp-49h] BYREF
  UINT64 endpointHandle; // [rsp+A8h] [rbp-41h]
  __int128 v45; // [rsp+B0h] [rbp-39h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-29h]
  __int128 v47; // [rsp+D0h] [rbp-19h]

  v11 = 0;
  controlData = 0LL;
  v13 = 0LL;
  netBufferList = 0LL;
  v14 = 0LL;
  v42 = 0LL;
  endpointHandle = *(_QWORD *)(a5 + 536);
  v41 = 0LL;
  completionContext = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( (_DWORD)Size )
  {
    v16 = WfpPoolAllocNonPaged((unsigned int)Size, 'lcrA', &v42);
    v17 = v16;
    if ( v16 )
    {
      controlData = (const WSACMSGHDR *)v42;
      goto LABEL_48;
    }
    controlData = (const WSACMSGHDR *)v42;
    memmove(v42, Srca, (unsigned int)Size);
  }
  if ( (_DWORD)NumberOfBytes )
  {
    v18 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 'lcrA', &v41);
    v13 = v41;
    v17 = v18;
    if ( v18 )
    {
      goto LABEL_48;
    }
    memmove(v41, a8, (unsigned int)NumberOfBytes);
  }
  v19 = WfpPoolAllocNonPaged(0x98uLL, 'lcrA', &completionContext);
  v14 = completionContext;
  v17 = v19;
  if ( !v19 )
  {
    *((_QWORD *)completionContext + 16) = controlData;
    *((_QWORD *)v14 + 17) = v13;
    v20 = 28LL;
    if ( *(_WORD *)Src != 23 )
    {
      v20 = 16LL;
    }
    memmove(v14, Src, v20);
    v21 = FwpsAllocateCloneNetBufferList0(a4, 0LL, 0LL, 0, &netBufferList);
    v11 = v21;
    if ( v21 )
    {
      v23 = "F wpsAllocateCloneNetBufferList0";
      goto LABEL_12;
    }
    v24 = a3;
    v25 = 4LL;
    if ( !a3 )
    {
      goto LABEL_38;
    }
    v39 = 1;
    FirstNetBuffer = netBufferList->FirstNetBuffer;
    while ( 1 )
    {
      NetBuffer = FirstNetBuffer;
      if ( !FirstNetBuffer )
      {
        if ( (_DWORD)NumberOfBytes || (*(_DWORD *)(a5 + 48) & 0x10) != 0 || *(_DWORD *)(v24 + 328) )
        {
          v29 = (ADDRESS_FAMILY *)Src;
          v30 = 8LL;
          if ( *(_WORD *)Src != 23 )
          {
            v30 = 4LL;
          }
          v31 = (const UCHAR *)&Src[v30];
          if ( *a2 != 23 )
          {
            v25 = 2LL;
          }
          v32 = (const UCHAR *)&a2[v25];
          v33 = endpointHandle;
          v21 = FwpsConstructIpHeaderForTransportPacket0(
                  netBufferList,
                  0,
                  *(_WORD *)Src,
                  v32,
                  v31,
                  nextProtocol,
                  endpointHandle,
                  controlData,
                  Size,
                  0,
                  0LL,
                  0,
                  0);
          v11 = v21;
          if ( v21 )
          {
LABEL_36:
            v23 = "FwpsAllocateCloneNetBufferList0";
LABEL_12:
            v17 = WfpReportSysErrorAsNtStatus(v22, v23, v21);
            break;
          }
          v24 = a3;
LABEL_44:
          v34 = v39 == 0;
          v36 = (FWPS_TRANSPORT_SEND_PARAMS1 *)&v45;
          *((_QWORD *)v14 + 18) = v24;
          if ( !v34 )
          {
            v36 = 0LL;
          }
          v21 = FwpsInjectTransportSendAsync1(
                  gNonTCPRedirectionInjectionHandle,
                  (HANDLE)v24,
                  v33,
                  0,
                  v36,
                  *v29,
                  compartmentId,
                  netBufferList,
                  TlShimInjectRedirectedPacketComplete,
                  v14);
          v11 = v21;
          if ( v21 )
          {
            goto LABEL_36;
          }
          netBufferList = 0LL;
          break;
        }
LABEL_38:
        v34 = *v14 == 23;
        v39 = 0;
        if ( !v34 )
        {
          v25 = 2LL;
        }
        *(_QWORD *)&v45 = &v14[v25];
        if ( *v14 == 23 )
        {
          v35 = *((_DWORD *)v14 + 6);
        }
        else
        {
          v35 = 0;
        }
        v33 = endpointHandle;
        DWORD2(v45) = v35;
        DWORD2(v47) = NumberOfBytes;
        v29 = (ADDRESS_FAMILY *)Src;
        DWORD2(v46) = Size;
        *(_QWORD *)&v46 = controlData;
        *(_QWORD *)&v47 = v13;
        goto LABEL_44;
      }
      if ( *((_WORD *)Src + 1) != *(_WORD *)(v24 + 74) )
      {
        if ( nextProtocol == IPPROTO_UDP )
        {
          v27 = 8;
        }
        else
        {
          if ( nextProtocol != IPPROTO_TCP )
          {
            goto LABEL_23;
          }
          v27 = 20;
        }
        *((_WORD *)NdisGetDataBuffer(FirstNetBuffer, v27, 0LL, 2u, 0) + 1) = *((_WORD *)Src + 1);
        FirstNetBuffer = NetBuffer;
      }
LABEL_23:
      if ( (_DWORD)NumberOfBytes )
      {
        v21 = NdisRetreatNetBufferDataStart(FirstNetBuffer, NumberOfBytes, 0, 0LL);
        v11 = v21;
        if ( v21 )
        {
          v23 = "NetioRetreatNetBuffer";
          goto LABEL_12;
        }
        DataBuffer = NdisGetDataBuffer(NetBuffer, NumberOfBytes, 0LL, 1u, 0);
        memmove(DataBuffer, a8, (unsigned int)NumberOfBytes);
        FirstNetBuffer = NetBuffer;
      }
      FirstNetBuffer = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
      v24 = a3;
    }
  }
LABEL_48:
  if ( netBufferList )
  {
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  }
  if ( v11 < 0 )
  {
    if ( v13 )
    {
      WfpPoolFree(&v41);
    }
    if ( controlData )
    {
      WfpPoolFree(&v42);
    }
    if ( v14 )
    {
      WfpPoolFree(&completionContext);
    }
  }
  if ( v17 < 0 )
  {
    WfpReportStatus(v17, "TlShimInjectRedirectedPacket", 3411LL);
  }
  return (unsigned int)v17;
}
