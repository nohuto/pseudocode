/*
 * XREFs of UdpSegmentMessage @ 0x1400F7908
 * Callers:
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 * Callees:
 *     UdpCreateDatagram @ 0x1400F7E30 (UdpCreateDatagram.c)
 *     McTemplateK0pqxqqqqq_EtwWriteTransfer @ 0x140115158 (McTemplateK0pqxqqqqq_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x140115E10 (TcpipTransferActivityIDToNBL.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall UdpSegmentMessage(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int16 a8,
        unsigned int a9,
        __int64 a10,
        char a11,
        char a12,
        _DWORD *a13,
        unsigned int a14,
        __int64 a15,
        unsigned int a16)
{
  int v16; // r10d
  __int64 v17; // rbp
  char v18; // r12
  _QWORD *v20; // rdi
  unsigned __int64 v21; // r14
  char v22; // r11
  int v23; // eax
  int v24; // edx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 NetBufferMdlAndData; // rbp
  int v32; // ebx
  unsigned __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 v35; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned int v39; // eax
  __int64 v40; // r10
  __int64 *v41; // rcx
  __int64 (__fastcall *v42)(_QWORD *, __int64, unsigned __int8); // [rsp+20h] [rbp-F8h]
  __int64 v43; // [rsp+28h] [rbp-F0h]
  int v44; // [rsp+30h] [rbp-E8h]
  int v45; // [rsp+38h] [rbp-E0h]
  unsigned int v46; // [rsp+60h] [rbp-B8h]
  unsigned int v47; // [rsp+64h] [rbp-B4h]
  int v48; // [rsp+68h] [rbp-B0h]
  unsigned int v49; // [rsp+6Ch] [rbp-ACh]
  unsigned int v50; // [rsp+70h] [rbp-A8h]
  char v51; // [rsp+74h] [rbp-A4h]
  int v52; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v53; // [rsp+84h] [rbp-94h]
  __int64 v54; // [rsp+88h] [rbp-90h]
  __int64 *v55; // [rsp+90h] [rbp-88h]
  __int64 v56; // [rsp+98h] [rbp-80h]
  __int64 v57; // [rsp+A0h] [rbp-78h]
  _DWORD *v58; // [rsp+A8h] [rbp-70h]
  __int128 v59; // [rsp+B0h] [rbp-68h] BYREF

  v16 = 0;
  v17 = a6;
  v18 = 0;
  v20 = (_QWORD *)*a3;
  v21 = *(_QWORD *)(a1 + 24);
  v57 = a5;
  v58 = a13;
  v53 = a14;
  *(_QWORD *)&v59 = *(_QWORD *)(a1 + 8);
  v22 = 0;
  v23 = *(_DWORD *)(a1 + 16);
  v54 = a2;
  v24 = 0;
  v52 = v23;
  v55 = a4;
  v50 = 0;
  v56 = a1;
  v49 = 0;
  v46 = 0;
  v47 = 0;
  v51 = 0;
  v48 = 0;
  while ( 1 )
  {
    v26 = *(unsigned int *)(a10 + 8);
    if ( !(_DWORD)v26 )
      break;
    v29 = *(unsigned int *)(a10 + 16);
    if ( v21 <= v29 )
    {
      if ( *(_BYTE *)(a10 + 20) || v21 <= v26 )
      {
        v28 = v21;
      }
      else
      {
        v28 = v21 - v21 % v26;
        if ( v21 >= v21 % v26 )
          v48 = v16 + 1;
      }
    }
    else
    {
      v28 = (unsigned int)v29 - (unsigned int)v29 % (unsigned int)v26;
    }
    v30 = *(unsigned int *)(a10 + 12);
    if ( (_DWORD)v30 && v28 >= v30 )
    {
      v18 = 1;
    }
    else
    {
      v18 = 0;
      v28 = v21;
      if ( v21 >= v26 )
        v28 = *(unsigned int *)(a10 + 8);
    }
LABEL_19:
    if ( a11 )
    {
      NetBufferMdlAndData = v20[1];
    }
    else
    {
      if ( !v18 && !*((_DWORD *)v20 + 80) )
      {
        NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(qword_140230870, 80LL, 8LL, 0LL);
        if ( !NetBufferMdlAndData )
        {
          v32 = -1073741670;
LABEL_25:
          v17 = a6;
LABEL_26:
          v24 = v46;
          LOBYTE(v16) = v48;
          v22 = v47;
          goto LABEL_27;
        }
        goto LABEL_35;
      }
      v43 = 0LL;
      v42 = UdpSendMessagesDatagramsComplete;
      v37 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_140230878, 80LL, 8LL);
      v20 = (_QWORD *)v37;
      if ( !v37 )
      {
        v32 = -1073741670;
        goto LABEL_26;
      }
      NetBufferMdlAndData = *(_QWORD *)(v37 + 8);
    }
    if ( v18 )
    {
      v38 = a10 + 24;
      goto LABEL_36;
    }
LABEL_35:
    v38 = 0LL;
LABEL_36:
    LOBYTE(v45) = a12;
    LOBYTE(v44) = v28 < v21;
    LOWORD(v43) = a8;
    LOWORD(v42) = a7;
    v32 = UdpCreateDatagram(NetBufferMdlAndData, &v59, &v52, (unsigned int)v28, v42, v43, v44, v45, v38, a10);
    if ( v32 < 0 )
    {
      if ( v20 == (_QWORD *)*a3 )
      {
        if ( NetBufferMdlAndData != v20[1] )
          NetioFreeNetBuffer(NetBufferMdlAndData, 0LL);
      }
      else
      {
        NetioFreeNetBufferList(v20, 0LL);
      }
      goto LABEL_25;
    }
    if ( NetBufferMdlAndData == v20[1] )
    {
      v20[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
          TcpipTransferActivityIDToNBL(v20, a15, a16);
      }
    }
    v22 = v47;
    if ( v18 )
    {
      v50 += v28;
      *((_DWORD *)v20 + 80) = (*((_DWORD *)v20 + 80) ^ (*(_DWORD *)(a10 + 8) ^ *((_DWORD *)v20 + 80)) & 0xFFFFF) & 0xC00FFFFF;
      v39 = (unsigned int)(v28 + *(_DWORD *)(a10 + 8) - 1) / *(_DWORD *)(a10 + 8);
      v49 += v39;
      v22 = v39 + v47;
      ++v51;
      v47 += v39;
LABEL_43:
      v24 = v46;
      goto LABEL_44;
    }
    ++v49;
    if ( !*(_DWORD *)(a10 + 8) )
      goto LABEL_43;
    v24 = v46;
    if ( v28 != *(_QWORD *)(v56 + 24) )
    {
      v50 += v28;
      v24 = ++v46;
    }
LABEL_44:
    v40 = v54;
    if ( v20 == (_QWORD *)*a3 )
    {
      v41 = v55;
    }
    else
    {
      *(_QWORD *)(v20[2] + *(unsigned __int16 *)(v20[2] + 10LL) + 16LL) = v54;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v40 + 40)) <= 1 )
        __fastfail(0xEu);
      v41 = v55;
      *(_QWORD *)*a3 = v20;
      *a3 = v20;
      *v41 = (__int64)(v20 + 1);
    }
    *(_QWORD *)*v41 = NetBufferMdlAndData;
    *v41 = NetBufferMdlAndData;
    *(_QWORD *)(v40 + 24) += v28;
    v17 = a6;
    v16 = v48;
    v21 -= v28;
    if ( !v21 )
      goto LABEL_27;
    a11 = 0;
  }
  v27 = 65527LL;
  if ( *(_WORD *)(v17 + 24) != 23 )
    v27 = 65507LL;
  if ( v21 <= v27 )
  {
    v28 = v21;
    goto LABEL_19;
  }
  v32 = -1073741306;
LABEL_27:
  if ( dword_14022C424 )
  {
    v59 = 0LL;
    if ( (byte_140236822 & 0x40) != 0 )
    {
      *(_QWORD *)&v59 = v57;
      McTemplateK0pqxqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v24,
        (unsigned int)&v59,
        v57,
        *(_DWORD *)(a10 + 8),
        *(_QWORD *)(v56 + 24),
        v51,
        v22,
        v24,
        v16,
        v32);
    }
  }
  v33 = (unsigned __int64)v53 << 7;
  v34 = 5LL * v53;
  v35 = (unsigned __int64)v53 << 8;
  *v58 += v49;
  ++*((_QWORD *)TcpipGlobalCounters + 8 * v34 + 24);
  *(_QWORD *)(v33 + *(_QWORD *)(v17 + 128) + 32) += v49;
  *(_QWORD *)(v33 + *(_QWORD *)(v17 + 128) + 48) += v46;
  *(_QWORD *)(v33 + *(_QWORD *)(v17 + 128) + 56) += v47;
  *(_QWORD *)((char *)TcpipGlobalCountersEx + v35 + 232) += v50;
  return (unsigned int)v32;
}
