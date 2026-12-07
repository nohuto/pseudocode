/*
 * XREFs of TcpSackRetransmitTcbSend
 * Callers:
 *     TcpFastRetransmitTcbSend
 *     TcpPacingTimeout
 *     TcpRackTimeout
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFastSendDatagramsOnPathAf
 *     IpNlpDereferenceNextHop
 *     IpNlpReferenceNextHop
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer
 *     TcpBeginTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpSendTrackerGetNextRetransmits
 *     TcpStartTimerTcbInternal
 *     TcpUpdatePathInfoTcb
 */

__int64 __fastcall TcpSackRetransmitTcbSend(PKSPIN_LOCK SpinLock, __int64 *a2, unsigned int a3)
{
  __int64 v3; // r12
  char *v7; // rbx
  unsigned __int64 v8; // rbx
  __int64 v9; // r10
  unsigned int v10; // eax
  bool v11; // zf
  __int64 v12; // r9
  __int64 v13; // r11
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdx
  unsigned int v16; // ecx
  int v17; // esi
  unsigned int v18; // ecx
  signed __int64 v19; // rsi
  unsigned int v20; // r15d
  unsigned __int64 v21; // rbx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int Data1; // r9d
  __int64 v24; // r13
  unsigned __int64 v25; // r8
  unsigned int v26; // r13d
  int v27; // ecx
  _DWORD *v28; // rdx
  _RTL_BALANCED_NODE *NextRetransmits; // rax
  _RTL_BALANCED_NODE *v30; // r13
  unsigned int v31; // edx
  char v32; // r12
  __int64 v33; // rbx
  volatile signed __int64 *v34; // rsi
  __int64 (__fastcall *v35)(unsigned int *); // rax
  unsigned int *v36; // rcx
  void (__fastcall *v37)(volatile signed __int64 *); // rax
  unsigned int v39; // eax
  int *v40; // rcx
  int *v41; // rdx
  unsigned int v42; // r13d
  __int64 v43; // rax
  __int64 v44; // rax
  __int128 v45; // xmm1
  __int64 v46; // xmm0_8
  __int64 v47; // [rsp+20h] [rbp-100h]
  int v48; // [rsp+20h] [rbp-100h]
  __int64 v49; // [rsp+28h] [rbp-F8h]
  int v50; // [rsp+28h] [rbp-F8h]
  __int64 v51; // [rsp+48h] [rbp-D8h]
  char v52[4]; // [rsp+A0h] [rbp-80h] BYREF
  _WORD v53[4]; // [rsp+A4h] [rbp-7Ch] BYREF
  int v54; // [rsp+ACh] [rbp-74h] BYREF
  unsigned int v55; // [rsp+B0h] [rbp-70h] BYREF
  int v56; // [rsp+B4h] [rbp-6Ch]
  __int128 v57; // [rsp+B8h] [rbp-68h] BYREF
  __int128 v58; // [rsp+C8h] [rbp-58h]
  __int64 v59; // [rsp+D8h] [rbp-48h]
  int *v60; // [rsp+E0h] [rbp-40h]
  __int64 v61; // [rsp+E8h] [rbp-38h] BYREF
  KSPIN_LOCK v62; // [rsp+F0h] [rbp-30h]
  _OWORD v63[2]; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v64; // [rsp+118h] [rbp-8h]
  unsigned __int128 v65; // [rsp+120h] [rbp+0h] BYREF
  GUID v66; // [rsp+130h] [rbp+10h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v55 = 0;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = (char *)TimerTable + 240 * (unsigned int)v3;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v7 + 3) )
    {
      *((_QWORD *)v7 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * (unsigned int)v3);
      *((_QWORD *)v7 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v8 = *((_QWORD *)v7 + 2);
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v9 = *((unsigned int *)SpinLock + 262);
  v10 = 0;
  v11 = (*((_BYTE *)SpinLock + 798) & 8) == 0;
  v61 = 0LL;
  v53[0] = 0;
  v52[0] = 0;
  v54 = 0;
  v57 = 0LL;
  LODWORD(v59) = 0;
  v58 = 0LL;
  if ( v11 )
  {
    v19 = *((unsigned int *)SpinLock + 49) - v9;
  }
  else
  {
    *((_DWORD *)SpinLock + 239) += a3;
    v12 = *((unsigned int *)SpinLock + 50);
    v13 = *((unsigned int *)SpinLock + 239);
    if ( (unsigned int)v9 > (unsigned int)v12 )
    {
      v39 = *((_DWORD *)SpinLock + 241);
      if ( !v39 )
      {
        v39 = 1;
      }
      v15 = v12 * v13 % (unsigned __int64)v39;
      v19 = v12 * v13 / (unsigned __int64)v39 - *((unsigned int *)SpinLock + 240);
    }
    else
    {
      v14 = *((_DWORD *)SpinLock + 240);
      v15 = (unsigned int)v13 - v14;
      v16 = v13 - v14;
      if ( (unsigned int)v13 <= v14 )
      {
        v16 = 0;
      }
      if ( v16 > a3 )
      {
        if ( (unsigned int)v13 > v14 )
        {
          v10 = v13 - v14;
        }
      }
      else
      {
        v10 = a3;
      }
      v17 = *((_DWORD *)SpinLock + 44);
      v18 = v12 - v9;
      if ( (int)v12 - (int)v9 >= v17 + v10 )
      {
        if ( (unsigned int)v13 <= v14 || (unsigned int)v15 <= a3 )
        {
          v15 = a3;
        }
        v18 = v17 + v15;
      }
      v19 = v18;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v66 = 0LL;
      if ( (unk_14023682D & 1) != 0 )
      {
        *(_QWORD *)&v66.Data1 = SpinLock;
        McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v15, &v66, SpinLock);
      }
    }
  }
  if ( v19 > 0 )
  {
    v60 = 0LL;
    v20 = 0;
    v21 = v8 / 0x3E8;
    if ( (unsigned __int64)v19 > 0xFFFFFFFF )
    {
      LODWORD(v19) = -1;
    }
    if ( (*((_BYTE *)SpinLock + 798) & 7) != 4 )
    {
      goto LABEL_32;
    }
    v62 = SpinLock[56];
    v56 = *((_DWORD *)SpinLock + 262);
    MicrosecondCount = TcpQueryMicrosecondCount(
                         v3,
                         *((_DWORD *)qword_140230818 + 16 * (unsigned __int64)(unsigned int)v3) == 0);
    v11 = (SpinLock[15] & 0x8000000) == 0;
    Data1 = MicrosecondCount;
    v24 = *((unsigned int *)SpinLock + 126);
    *(_QWORD *)&v66.Data1 = MicrosecondCount;
    if ( v11 )
    {
      v26 = 16 * v24;
      LODWORD(v25) = v26;
    }
    else
    {
      v25 = v24 * (unsigned __int64)(unsigned int)(MicrosecondCount - *((_DWORD *)SpinLock + 127)) / 0x3E8;
      v26 = v25;
      if ( !*((_WORD *)SpinLock + 406) )
      {
        v27 = 5000;
        if ( *((_DWORD *)SpinLock + 44) < 0x1388u )
        {
          v27 = *((_DWORD *)SpinLock + 44);
        }
        if ( (unsigned int)v25 < 4 * v27 )
        {
          if ( (unsigned int)v25 >= (unsigned int)v19 )
          {
LABEL_30:
            if ( (_DWORD)v19 )
            {
              *((_DWORD *)SpinLock + 30) |= 0x8000000u;
              *((_DWORD *)SpinLock + 127) = Data1;
            }
LABEL_32:
            if ( !a2 )
            {
              v28 = (_DWORD *)SpinLock[4];
              a2 = &v61;
              if ( v28[7] != *((_DWORD *)SpinLock + 46)
                || v28[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v28 + 8LL) + 20LL) )
              {
                TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
              }
            }
            v53[0] = 0;
            v57 = 0LL;
            v59 = 0LL;
            v58 = 0LL;
            v64 = 0LL;
            memset(v63, 0, sizeof(v63));
            while ( (_DWORD)v19 )
            {
              NextRetransmits = TcpSendTrackerGetNextRetransmits((_RTL_RB_TREE *)(SpinLock + 121), v19, &v54, &v55);
              v30 = NextRetransmits;
              if ( !NextRetransmits )
              {
                break;
              }
              if ( ((__int64)NextRetransmits->Right & 1) != 0 )
              {
                *((_QWORD *)TcpipGlobalCounters + 40 * v3 + 15) += v55;
              }
              v40 = v60;
              if ( v60 )
              {
                v41 = v60;
                v45 = v58;
                *(_OWORD *)v60 = v57;
                v46 = v59;
                *((_OWORD *)v40 + 1) = v45;
                *((_QWORD *)v40 + 4) = v46;
              }
              else
              {
                v41 = 0LL;
                v60 = (int *)v63;
              }
              LODWORD(v57) = v54;
              TcpLocateTcbSend((__int64)SpinLock, v41, (__int64)&v57);
              v51 = (__int64)v30;
              v42 = v55;
              v43 = TcpBeginTcbSend((__int64)SpinLock, &v57, v55, 16, v53, v52, v3, v21, 0LL, v51);
              *a2 = v43;
              if ( !v43 )
              {
                LODWORD(v19) = 0;
                break;
              }
              do
              {
                a2 = (__int64 *)*a2;
              }
              while ( *a2 );
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
              {
                v65 = 0LL;
                if ( unk_140236822 < 0 )
                {
                  LODWORD(v49) = v57;
                  LODWORD(v47) = v42;
                  *(_QWORD *)&v65 = SpinLock;
                  McTemplateK0pqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_SACK_RETRANSMIT_SEND,
                    (const GUID *)&v65,
                    SpinLock,
                    v47,
                    v49);
                }
              }
              LODWORD(v19) = v19 - v42;
              v20 += v42;
            }
            if ( (SpinLock[15] & 0x80000) != 0
              || (v31 = *((_DWORD *)SpinLock + 44), (unsigned int)v19 < v31)
              || (int)(v31 + *((_DWORD *)SpinLock + 35) - *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 40)) >= 0
              || (int)(v31 + *((_DWORD *)SpinLock + 35) - *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 112)) >= 0 )
            {
              v32 = 0;
            }
            else
            {
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
              {
                LODWORD(v49) = *((_DWORD *)SpinLock + 35);
                LODWORD(v47) = *((_DWORD *)SpinLock + 44);
                v65 = (unsigned __int64)SpinLock;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
                  (const GUID *)&v65,
                  SpinLock,
                  v47,
                  v49);
              }
              v44 = TcpBeginTcbSend((__int64)SpinLock, 0LL, *((_DWORD *)SpinLock + 44), 16, v53, v52, v3, v21, 0LL, 0LL);
              for ( *a2 = v44; *a2; a2 = (__int64 *)*a2 )
              {
                ;
              }
              v20 += *((_DWORD *)SpinLock + 44);
              v32 = 1;
            }
            *a2 = 0LL;
            v33 = v61;
            if ( v61 )
            {
              v34 = (volatile signed __int64 *)SpinLock[115];
              if ( v34 )
              {
                v35 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(SpinLock[3] + 48) + 120LL);
                v36 = (unsigned int *)SpinLock[115];
                if ( v35 == IpNlpReferenceNextHop )
                {
                  IpNlpReferenceNextHop(v36);
                }
                else
                {
                  v35(v36);
                }
              }
              if ( v32 )
              {
                *((_DWORD *)SpinLock + 30) |= 0x80000u;
              }
              KeReleaseSpinLockFromDpcLevel(SpinLock);
              InetFastSendDatagramsOnPathAf(
                SpinLock[3],
                v33,
                0LL,
                0,
                SpinLock[114],
                SpinLock[4],
                (__int64)v34,
                6,
                (PKSPIN_LOCK)SpinLock[113],
                (unsigned __int16 *)SpinLock + 58,
                (unsigned __int8)v52[0],
                16,
                v53[0] & 2,
                *((unsigned __int16 *)SpinLock + 406),
                *((_WORD *)SpinLock + 91),
                *((_DWORD *)SpinLock + 111),
                1u,
                0,
                SpinLock[106],
                v20);
              if ( v34 )
              {
                v37 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(SpinLock[3] + 48) + 128LL);
                if ( v37 == IpNlpDereferenceNextHop )
                {
                  IpNlpDereferenceNextHop(v34);
                }
                else
                {
                  v37(v34);
                }
              }
              if ( !v32 )
              {
                return v20;
              }
              KeAcquireSpinLockAtDpcLevel(SpinLock);
              *((_DWORD *)SpinLock + 30) &= ~0x80000u;
            }
            KeReleaseSpinLockFromDpcLevel(SpinLock);
            return v20;
          }
          v26 = 0;
        }
      }
    }
    if ( (unsigned int)v19 > v26 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236822 & 0x40) != 0 )
      {
        v50 = *((_DWORD *)SpinLock + 40);
        v48 = *((_DWORD *)SpinLock + 49);
        v65 = (unsigned __int64)SpinLock;
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_PACING_SEND_V1,
          (const GUID *)&v65,
          SpinLock,
          v48,
          v50,
          v62,
          v56,
          v26,
          v25,
          v19);
        Data1 = v66.Data1;
      }
      LODWORD(v19) = v26;
      if ( !*((_DWORD *)SpinLock + 300) )
      {
        TcpStartTimerTcbInternal((__int64)SpinLock, 5, 16, v21, v3, 5);
        Data1 = v66.Data1;
      }
    }
    goto LABEL_30;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return 0LL;
}
