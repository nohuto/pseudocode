/*
 * XREFs of UdpCreateMessageIndication
 * Callers:
 *     UdpCreateMessageIndications
 *     UdpReceiveControlMessages
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     InetAllocateAndQueryAncillaryDataAf
 *     InetSetSockAddr
 *     InetTraceBasicDataCore
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 *     TcpipEtwTransferActivity
 */

_WORD *__fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7,
        unsigned int a8,
        char a9)
{
  unsigned int v9; // r12d
  int v10; // edi
  unsigned __int16 CurrentProcessorNumber; // bp
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v14; // rsi
  _LOOKASIDE_LIST_EX *v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rsi
  _WORD *v18; // r14
  int v19; // eax
  __int64 v20; // rcx
  __int16 *v21; // rsi
  char *v22; // rcx
  char *AncillaryDataAf; // rax
  int v24; // r8d
  char *v25; // rdx
  unsigned int v26; // ecx
  int v27; // r8d
  HANDLE ProcessId; // rax
  unsigned __int16 *v29; // rcx
  __int64 v30; // rdx
  const UCHAR *v31; // rdx
  int v32; // r12d
  __int64 v33; // rdx
  const UCHAR *v34; // rbx
  int v35; // ebx
  __int64 v36; // rsi
  _KPROCESS *v37; // rcx
  __int64 v38; // rdi
  int v39; // ebp
  ULONGLONG ProcessStartKey; // rax
  __int64 v42; // [rsp+20h] [rbp-C8h]
  PVOID P; // [rsp+28h] [rbp-C0h]
  __int64 v44; // [rsp+60h] [rbp-88h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+68h] [rbp-80h] BYREF
  int v46[2]; // [rsp+70h] [rbp-78h]
  int v47[2]; // [rsp+78h] [rbp-70h]
  unsigned __int128 v48; // [rsp+80h] [rbp-68h] BYREF

  v9 = a4;
  *(_QWORD *)v46 = a1;
  v10 = a4;
  *(_QWORD *)v47 = a3;
  LODWORD(v44) = a4;
  if ( a4 != -1 )
  {
    v9 = a4 + a5;
  }
  ProcNumber = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    v14 = ((unsigned __int64)CurrentProcessorNumber << 7) + UdpMessageIndicationPool;
    if ( !*(_BYTE *)(v14 + 304) )
    {
      PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v14 + 192);
    }
    v15 = (_LOOKASIDE_LIST_EX *)(v14 + 192);
  }
  else
  {
    v16 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v17 = UdpMessageIndicationPool + (v16 | 0x40);
    if ( !*(_BYTE *)(v16 + UdpMessageIndicationPool + 176) )
    {
      PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v17);
    }
    v15 = (_LOOKASIDE_LIST_EX *)v17;
  }
  v18 = ExAllocateFromLookasideListEx(v15);
  if ( v18 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    {
      v19 = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    }
    else
    {
      v19 = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v19 )
    {
      v18[72] = CurrentProcessorNumber;
    }
    *((_QWORD *)v18 + 9) = *(_QWORD *)(a6 + 8);
    *(_QWORD *)v18 = 0LL;
    *((_QWORD *)v18 + 1) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
    *((_DWORD *)v18 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *((_QWORD *)v18 + 3) = a8;
    *((_QWORD *)v18 + 7) = v18 + 40;
    *((_QWORD *)v18 + 6) = v18 + 56;
    *((_QWORD *)v18 + 8) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(a6 + 8) + 248LL) & 0x7FFFFFFFFFFFFFFFLL;
      if ( v20 )
      {
        if ( v18 != (_WORD *)-64LL )
        {
          *((_QWORD *)v18 + 8) = v20;
        }
        if ( a2 && Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipEtwTransferActivity(v20, a2, 25);
        }
      }
    }
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 40) + 24LL),
      *(_QWORD *)(a2 + 40) != *(_QWORD *)v46,
      (__int64)(v18 + 40),
      **(IN6_ADDR ***)(*(_QWORD *)(a6 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL) + 8LL),
      a7[1]);
    v21 = a7;
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 40) + 24LL),
      *(_QWORD *)(a2 + 40) != *(_QWORD *)v46,
      (__int64)(v18 + 56),
      *(IN6_ADDR **)(a6 + 24),
      *(_DWORD *)(a6 + 20),
      *a7);
    if ( v9 )
    {
      if ( v9 > 0x88 )
      {
        AncillaryDataAf = (char *)InetAllocateAndQueryAncillaryDataAf(
                                    *(__int64 *)v46,
                                    *(__int64 *)v47,
                                    a6,
                                    a5,
                                    (int *)&v44,
                                    0LL);
      }
      else
      {
        AncillaryDataAf = (char *)InetAllocateAndQueryAncillaryDataAf(
                                    *(__int64 *)v46,
                                    *(__int64 *)v47,
                                    a6,
                                    a5,
                                    (int *)&v44,
                                    v18 + 76);
      }
      v10 = v44;
      v22 = AncillaryDataAf;
    }
    else
    {
      *((_DWORD *)v18 + 10) = 0;
      v22 = 0LL;
    }
    *((_QWORD *)v18 + 4) = v22;
    if ( a5 && v22 )
    {
      v24 = *(_DWORD *)(a2 + 24);
      v25 = &v22[v10];
      v26 = a5;
      if ( (v24 & 0x40000) != 0 && a5 >= 0x18 )
      {
        *((_DWORD *)v25 + 2) = 0xFFFF;
        *((_DWORD *)v25 + 3) = 12298;
        *(_QWORD *)v25 = 24LL;
        *((_QWORD *)v25 + 2) = *(_QWORD *)(*(_QWORD *)(a6 + 8) + 352LL);
        v25 += 24;
        v26 = a5 - 24;
      }
      if ( (v24 & 0x80000) != 0 && v26 >= 0x18 )
      {
        *((_DWORD *)v25 + 2) = 0xFFFF;
        *((_DWORD *)v25 + 3) = 12305;
        *(_QWORD *)v25 = 20LL;
        *((_PROCESSOR_NUMBER *)v25 + 4) = ProcNumber;
        v25 += 24;
        v26 -= 24;
      }
      if ( a9 )
      {
        if ( v26 >= 0x18 )
        {
          v27 = *(unsigned __int16 *)(*(_QWORD *)(a6 + 8) + 282LL);
          if ( (_WORD)v27 )
          {
            if ( !UroDisabledMask )
            {
              *((_DWORD *)v25 + 2) = 17;
              v26 -= 24;
              *((_DWORD *)v25 + 3) = 3;
              *(_QWORD *)v25 = 20LL;
              *((_DWORD *)v25 + 4) = v27;
            }
          }
        }
      }
      *((_DWORD *)v18 + 10) = v10 + a5 - v26;
    }
    else
    {
      *((_DWORD *)v18 + 10) = v10;
    }
    if ( dword_14022C424 )
    {
      v48 = 0LL;
      if ( (unk_140236823 & 1) != 0 )
      {
        ProcessId = PsGetProcessId(*(PEPROCESS *)(a2 + 48));
        v29 = (unsigned __int16 *)*((_QWORD *)v18 + 6);
        *(_QWORD *)v47 = ProcessId;
        v30 = *v29;
        if ( (unsigned int)v30 >= 0x23 )
        {
          v31 = sockaddr_size;
        }
        else
        {
          v31 = &sockaddr_size[v30];
        }
        v32 = *v31;
        v33 = **((unsigned __int16 **)v18 + 7);
        v34 = &sockaddr_size[v33];
        if ( (unsigned int)v33 >= 0x23 )
        {
          v34 = sockaddr_size;
        }
        v35 = *v34;
        v36 = *((_QWORD *)v18 + 7);
        v37 = *(_KPROCESS **)(a2 + 48);
        v38 = *((_QWORD *)v18 + 6);
        v39 = *((_DWORD *)v18 + 6);
        v48 = (unsigned __int64)a2;
        ProcessStartKey = PsGetProcessStartKey(v37);
        LODWORD(P) = v39;
        LODWORD(v42) = 0;
        McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
          (const GUID *)&v48,
          a2,
          v42,
          P,
          v35,
          v36,
          v32,
          v38,
          v47[0],
          ProcessStartKey);
        v21 = a7;
      }
    }
    if ( qword_1402358E8 )
    {
      InetTraceBasicDataCore(
        (__int64)&UdpInetTransport,
        0x80Bu,
        *(_KPROCESS **)(a2 + 48),
        *((_QWORD *)v18 + 3),
        *(_WORD *)(*(_QWORD *)v46 + 24LL),
        *(_DWORD **)(a6 + 24),
        **(_DWORD ***)(*(_QWORD *)(a6 + 32) + 16LL),
        *v21,
        v21[1]);
    }
  }
  return v18;
}
