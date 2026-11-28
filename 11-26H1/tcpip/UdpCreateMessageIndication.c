/*
 * XREFs of UdpCreateMessageIndication @ 0x140130590
 * Callers:
 *     UdpReceiveControlMessages @ 0x1400252E4 (UdpReceiveControlMessages.c)
 *     UdpCreateMessageIndications @ 0x14013024C (UdpCreateMessageIndications.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1400343A8 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     InetTraceBasicDataCore @ 0x140044E30 (InetTraceBasicDataCore.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1400ECAD0 (InetAllocateAndQueryAncillaryDataAf.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  __int64 v12; // rcx
  unsigned __int16 CurrentProcessorNumber; // bp
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v15; // rsi
  struct _LOOKASIDE_LIST_EX *v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rsi
  _WORD *v19; // r14
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int16 *v23; // rsi
  char *v24; // rcx
  char *AncillaryDataAf; // rax
  int v26; // r8d
  char *v27; // rdx
  unsigned int v28; // ecx
  int v29; // r8d
  HANDLE ProcessId; // rax
  unsigned __int16 *v31; // rcx
  __int64 v32; // rdx
  const UCHAR *v33; // rdx
  int v34; // r12d
  __int64 v35; // rdx
  const UCHAR *v36; // rbx
  int v37; // ebx
  __int64 v38; // rsi
  __int64 v39; // rcx
  __int64 v40; // rdi
  int v41; // ebp
  __int64 ProcessStartKey; // rax
  __int64 v44; // [rsp+20h] [rbp-C8h]
  PVOID P; // [rsp+28h] [rbp-C0h]
  __int64 v46; // [rsp+60h] [rbp-88h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+68h] [rbp-80h] BYREF
  int v48[2]; // [rsp+70h] [rbp-78h]
  int v49[2]; // [rsp+78h] [rbp-70h]
  __int128 v50; // [rsp+80h] [rbp-68h] BYREF

  v9 = a4;
  *(_QWORD *)v48 = a1;
  v10 = a4;
  *(_QWORD *)v49 = a3;
  LODWORD(v46) = a4;
  if ( a4 != -1 )
    v9 = a4 + a5;
  ProcNumber = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v12);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v15 = ((unsigned __int64)CurrentProcessorNumber << 7) + UdpMessageIndicationPool;
    if ( !*(_BYTE *)(v15 + 304) )
      PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v15 + 192);
    v16 = (struct _LOOKASIDE_LIST_EX *)(v15 + 192);
  }
  else
  {
    v17 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v18 = UdpMessageIndicationPool + (v17 | 0x40);
    if ( !*(_BYTE *)(v17 + UdpMessageIndicationPool + 176) )
      PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v18);
    v16 = (struct _LOOKASIDE_LIST_EX *)v18;
  }
  v19 = ExAllocateFromLookasideListEx(v16);
  if ( v19 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
      v21 = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    else
      v21 = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v20);
    if ( v21 )
      v19[72] = CurrentProcessorNumber;
    *((_QWORD *)v19 + 9) = *(_QWORD *)(a6 + 8);
    *(_QWORD *)v19 = 0LL;
    *((_QWORD *)v19 + 1) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
    *((_DWORD *)v19 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
    *((_QWORD *)v19 + 3) = a8;
    *((_QWORD *)v19 + 7) = v19 + 40;
    *((_QWORD *)v19 + 6) = v19 + 56;
    *((_QWORD *)v19 + 8) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v22 = *(_QWORD *)(*(_QWORD *)(a6 + 8) + 248LL) & 0x7FFFFFFFFFFFFFFFLL;
      if ( v22 )
      {
        if ( v19 != (_WORD *)-64LL )
          *((_QWORD *)v19 + 8) = v22;
        if ( a2 && Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v22, a2, 25);
      }
    }
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 40) + 24LL),
      *(_QWORD *)(a2 + 40) != *(_QWORD *)v48,
      (__int64)(v19 + 40),
      **(IN6_ADDR ***)(*(_QWORD *)(a6 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 16LL) + 8LL),
      a7[1]);
    v23 = a7;
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 40) + 24LL),
      *(_QWORD *)(a2 + 40) != *(_QWORD *)v48,
      (__int64)(v19 + 56),
      *(IN6_ADDR **)(a6 + 24),
      *(_DWORD *)(a6 + 20),
      *a7);
    if ( v9 )
    {
      if ( v9 > 0x88 )
        AncillaryDataAf = (char *)InetAllocateAndQueryAncillaryDataAf(
                                    *(__int64 *)v48,
                                    *(__int64 *)v49,
                                    a6,
                                    a5,
                                    (int *)&v46,
                                    0LL);
      else
        AncillaryDataAf = (char *)InetAllocateAndQueryAncillaryDataAf(
                                    *(__int64 *)v48,
                                    *(__int64 *)v49,
                                    a6,
                                    a5,
                                    (int *)&v46,
                                    v19 + 76);
      v10 = v46;
      v24 = AncillaryDataAf;
    }
    else
    {
      *((_DWORD *)v19 + 10) = 0;
      v24 = 0LL;
    }
    *((_QWORD *)v19 + 4) = v24;
    if ( a5 && v24 )
    {
      v26 = *(_DWORD *)(a2 + 24);
      v27 = &v24[v10];
      v28 = a5;
      if ( (v26 & 0x40000) != 0 && a5 >= 0x18 )
      {
        *((_DWORD *)v27 + 2) = 0xFFFF;
        *((_DWORD *)v27 + 3) = 12298;
        *(_QWORD *)v27 = 24LL;
        *((_QWORD *)v27 + 2) = *(_QWORD *)(*(_QWORD *)(a6 + 8) + 352LL);
        v27 += 24;
        v28 = a5 - 24;
      }
      if ( (v26 & 0x80000) != 0 && v28 >= 0x18 )
      {
        *((_DWORD *)v27 + 2) = 0xFFFF;
        *((_DWORD *)v27 + 3) = 12305;
        *(_QWORD *)v27 = 20LL;
        *((_PROCESSOR_NUMBER *)v27 + 4) = ProcNumber;
        v27 += 24;
        v28 -= 24;
      }
      if ( a9 )
      {
        if ( v28 >= 0x18 )
        {
          v29 = *(unsigned __int16 *)(*(_QWORD *)(a6 + 8) + 282LL);
          if ( (_WORD)v29 )
          {
            if ( !UroDisabledMask )
            {
              *((_DWORD *)v27 + 2) = 17;
              v28 -= 24;
              *((_DWORD *)v27 + 3) = 3;
              *(_QWORD *)v27 = 20LL;
              *((_DWORD *)v27 + 4) = v29;
            }
          }
        }
      }
      *((_DWORD *)v19 + 10) = v10 + a5 - v28;
    }
    else
    {
      *((_DWORD *)v19 + 10) = v10;
    }
    if ( dword_14022C424 )
    {
      v50 = 0LL;
      if ( (byte_140236823 & 1) != 0 )
      {
        ProcessId = PsGetProcessId(*(PEPROCESS *)(a2 + 48));
        v31 = (unsigned __int16 *)*((_QWORD *)v19 + 6);
        *(_QWORD *)v49 = ProcessId;
        v32 = *v31;
        if ( (unsigned int)v32 >= 0x23 )
          v33 = sockaddr_size;
        else
          v33 = &sockaddr_size[v32];
        v34 = *v33;
        v35 = **((unsigned __int16 **)v19 + 7);
        v36 = &sockaddr_size[v35];
        if ( (unsigned int)v35 >= 0x23 )
          v36 = sockaddr_size;
        v37 = *v36;
        v38 = *((_QWORD *)v19 + 7);
        v39 = *(_QWORD *)(a2 + 48);
        v40 = *((_QWORD *)v19 + 6);
        v41 = *((_DWORD *)v19 + 6);
        v50 = (unsigned __int64)a2;
        ProcessStartKey = PsGetProcessStartKey(v39);
        LODWORD(P) = v41;
        LODWORD(v44) = 0;
        McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&UDP_ENDPOINT_RECEIVE_MESSAGES_V1,
          (__int64)&v50,
          a2,
          v44,
          P,
          v37,
          v38,
          v34,
          v40,
          v49[0],
          ProcessStartKey);
        v23 = a7;
      }
    }
    if ( qword_1402358E8 )
      InetTraceBasicDataCore(
        (__int64)&UdpInetTransport,
        0x80Bu,
        *(struct _KPROCESS **)(a2 + 48),
        *((_QWORD *)v19 + 3),
        *(_WORD *)(*(_QWORD *)v48 + 24LL),
        *(_DWORD **)(a6 + 24),
        **(_DWORD ***)(*(_QWORD *)(a6 + 32) + 16LL),
        *v23,
        v23[1]);
  }
  return v19;
}
