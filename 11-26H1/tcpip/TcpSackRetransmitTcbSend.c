/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x140050310
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     TcpRackTimeout @ 0x1400F6564 (TcpRackTimeout.c)
 *     TcpPacingTimeout @ 0x140135170 (TcpPacingTimeout.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpLocateTcbSend @ 0x14004F640 (TcpLocateTcbSend.c)
 *     IpNlpReferenceNextHop @ 0x140050270 (IpNlpReferenceNextHop.c)
 *     TcpSendTrackerGetNextRetransmits @ 0x140050B40 (TcpSendTrackerGetNextRetransmits.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400F6C14 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer @ 0x14011AC68 (McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpSackRetransmitTcbSend(_BYTE *SpinLock, __int64 *a2, unsigned int a3)
{
  __int64 v3; // r12
  __int64 v7; // rsi
  char *v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // r10
  unsigned int v11; // eax
  bool v12; // zf
  __int64 v13; // r9
  __int64 v14; // r11
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // esi
  unsigned int v19; // ecx
  signed __int64 v20; // rsi
  __int64 v21; // rdx
  unsigned int v22; // r15d
  unsigned __int64 v23; // rbx
  __int64 MicrosecondCount; // rax
  int v25; // r9d
  __int64 v26; // r13
  unsigned __int64 v27; // r8
  unsigned int v28; // r13d
  int v29; // ecx
  _DWORD *v30; // rdx
  __int64 NextRetransmits; // rax
  __int64 v32; // r13
  unsigned int v33; // edx
  char v34; // r12
  __int64 v35; // rbx
  volatile signed __int64 *v36; // rsi
  __int64 (__fastcall *v37)(unsigned int *); // rax
  unsigned int *v38; // rcx
  void (__fastcall *v39)(volatile signed __int64 *); // rax
  unsigned int v41; // eax
  int *v42; // rcx
  int *v43; // rdx
  unsigned int v44; // r13d
  __int64 v45; // rax
  __int64 v46; // rax
  __int128 v47; // xmm1
  __int64 v48; // xmm0_8
  __int64 v49; // [rsp+20h] [rbp-100h]
  int v50; // [rsp+20h] [rbp-100h]
  __int64 v51; // [rsp+28h] [rbp-F8h]
  int v52; // [rsp+28h] [rbp-F8h]
  __int64 v53; // [rsp+48h] [rbp-D8h]
  int v54; // [rsp+58h] [rbp-C8h]
  int v55; // [rsp+60h] [rbp-C0h]
  int v56; // [rsp+70h] [rbp-B0h]
  _BYTE v57[4]; // [rsp+A0h] [rbp-80h] BYREF
  _WORD v58[4]; // [rsp+A4h] [rbp-7Ch] BYREF
  int v59; // [rsp+ACh] [rbp-74h] BYREF
  unsigned int v60; // [rsp+B0h] [rbp-70h] BYREF
  int v61; // [rsp+B4h] [rbp-6Ch]
  __int128 v62; // [rsp+B8h] [rbp-68h] BYREF
  __int128 v63; // [rsp+C8h] [rbp-58h]
  __int64 v64; // [rsp+D8h] [rbp-48h]
  int *v65; // [rsp+E0h] [rbp-40h]
  __int64 v66; // [rsp+E8h] [rbp-38h] BYREF
  KSPIN_LOCK v67; // [rsp+F0h] [rbp-30h]
  _OWORD v68[2]; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v69; // [rsp+118h] [rbp-8h]
  unsigned __int128 v70; // [rsp+120h] [rbp+0h] BYREF
  __int128 v71; // [rsp+130h] [rbp+10h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v60 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = (char *)TimerTable + 240 * (unsigned int)v3;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v8 + 3) )
    {
      *((_QWORD *)v8 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * (unsigned int)v3);
      *((_QWORD *)v8 + 3) = v7;
    }
    v9 = *((_QWORD *)v8 + 2);
  }
  else
  {
    v9 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v10 = *((unsigned int *)SpinLock + 262);
  v11 = 0;
  v12 = (SpinLock[798] & 8) == 0;
  v66 = 0LL;
  v58[0] = 0;
  v57[0] = 0;
  v59 = 0;
  v62 = 0LL;
  LODWORD(v64) = 0;
  v63 = 0LL;
  if ( v12 )
  {
    v20 = *((unsigned int *)SpinLock + 49) - v10;
  }
  else
  {
    *((_DWORD *)SpinLock + 239) += a3;
    v13 = *((unsigned int *)SpinLock + 50);
    v14 = *((unsigned int *)SpinLock + 239);
    if ( (unsigned int)v10 > (unsigned int)v13 )
    {
      v41 = *((_DWORD *)SpinLock + 241);
      if ( !v41 )
        v41 = 1;
      v16 = v13 * v14 % (unsigned __int64)v41;
      v20 = v13 * v14 / (unsigned __int64)v41 - *((unsigned int *)SpinLock + 240);
    }
    else
    {
      v15 = *((_DWORD *)SpinLock + 240);
      v16 = v14 - v15;
      v17 = v14 - v15;
      if ( (unsigned int)v14 <= v15 )
        v17 = 0;
      if ( v17 > a3 )
      {
        if ( (unsigned int)v14 > v15 )
          v11 = v14 - v15;
      }
      else
      {
        v11 = a3;
      }
      v18 = *((_DWORD *)SpinLock + 44);
      v19 = v13 - v10;
      if ( (int)v13 - (int)v10 >= v18 + v11 )
      {
        if ( (unsigned int)v14 <= v15 || v16 <= a3 )
          v16 = a3;
        v19 = v18 + v16;
      }
      v20 = v19;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (char)SpinLock[804] < 0) )
    {
      v71 = 0LL;
      if ( (byte_14023682D & 1) != 0 )
      {
        v56 = *((_DWORD *)SpinLock + 240);
        HIWORD(v55) = WORD1(v20);
        HIWORD(v54) = WORD1(v10);
        *(_QWORD *)&v71 = SpinLock;
        McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v16,
          (unsigned int)&v71,
          (_DWORD)SpinLock);
      }
    }
  }
  if ( v20 > 0 )
  {
    v65 = 0LL;
    v21 = (v9 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v22 = 0;
    v23 = v9 / 0x3E8;
    if ( (unsigned __int64)v20 > 0xFFFFFFFF )
      LODWORD(v20) = -1;
    if ( (SpinLock[798] & 7) != 4 )
      goto LABEL_32;
    v67 = *((_QWORD *)SpinLock + 56);
    v61 = *((_DWORD *)SpinLock + 262);
    LOBYTE(v21) = *((_DWORD *)qword_140230818 + 16 * (unsigned __int64)(unsigned int)v3) == 0;
    MicrosecondCount = TcpQueryMicrosecondCount((unsigned int)v3, v21);
    v12 = (*((_DWORD *)SpinLock + 30) & 0x8000000) == 0;
    v25 = MicrosecondCount;
    v26 = *((unsigned int *)SpinLock + 126);
    *(_QWORD *)&v71 = MicrosecondCount;
    if ( v12 )
    {
      v28 = 16 * v26;
      LOBYTE(v27) = v28;
    }
    else
    {
      v27 = v26 * (unsigned __int64)(unsigned int)(MicrosecondCount - *((_DWORD *)SpinLock + 127)) / 0x3E8;
      v28 = v27;
      if ( !*((_WORD *)SpinLock + 406) )
      {
        v29 = 5000;
        if ( *((_DWORD *)SpinLock + 44) < 0x1388u )
          v29 = *((_DWORD *)SpinLock + 44);
        if ( (unsigned int)v27 < 4 * v29 )
        {
          if ( (unsigned int)v27 >= (unsigned int)v20 )
          {
LABEL_30:
            if ( (_DWORD)v20 )
            {
              *((_DWORD *)SpinLock + 30) |= 0x8000000u;
              *((_DWORD *)SpinLock + 127) = v25;
            }
LABEL_32:
            if ( !a2 )
            {
              v30 = (_DWORD *)*((_QWORD *)SpinLock + 4);
              a2 = &v66;
              if ( v30[7] != *((_DWORD *)SpinLock + 46)
                || v30[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v30 + 8LL) + 20LL) )
              {
                TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
              }
            }
            v58[0] = 0;
            v62 = 0LL;
            v64 = 0LL;
            v63 = 0LL;
            v69 = 0LL;
            memset(v68, 0, sizeof(v68));
            while ( (_DWORD)v20 )
            {
              NextRetransmits = TcpSendTrackerGetNextRetransmits(SpinLock + 968, (unsigned int)v20, &v59, &v60);
              v32 = NextRetransmits;
              if ( !NextRetransmits )
                break;
              if ( (*(_DWORD *)(NextRetransmits + 8) & 1) != 0 )
                *((_QWORD *)TcpipGlobalCounters + 40 * v3 + 15) += v60;
              v42 = v65;
              if ( v65 )
              {
                v43 = v65;
                v47 = v63;
                *(_OWORD *)v65 = v62;
                v48 = v64;
                *((_OWORD *)v42 + 1) = v47;
                *((_QWORD *)v42 + 4) = v48;
              }
              else
              {
                v43 = 0LL;
                v65 = (int *)v68;
              }
              LODWORD(v62) = v59;
              TcpLocateTcbSend((__int64)SpinLock, v43, (__int64)&v62);
              v53 = v32;
              v44 = v60;
              v45 = TcpBeginTcbSend(
                      (_DWORD)SpinLock,
                      (unsigned int)&v62,
                      v60,
                      16,
                      (__int64)v58,
                      (__int64)v57,
                      v3,
                      v23,
                      0LL,
                      v53);
              *a2 = v45;
              if ( !v45 )
              {
                LODWORD(v20) = 0;
                break;
              }
              do
                a2 = (__int64 *)*a2;
              while ( *a2 );
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || (char)SpinLock[804] < 0) )
              {
                v70 = 0LL;
                if ( byte_140236822 < 0 )
                {
                  LODWORD(v51) = v62;
                  LODWORD(v49) = v44;
                  *(_QWORD *)&v70 = SpinLock;
                  McTemplateK0pqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_SACK_RETRANSMIT_SEND,
                    (const GUID *)&v70,
                    (__int64)SpinLock,
                    v49,
                    v51);
                }
              }
              LODWORD(v20) = v20 - v44;
              v22 += v44;
            }
            if ( (*((_DWORD *)SpinLock + 30) & 0x80000) != 0
              || (v33 = *((_DWORD *)SpinLock + 44), (unsigned int)v20 < v33)
              || (int)(v33 + *((_DWORD *)SpinLock + 35) - *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 40)) >= 0
              || (int)(v33 + *((_DWORD *)SpinLock + 35) - *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 112)) >= 0 )
            {
              v34 = 0;
            }
            else
            {
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || (char)SpinLock[804] < 0) && byte_140236822 < 0 )
              {
                LODWORD(v51) = *((_DWORD *)SpinLock + 35);
                LODWORD(v49) = *((_DWORD *)SpinLock + 44);
                v70 = (unsigned __int64)SpinLock;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
                  (const GUID *)&v70,
                  (__int64)SpinLock,
                  v49,
                  v51);
              }
              v46 = TcpBeginTcbSend(
                      (_DWORD)SpinLock,
                      0,
                      *((_DWORD *)SpinLock + 44),
                      16,
                      (__int64)v58,
                      (__int64)v57,
                      v3,
                      v23,
                      0LL,
                      0LL);
              for ( *a2 = v46; *a2; a2 = (__int64 *)*a2 )
                ;
              v22 += *((_DWORD *)SpinLock + 44);
              v34 = 1;
            }
            *a2 = 0LL;
            v35 = v66;
            if ( v66 )
            {
              v36 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
              if ( v36 )
              {
                v37 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 120LL);
                v38 = (unsigned int *)*((_QWORD *)SpinLock + 115);
                if ( v37 == IpNlpReferenceNextHop )
                  IpNlpReferenceNextHop(v38);
                else
                  v37(v38);
              }
              if ( v34 )
                *((_DWORD *)SpinLock + 30) |= 0x80000u;
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              LOWORD(v56) = *((_WORD *)SpinLock + 91);
              LOWORD(v55) = v58[0] & 2;
              LOWORD(v54) = 16;
              InetFastSendDatagramsOnPathAf(
                *((_QWORD *)SpinLock + 3),
                v35,
                0LL,
                0LL,
                *((_QWORD *)SpinLock + 114),
                *((_QWORD *)SpinLock + 4),
                v36,
                6,
                *((_QWORD *)SpinLock + 113),
                SpinLock + 116,
                v57[0],
                v54,
                v55,
                *((unsigned __int16 *)SpinLock + 406),
                v56,
                *((_DWORD *)SpinLock + 111),
                1,
                0,
                *((_QWORD *)SpinLock + 106),
                v22);
              if ( v36 )
              {
                v39 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL)
                                                                       + 128LL);
                if ( v39 == IpNlpDereferenceNextHop )
                  IpNlpDereferenceNextHop(v36);
                else
                  v39(v36);
              }
              if ( !v34 )
                return v22;
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
              *((_DWORD *)SpinLock + 30) &= ~0x80000u;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
            return v22;
          }
          v28 = 0;
        }
      }
    }
    if ( (unsigned int)v20 > v28 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (char)SpinLock[804] < 0) && (byte_140236822 & 0x40) != 0 )
      {
        v52 = *((_DWORD *)SpinLock + 40);
        v50 = *((_DWORD *)SpinLock + 49);
        v70 = (unsigned __int64)SpinLock;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_PACING_SEND_V1,
          (unsigned int)&v70,
          (_DWORD)SpinLock,
          v50,
          v52,
          v67,
          v61,
          v28,
          v27,
          v20);
        v25 = v71;
      }
      LODWORD(v20) = v28;
      if ( !*((_DWORD *)SpinLock + 300) )
      {
        TcpStartTimerTcbInternal((__int64)SpinLock, 5LL, 16LL, v23, v3, 5);
        v25 = v71;
      }
    }
    goto LABEL_30;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return 0LL;
}
