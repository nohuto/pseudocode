/*
 * XREFs of TcpReceiveSack @ 0x14013DEF0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x140033CEC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x140043A8C (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpSendTrackerMarkTransmits @ 0x140043E30 (TcpSendTrackerMarkTransmits.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpUpdateRtt @ 0x1400DDC00 (TcpUpdateRtt.c)
 *     TcpSendTrackerDetectLoss @ 0x1400F6730 (TcpSendTrackerDetectLoss.c)
 *     TcpSendTrackerUpdateReoWnd @ 0x1400F6950 (TcpSendTrackerUpdateReoWnd.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400F6C14 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x140121E3C (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012A940 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

bool __fastcall TcpReceiveSack(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v8; // r12
  unsigned int v9; // ecx
  int MicrosecondCount; // ebx
  unsigned __int64 v11; // r13
  __int64 v13; // rax
  int v14; // ebp
  int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int32 v20; // r15d
  unsigned __int32 v21; // r12d
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  unsigned int v25; // edx
  int v26; // eax
  __int64 v27; // rbp
  unsigned int *v28; // r15
  int v29; // edx
  int v30; // ecx
  int v31; // r9d
  bool v32; // cf
  int v33; // r8d
  char v34; // dl
  int updated; // eax
  unsigned __int8 v36; // al
  unsigned int v37; // ecx
  unsigned int v38; // ebx
  bool v39; // zf
  unsigned int v40; // ebx
  unsigned int v41; // edx
  int v42; // r10d
  int v43; // eax
  BOOL v44; // r11d
  __int64 v45; // [rsp+20h] [rbp-118h]
  __int64 v46; // [rsp+28h] [rbp-110h]
  __int64 v47; // [rsp+30h] [rbp-108h]
  unsigned int v48; // [rsp+30h] [rbp-108h]
  __int64 v49; // [rsp+38h] [rbp-100h]
  unsigned int v50; // [rsp+38h] [rbp-100h]
  __int64 v51; // [rsp+40h] [rbp-F8h]
  __int64 v52; // [rsp+48h] [rbp-F0h]
  __int64 v53; // [rsp+50h] [rbp-E8h]
  int v54; // [rsp+70h] [rbp-C8h]
  unsigned int v56; // [rsp+84h] [rbp-B4h]
  unsigned int v57; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+90h] [rbp-A8h]
  unsigned int v59; // [rsp+98h] [rbp-A0h]
  unsigned int *v60; // [rsp+A0h] [rbp-98h]
  unsigned int *v61; // [rsp+A8h] [rbp-90h]
  _BYTE *v62; // [rsp+B0h] [rbp-88h]
  __int64 v63; // [rsp+B8h] [rbp-80h]
  unsigned __int128 v64; // [rsp+C0h] [rbp-78h] BYREF
  GUID v65; // [rsp+D0h] [rbp-68h] BYREF
  GUID v66; // [rsp+E0h] [rbp-58h] BYREF

  v58 = a6;
  v8 = a3;
  v62 = a7;
  v56 = *a5;
  v9 = *a4;
  v61 = a4;
  v63 = a3;
  v60 = a5;
  MicrosecondCount = TcpQueryMicrosecondCount(v9, 0);
  v57 = 0;
  v11 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(v8 + 8) + 1LL) - 2) >> 3;
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 20LL) += v11;
  }
  if ( !(_DWORD)v11 )
    return 0;
  v13 = *(_QWORD *)(v8 + 8);
  v14 = _byteswap_ulong(*(_DWORD *)(v13 + 2));
  v15 = _byteswap_ulong(*(_DWORD *)(v13 + 6));
  v16 = v11 - 1;
  v17 = 0;
  v59 = v11 - 1;
  do
  {
    if ( v17 >= v16 )
    {
      v21 = 0;
      v20 = 0;
    }
    else
    {
      v18 = *(_QWORD *)(v8 + 8);
      v19 = v17 + 1;
      v20 = _byteswap_ulong(*(_DWORD *)(v18 + 8 * v19 + 2));
      v21 = _byteswap_ulong(*(_DWORD *)(v18 + 8 * v19 + 6));
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v65 = 0LL;
      if ( (byte_140236822 & 0x40) != 0 )
      {
        LODWORD(v51) = v15;
        LODWORD(v49) = v14;
        LODWORD(v47) = a2;
        LODWORD(v46) = *(_DWORD *)(a1 + 144);
        LODWORD(v45) = *(_DWORD *)(a1 + 136);
        *(_QWORD *)&v65.Data1 = a1;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RECEIVE_SACK_BLOCK,
          &v65,
          a1,
          v45,
          v46,
          v47,
          v49,
          v51);
      }
    }
    if ( v14 - v15 < 0 )
    {
      if ( !v17 && (v14 - a2 < 0 || (unsigned int)v11 > 1 && (int)(v14 - v20) >= 0 && (int)(v15 - v21) <= 0) )
      {
        *(_DWORD *)(a1 + 808) |= 0x1000000u;
        ++*(_BYTE *)(a1 + 755);
        goto LABEL_52;
      }
      v22 = *(_DWORD *)(a1 + 136);
      if ( v14 - v22 < 0 || (v23 = *(_DWORD *)(a1 + 144), v14 - v23 >= 0) )
      {
        if ( v15 - v22 <= 0 )
          goto LABEL_52;
        if ( v15 - *(_DWORD *)(a1 + 144) > 0 )
          goto LABEL_52;
        if ( v14 - v22 < 0 )
        {
          v14 = *(_DWORD *)(a1 + 136);
          if ( v22 - v15 >= 0 )
            goto LABEL_52;
        }
      }
      else if ( v15 - v23 > 0 )
      {
        v15 = *(_DWORD *)(a1 + 144);
      }
      if ( !v17 && v15 - *(_DWORD *)(a1 + 944) <= 0 )
        *v62 = 1;
      if ( v15 - *(_DWORD *)(a1 + 944) > 0 )
        *(_DWORD *)(a1 + 808) |= 0x400000u;
      if ( (*(_DWORD *)(a1 + 124) & 0x200) == 0
        && (*(_DWORD *)(a1 + 808) & 0x10000) == 0
        && (*(_DWORD *)(a1 + 120) & 0x2000000) != 0 )
      {
        v24 = *(_DWORD *)(a1 + 188);
        if ( v24 - v14 >= 0 && v24 - v15 <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
          {
            v66 = 0LL;
            if ( byte_140236822 < 0 )
            {
              HIDWORD(v47) = 0;
              LODWORD(v45) = v24;
              *(_QWORD *)&v66.Data1 = a1;
              McTemplateK0pqqzq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_BH_DETECT_FULL_SIZE_ACK,
                &v66,
                a1,
                v45);
            }
          }
          *(_DWORD *)(a1 + 808) |= 0x10000u;
          TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
        }
      }
      v25 = TcpSendTrackerSackLimit;
      *(_WORD *)(a1 + 128) &= ~0x80u;
      if ( *(_DWORD *)(a1 + 1060) < v25 )
      {
        v26 = TcpSendTrackerMarkTransmits(
                (int *)(a1 + 968),
                v14,
                v15,
                MicrosecondCount,
                0LL,
                1,
                *(_DWORD *)(a1 + 720),
                &v57,
                (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
                v58);
        *v60 += v26;
      }
      else
      {
        ++*((_QWORD *)TcpipGlobalCounters + 40 * *v61 + 16);
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v64 = 0LL;
          if ( (byte_140236822 & 0x40) != 0 )
          {
            LODWORD(v53) = v25;
            LODWORD(v52) = *(_DWORD *)(a1 + 1060);
            LODWORD(v51) = v15;
            LODWORD(v49) = v14;
            LODWORD(v47) = a2;
            LODWORD(v46) = *(_DWORD *)(a1 + 144);
            LODWORD(v45) = *(_DWORD *)(a1 + 136);
            *(_QWORD *)&v64 = a1;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SEND_TRACKER_SACK_LIMIT_REACHED,
              (const GUID *)&v64,
              a1,
              v45,
              v46,
              v47,
              v49,
              v51,
              v52,
              v53);
          }
        }
      }
    }
LABEL_52:
    v16 = v59;
    ++v17;
    v15 = v21;
    v8 = v63;
    v14 = v20;
  }
  while ( v17 < (unsigned int)v11 );
  v27 = v58;
  if ( v57 )
    TcpUpdateRtt(a1, MicrosecondCount - v57, v58);
  v28 = v60;
  v29 = *(_DWORD *)(a1 + 124);
  v30 = v29 & 0xC0000;
  if ( (v29 & 0xC0000) == 0x80000 )
    goto LABEL_64;
  v31 = *(_DWORD *)(a1 + 144);
  v32 = (v29 & 0x3FC00u) < 0xC00;
  v50 = *(_DWORD *)(a1 + 712) >> 3;
  v48 = *(_DWORD *)(a1 + 720);
  v33 = *(_DWORD *)(a1 + 136);
  v34 = HIBYTE(*(_DWORD *)(a1 + 808)) & 1;
  v57 = 0;
  updated = TcpSendTrackerUpdateReoWnd(a1 + 968, v34, v33, v31, v30 == 0x40000, !v32, v48, v50);
  v36 = TcpSendTrackerDetectLoss(a1 + 968, updated, MicrosecondCount, &v57, v27);
  v37 = v57;
  *(_DWORD *)(a1 + 808) ^= ((*(_DWORD *)(a1 + 808) | (v36 << 23)) ^ *(_DWORD *)(a1 + 808)) & 0x800000;
  if ( !v37 )
  {
LABEL_64:
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 )
      goto LABEL_69;
    v40 = v56;
    if ( byte_140236822 < 0 )
    {
      v41 = *(_DWORD *)(a1 + 808);
      v42 = *(unsigned __int8 *)(a1 + 755);
      v54 = *v28 - v56;
      v43 = *(_DWORD *)(a1 + 124);
      v44 = *v28 > v56;
      v64 = (unsigned __int64)a1;
      LODWORD(v53) = v11;
      LODWORD(v52) = (v43 & 0xC0000) == 0x40000;
      LODWORD(v51) = (v41 >> 23) & 1;
      LODWORD(v49) = *(_DWORD *)(a1 + 1052);
      LODWORD(v47) = a2;
      LODWORD(v46) = *(_DWORD *)(a1 + 144);
      LODWORD(v45) = *(_DWORD *)(a1 + 136);
      McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RECEIVE_SACK_V1,
        (const GUID *)&v64,
        a1,
        v45,
        v46,
        v47,
        v49,
        v51,
        v52,
        v53,
        v42,
        v44,
        *(_DWORD *)(a1 + 944),
        v54);
    }
  }
  else
  {
    *(_WORD *)(a1 + 128) = *(_WORD *)(a1 + 128) & 0xFF9F | 0x40;
    if ( *(_DWORD *)(a1 + 712) >> 3 < v37 )
      v37 = *(_DWORD *)(a1 + 712) >> 3;
    v38 = v37 / 0x3E8 + 3;
    TcpStartTimerTcbInternal(a1, 0LL, v38, v61[1], *v61, 0);
    if ( dword_14022C424 )
    {
      if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_140236822 < 0 )
      {
        LODWORD(v52) = v38;
        v39 = (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000;
        v64 = (unsigned __int64)a1;
        LODWORD(v51) = v39;
        LODWORD(v49) = (*(_DWORD *)(a1 + 808) >> 23) & 1;
        LODWORD(v47) = *(_DWORD *)(a1 + 1052);
        LODWORD(v46) = *(_DWORD *)(a1 + 144);
        LODWORD(v45) = *(_DWORD *)(a1 + 136);
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_ARM_RACK_TIMER,
          (__int64)&v64,
          a1,
          v45,
          v46,
          v47,
          v49,
          v51,
          v52);
      }
      goto LABEL_64;
    }
LABEL_69:
    v40 = v56;
  }
  return *v28 > v40;
}
