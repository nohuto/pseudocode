/*
 * XREFs of TcpSetSockOptTcb @ 0x1400C35D0
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x1400C34A0 (TcpTlConnectionIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x140033F9C (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     InetQueryPathInfoAf @ 0x14003ABA0 (InetQueryPathInfoAf.c)
 *     TcpStopTimerTcbInternal @ 0x1400476D0 (TcpStopTimerTcbInternal.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x140047FA0 (TcpTryToIncreaseTcbRcvWnd.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpSetTcpLevelOption @ 0x140064650 (TcpSetTcpLevelOption.c)
 *     TcpSetSoLevelOption @ 0x14008495C (TcpSetSoLevelOption.c)
 *     InetInitializeSessionInformationAf @ 0x1400B79A0 (InetInitializeSessionInformationAf.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1400C33B4 (TcpTcbSignalNotificationChannelEvent.c)
 *     InetQuerySessionInformationAf @ 0x1400E2B00 (InetQuerySessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1400E3260 (TcpRecomputeMss.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     TcpTcbSelectDelAckParameters @ 0x1400EE780 (TcpTcbSelectDelAckParameters.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1400EE868 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpSetSioLevelOption @ 0x1400F5530 (TcpSetSioLevelOption.c)
 *     InetInspectSocketOption @ 0x14010248C (InetInspectSocketOption.c)
 *     TcpRefreshMssForTcb @ 0x140102A60 (TcpRefreshMssForTcb.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x14011910C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140119880 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     QimInspectAssociateQoS @ 0x140124F9C (QimInspectAssociateQoS.c)
 *     TcpHasUrgentTcbInput @ 0x1401311BC (TcpHasUrgentTcbInput.c)
 *     QimInspectSetQoS @ 0x1401335A0 (QimInspectSetQoS.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x140153F78 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpFindReceiveProcessorTcb @ 0x14015515C (TcpFindReceiveProcessorTcb.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1401640A4 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     WfpAleOnProxyHandleChanged @ 0x140175C64 (WfpAleOnProxyHandleChanged.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        PKSPIN_LOCK SpinLock,
        int a2,
        unsigned int a3,
        char *a4,
        unsigned __int64 a5,
        int *a6,
        unsigned __int64 a7,
        void *a8)
{
  unsigned __int64 v12; // r15
  bool v13; // al
  int v14; // r12d
  __int64 v15; // rax
  size_t v16; // r14
  signed __int64 v17; // rcx
  int v18; // r15d
  int v19; // r13d
  int v20; // edi
  __int64 v21; // rdx
  bool v22; // al
  unsigned __int64 v23; // rcx
  int v24; // eax
  unsigned __int64 v25; // rcx
  KIRQL v26; // di
  KIRQL v27; // dl
  int v29; // eax
  int v30; // r9d
  unsigned int v31; // r8d
  int v32; // edx
  unsigned int v33; // edi
  unsigned __int64 v34; // rax
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  PKSPIN_LOCK v37; // rax
  KSPIN_LOCK v38; // r10
  __int64 *v39; // rdx
  KSPIN_LOCK v40; // r8
  KSPIN_LOCK v41; // r9
  __int64 v42; // rcx
  _QWORD *v43; // r11
  __int64 v44; // rax
  __int64 (__fastcall *v45)(_BYTE *); // rax
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  _QWORD *v49; // rcx
  unsigned int v50; // r14d
  unsigned __int64 v51; // rax
  char v52; // cl
  unsigned __int64 v53; // rdi
  unsigned int v54; // eax
  int v55; // edx
  bool v56; // cc
  __int16 *v57; // rcx
  unsigned int v58; // eax
  KSPIN_LOCK v59; // rax
  int v60; // eax
  KSPIN_LOCK v61; // rcx
  int v62; // eax
  int v63; // ecx
  __int64 v64; // rcx
  signed __int64 inserted; // rax
  _QWORD *v66; // rcx
  __int64 v67; // rdx
  int v68; // esi
  __int16 v69; // di
  int v70; // ecx
  char v71; // cl
  char v72; // al
  char v73; // cl
  char v74; // r8
  char v75; // dl
  __int64 v76; // r14
  void *v77; // rcx
  int v78; // edx
  _QWORD *v79; // rsi
  __int64 v80; // rdx
  char ProcessId; // al
  __int16 v82; // dx
  char v83; // r9
  __int16 v84; // r10
  char v85; // di
  char v86; // r11
  __int16 v87; // ax
  int v88; // r8d
  int v89; // ecx
  int v90; // esi
  int SessionInformationAf; // eax
  int v92; // ecx
  volatile signed __int64 *v93; // rdx
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  int v97; // [rsp+40h] [rbp-C0h]
  KIRQL v98; // [rsp+70h] [rbp-90h] BYREF
  bool v99[7]; // [rsp+71h] [rbp-8Fh] BYREF
  PVOID v100; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v101[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v102[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v103; // [rsp+A0h] [rbp-60h]
  __int128 v104; // [rsp+B0h] [rbp-50h]
  __int128 v105; // [rsp+C0h] [rbp-40h]
  _BYTE Src[144]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v107; // [rsp+160h] [rbp+60h]
  size_t Size[2]; // [rsp+170h] [rbp+70h] BYREF

  v100 = a8;
  v99[0] = 0;
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    Size[1] = 0LL;
    v47 = a5;
    Size[0] = (size_t)SpinLock;
    if ( !a4 )
      v47 = 0;
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_SETSOCKOPT,
      (__int64)Size,
      SpinLock,
      a2,
      a3,
      v47,
      a4);
  }
  v98 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a2 == 6 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 0x20) != 0 )
    {
      LODWORD(HandleInformation) = 0;
      LODWORD(Object) = a3;
      Size[1] = 0LL;
      Size[0] = (size_t)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SET_TCP_OPTION,
        (const GUID *)Size,
        (__int64)SpinLock,
        Object,
        HandleInformation);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (SpinLock[15] & 0x800) == 0 )
    {
      if ( a3 > 0xF || (v29 = 37888, !_bittest(&v29, a3)) )
      {
        v14 = TcpSetTcpLevelOption((__int64)(SpinLock + 95), a3, a4, a5, v99);
        if ( v14 < 0 || !v99[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
          goto LABEL_66;
        if ( a3 != 3 )
        {
          if ( a3 == 5 || a3 == 14 )
          {
            v27 = v98;
            *((_DWORD *)SpinLock + 187) = 0;
            goto LABEL_36;
          }
          goto LABEL_66;
        }
LABEL_79:
        if ( (*((_BYTE *)SpinLock + 794) & 4) != 0 )
        {
          *((_BYTE *)SpinLock + 754) = 0;
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpStartTimerTcbInternal(
            (__int64)SpinLock,
            4LL,
            *((unsigned int *)SpinLock + 191),
            MicrosecondCount / 0x3E8,
            LockArray_high,
            4);
          v27 = v98;
          goto LABEL_36;
        }
        if ( (SpinLock[101] & 0x40) == 0 )
          TcpStopTimerTcbInternal((__int64)SpinLock, 4, 4);
        goto LABEL_66;
      }
    }
    goto LABEL_83;
  }
  if ( a2 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) == 0 )
      goto LABEL_143;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 0x20) != 0 )
    {
      LODWORD(HandleInformation) = a3;
      LODWORD(Object) = 0;
      Size[1] = 0LL;
      Size[0] = (size_t)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SET_TCP_SO_OPTION,
        (const GUID *)Size,
        (__int64)SpinLock,
        Object,
        HandleInformation);
    }
    if ( a3 != 256 )
    {
      if ( a3 == 4098 )
      {
        if ( a5 >= 4 )
        {
          v30 = *((_DWORD *)SpinLock + 28);
          v31 = *(_DWORD *)a4;
          if ( v30 >= 2 && v31 > 0xFFFF << *((_BYTE *)SpinLock + 801) )
          {
            KeReleaseSpinLock(SpinLock, v98);
            return (unsigned int)-1073741436;
          }
          if ( v30 >= 4 && v31 < *((_DWORD *)SpinLock + 190) && *((char *)SpinLock + 795) >= 0 )
          {
            v27 = v98;
            v14 = 0;
            v99[0] = 0;
            goto LABEL_36;
          }
          v32 = 4098;
          goto LABEL_65;
        }
        v14 = -1073741306;
LABEL_84:
        v27 = v98;
        v99[0] = 0;
        goto LABEL_36;
      }
LABEL_87:
      v32 = a3;
LABEL_65:
      v14 = TcpSetSoLevelOption((__int64)(SpinLock + 95), v32, a4, a5, v99);
      if ( v14 < 0 || !v99[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
        goto LABEL_66;
      if ( a3 != 8 )
      {
        if ( a3 == 4098 )
        {
          *((_DWORD *)SpinLock + 30) |= 0x400u;
          v50 = HIDWORD(KeGetPcr()[1].LockArray);
          v51 = TcpQueryMicrosecondCount(v50, 0);
          v52 = *((_BYTE *)SpinLock + 801);
          v53 = v51;
          v54 = *((_DWORD *)SpinLock + 190);
          if ( v54 >= 0xFFFF << v52 )
            v54 = 0xFFFF << v52;
          v55 = 1 << v52;
          if ( v54 > 1 << v52 )
            v55 = v54;
          v56 = *((_DWORD *)SpinLock + 28) < 4;
          *((_DWORD *)SpinLock + 190) = v55;
          if ( !v56 )
          {
            if ( TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, v50, 0) )
            {
              KeReleaseSpinLockFromDpcLevel(SpinLock);
              TcpFlushDelay(v50, v53 / 0x3E8);
              KeLowerIrql(v98);
              return (unsigned int)v14;
            }
          }
        }
        goto LABEL_66;
      }
      goto LABEL_79;
    }
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (SpinLock[15] & 0x800) == 0 )
      goto LABEL_87;
LABEL_83:
    v14 = -1073741436;
    goto LABEL_84;
  }
  if ( a2 != 65532 )
  {
    if ( a2 != 41 || a3 != 27 )
      goto LABEL_89;
LABEL_143:
    KeReleaseSpinLock(SpinLock, v98);
    return (unsigned int)-1073741256;
  }
  switch ( a3 )
  {
    case 0x98000004:
    case 0x9800012C:
      goto LABEL_20;
    case 0x98000010:
      goto LABEL_138;
    case 0x98000011:
      goto LABEL_18;
  }
  if ( a3 + 1744830445 <= 1 )
    goto LABEL_20;
  if ( a3 == -1744830446 )
  {
LABEL_138:
    v12 = a7;
    v13 = 0;
    v99[0] = 0;
    v14 = -1073741637;
LABEL_21:
    if ( a3 == -671088601 )
    {
      v101[0] = 0LL;
      *(_WORD *)&Src[17] = 0;
      Src[19] = 0;
      *(_WORD *)&Src[85] = 0;
      Src[87] = 0;
      *(_WORD *)&Src[141] = 0;
      Src[143] = 0;
      Size[0] = 0x8800000058LL;
      LODWORD(Size[1]) = 152;
      if ( a4 )
      {
        if ( a5 == 4 )
        {
          v15 = *(unsigned int *)a4;
          if ( (unsigned int)v15 < 3 )
          {
            if ( a6 )
            {
              v16 = *((unsigned int *)Size + v15);
              if ( v12 >= v16 )
              {
                KeQuerySystemTimePrecise(v101);
                v17 = v101[0] - SpinLock[109];
                *(_DWORD *)Src = *((_DWORD *)SpinLock + 28);
                v18 = *((_DWORD *)SpinLock + 103);
                v19 = *((_DWORD *)SpinLock + 107);
                v20 = *((_DWORD *)SpinLock + 99);
                *(_DWORD *)&Src[4] = *((_DWORD *)SpinLock + 44);
                v21 = (unsigned __int128)(v17 * (__int128)0x346DC5D63886594BLL) >> 64;
                LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
                *(_DWORD *)&Src[92] = v18;
                *(_DWORD *)&Src[108] = v19;
                v22 = (*((_BYTE *)SpinLock + 793) & 4) != 0;
                *(_QWORD *)&Src[8] = ((unsigned __int64)v21 >> 63) + (v21 >> 11);
                Src[16] = v22;
                *(_DWORD *)&Src[20] = *((_DWORD *)SpinLock + 178) >> 3;
                *(_DWORD *)&Src[24] = *((_DWORD *)SpinLock + 180);
                *(_DWORD *)&Src[28] = *((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 34);
                *(_DWORD *)&Src[32] = *((_DWORD *)SpinLock + 49);
                *(_DWORD *)&Src[36] = *((_DWORD *)SpinLock + 40);
                *(_DWORD *)&Src[40] = *((_DWORD *)SpinLock + 136);
                *(_DWORD *)&Src[44] = *((_DWORD *)SpinLock + 190);
                *(_QWORD *)&Src[48] = SpinLock[48];
                *(_QWORD *)&Src[56] = SpinLock[64];
                *(_DWORD *)&Src[64] = *((_DWORD *)SpinLock + 286);
                *(_DWORD *)&Src[68] = *((_DWORD *)SpinLock + 280);
                *(_DWORD *)&Src[72] = *((_DWORD *)SpinLock + 281);
                *(_DWORD *)&Src[76] = *((_DWORD *)SpinLock + 282);
                *(_DWORD *)&Src[80] = *((_DWORD *)SpinLock + 283);
                Src[84] = *((_BYTE *)SpinLock + 1140);
                *(_DWORD *)&Src[88] = *((_DWORD *)SpinLock + 102);
                *(_QWORD *)&Src[96] = SpinLock[52];
                *(_DWORD *)&Src[104] = *((_DWORD *)SpinLock + 106);
                *(_QWORD *)&Src[112] = SpinLock[54];
                *(_DWORD *)&Src[120] = *((_DWORD *)SpinLock + 98);
                *(_QWORD *)&Src[128] = SpinLock[50];
                *(_DWORD *)&Src[124] = v20;
                v23 = TcpQueryMicrosecondCount(v17, 0);
                v24 = *((_DWORD *)SpinLock + 125);
                v25 = v23 / 0x3E8;
                if ( v24 )
                {
                  if ( v24 == 1 )
                  {
                    *(_DWORD *)&Src[92] = v25 + v18 - *((_DWORD *)SpinLock + 110);
                  }
                  else if ( v24 == 2 )
                  {
                    *(_DWORD *)&Src[108] = v25 + v19 - *((_DWORD *)SpinLock + 110);
                  }
                }
                else
                {
                  *(_DWORD *)&Src[124] = v25 + v20 - *((_DWORD *)SpinLock + 110);
                }
                *(_DWORD *)&Src[136] = *((_DWORD *)SpinLock + 288);
                Src[140] = (SpinLock[16] & 0x2000) != 0 && (SpinLock[101] & 0x400) != 0;
                LODWORD(v107) = *((_DWORD *)SpinLock + 289);
                HIDWORD(v107) = *((_DWORD *)SpinLock + 284);
                memmove(a6, Src, v16);
                v26 = v98;
                if ( v100 )
                  *(_QWORD *)v100 = v16;
                goto LABEL_35;
              }
              goto LABEL_137;
            }
            goto LABEL_183;
          }
        }
      }
      goto LABEL_181;
    }
    if ( a3 > 0x98000014 )
    {
      switch ( a3 )
      {
        case 0x98000016:
          if ( v14 < 0 || !v13 || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
            goto LABEL_75;
          if ( *((_BYTE *)SpinLock + 786) )
          {
            v57 = (__int16 *)SpinLock + 391;
            v58 = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
            if ( *((_DWORD *)SpinLock + 49) < v58 )
              *((_DWORD *)SpinLock + 49) = v58;
          }
          else
          {
            if ( ((((int)(*((_DWORD *)SpinLock + 189) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
              *((_WORD *)SpinLock + 391) = *((_WORD *)&TcpTemplates
                                           + 10 * ((__int64)(int)(*((_DWORD *)SpinLock + 189) << 8) >> 8)
                                           + 2);
            v57 = (__int16 *)SpinLock + 391;
          }
          if ( !dword_14022C424
            || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0
            || (byte_140236823 & 0x10) == 0 )
          {
            goto LABEL_75;
          }
          v82 = *v57;
          break;
        case 0x98000017:
          if ( v14 < 0 || !v13 || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
            goto LABEL_75;
          if ( !*((_WORD *)SpinLock + 406) )
            TcpTcbSelectDelAckParameters(SpinLock);
          if ( !dword_14022C424
            || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0
            || (byte_140236823 & 0x10) == 0 )
          {
            goto LABEL_75;
          }
          v82 = *((_WORD *)SpinLock + 391);
          break;
        case 0x98000018:
          if ( v12 >= 8 )
          {
            v26 = v98;
            *a6 = *((unsigned __int8 *)SpinLock + 796) >> 5;
            v48 = 0;
            if ( (*((_BYTE *)SpinLock + 798) & 0x20) == 0 )
              v48 = 2;
            v49 = v100;
            v14 = 0;
            a6[1] = v48;
            if ( v49 )
              *v49 = 8LL;
            goto LABEL_35;
          }
LABEL_137:
          v26 = v98;
          v14 = -1073741789;
          goto LABEL_35;
        default:
          goto LABEL_75;
      }
      v83 = *((_BYTE *)SpinLock + 787);
      v84 = *((_WORD *)SpinLock + 392);
      v85 = SpinLock[99] & 7;
      v86 = *((_BYTE *)SpinLock + 788);
      v87 = *((_WORD *)SpinLock + 389);
      v88 = (*((unsigned __int8 *)SpinLock + 796) >> 1) & 1;
      v89 = (int)(*((_DWORD *)SpinLock + 189) << 8) >> 8;
      v90 = (*((unsigned __int8 *)SpinLock + 797) >> 3) & 1;
      Size[0] = (size_t)SpinLock;
      Size[1] = 0LL;
      McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TEMPLATE_PARAMETERS,
        (unsigned int)Size,
        (_DWORD)SpinLock,
        v89,
        v87,
        v88,
        v82,
        v85,
        v86,
        v84,
        v83,
        1,
        v90);
      goto LABEL_75;
    }
    if ( a3 != -1744830444 )
    {
      switch ( a3 )
      {
        case 0x98000004:
          if ( v14 >= 0 && v13 && (*((_DWORD *)SpinLock + 31) & 2) == 0 )
          {
            if ( (*((_BYTE *)SpinLock + 794) & 4) != 0 )
            {
              *((_BYTE *)SpinLock + 754) = 0;
              v33 = HIDWORD(KeGetPcr()[1].LockArray);
              v34 = TcpQueryMicrosecondCount(v33, 0);
              TcpStartTimerTcbInternal((__int64)SpinLock, 4LL, *((unsigned int *)SpinLock + 191), v34 / 0x3E8, v33, 4);
            }
            else if ( (SpinLock[101] & 0x40) == 0 )
            {
              TcpStopTimerTcbInternal((__int64)SpinLock, 4, 4);
              v26 = v98;
              goto LABEL_35;
            }
          }
          break;
        case 0x58000028u:
          v26 = v98;
          if ( v12 >= 4 )
            *a6 = *((_DWORD *)SpinLock + 287);
          else
            v14 = -1073741789;
          goto LABEL_35;
        case 0x98000013:
          if ( !a4 || a5 < 0x10 )
            goto LABEL_183;
          if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
          {
            if ( a5 >= 0x18 )
            {
              LOBYTE(v76) = 0;
              KeReleaseSpinLock(SpinLock, v98);
              v77 = (void *)*((_QWORD *)a4 + 2);
              v100 = 0LL;
              v14 = ObReferenceObjectByHandle(v77, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v100, 0LL);
              v26 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              if ( v14 >= 0 )
              {
                v79 = v100;
                if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v100 + 1)) )
                {
                  v76 = v79[3];
                  LOBYTE(v80) = 1;
                  v14 = NetioNrtAssociateContext(SpinLock, v80, v76, SpinLock + 139);
                  if ( v14 >= 0 )
                    WfpAleOnProxyHandleChanged(SpinLock[113], SpinLock[139]);
                }
                else
                {
                  v14 = -1073741816;
                }
                ObfDereferenceObject(v79);
              }
              if ( dword_14022C424
                && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                && (byte_14023682A & 0x20) != 0 )
              {
                Size[1] = 0LL;
                Size[0] = (size_t)SpinLock;
                McTemplateK0pqpq_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  v78,
                  (unsigned int)Size,
                  (_DWORD)SpinLock,
                  1,
                  v76,
                  v14);
              }
              goto LABEL_35;
            }
            goto LABEL_183;
          }
          if ( a5 < 0x20 )
          {
LABEL_183:
            v26 = v98;
            v14 = -1073741306;
            goto LABEL_35;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
          {
            if ( a5 < 0x24 )
              goto LABEL_183;
            if ( a4[32] )
            {
              v26 = v98;
              v14 = TcpTcbProcessNotificationChannelUnmarkRequest(SpinLock);
              goto LABEL_35;
            }
LABEL_214:
            v26 = v98;
            v14 = TcpTcbProcessNotificationChannelSetupRequest(SpinLock);
            goto LABEL_35;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) == 16 )
            goto LABEL_214;
LABEL_181:
          v14 = -1073741811;
          break;
      }
LABEL_75:
      v26 = v98;
LABEL_35:
      v27 = v26;
LABEL_36:
      KeReleaseSpinLock(SpinLock, v27);
      return (unsigned int)v14;
    }
    if ( !a4 || !a6 || a5 < 0x10 || v12 < 4 )
      goto LABEL_183;
    if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
      && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
    {
      goto LABEL_181;
    }
    v59 = SpinLock[5];
    if ( v59 )
    {
      v102[1] = 0LL;
      v103 = 0LL;
      v104 = 0LL;
      v105 = 0LL;
      v102[0] = v59;
      NetioNcmTlObjectRequest(v102, 2LL);
      v60 = DWORD2(v104);
      *a6 = DWORD2(v104);
      if ( (unsigned int)(v60 - 1) > 1 )
      {
LABEL_164:
        if ( v14 >= 0 && v100 )
          *(_QWORD *)v100 = 4LL;
        goto LABEL_167;
      }
      if ( *((_DWORD *)SpinLock + 28) == 4 )
      {
        if ( (SpinLock[101] & 0xE0000) != 0 )
          TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
        goto LABEL_164;
      }
    }
    else if ( *((_DWORD *)SpinLock + 28) == 4 )
    {
      v14 = -1073741637;
LABEL_167:
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        *(_OWORD *)Size = 0LL;
        if ( (byte_140236828 & 1) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v97 = *a6;
          Objecta = (PVOID *)SpinLock[5];
          Size[1] = 0LL;
          Size[0] = (size_t)SpinLock;
          McTemplateK0ppqqqqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
            (unsigned int)Size,
            (_DWORD)SpinLock,
            (char)Objecta,
            0,
            ProcessId,
            0,
            v97,
            v14);
        }
      }
      goto LABEL_75;
    }
    *a6 = 5;
    goto LABEL_164;
  }
  if ( a3 == -671088601 || a3 == 1476395048 || a3 + 1744830442 <= 1 )
    goto LABEL_20;
  switch ( a3 )
  {
    case 0x8800000B:
    case 0x8800001A:
      if ( !SpinLock[113] )
      {
        v27 = v98;
        v14 = -1073741808;
        goto LABEL_36;
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      KeReleaseSpinLock(SpinLock, v98);
      v61 = SpinLock[113];
      if ( a3 == -2013265909 )
        v62 = QimInspectSetQoS(v61, a4, a5);
      else
        v62 = QimInspectAssociateQoS(v61, a4, a5);
      v14 = v62;
      TcpDereferenceTcb((__int64)SpinLock);
      return (unsigned int)v14;
    case 0x98000018:
LABEL_18:
      if ( *((int *)SpinLock + 28) >= 2 )
      {
        v12 = a7;
        v13 = 0;
        v99[0] = 0;
        v14 = -1073741436;
        goto LABEL_21;
      }
      goto LABEL_20;
    case 0x980000E6:
LABEL_20:
      v12 = a7;
      v14 = TcpSetSioLevelOption((int)SpinLock + 760, a3, (_DWORD)a4, a5, (__int64)a6, a7, (__int64)v99);
      v13 = v99[0];
      goto LABEL_21;
  }
  if ( a3 + 1744830264 <= 0x15 && (v63 = 3145757, _bittest(&v63, a3 + 1744830264)) || a3 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, v98);
    return (unsigned int)InetInspectSocketOption(SpinLock, SpinLock[113], a3, a4, a5, a6, a7, v100);
  }
  if ( a3 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, v98);
    v64 = SpinLock[113];
    if ( v64 && a7 >= 8 && a6 )
    {
      v14 = 0;
      inserted = WfpAleQueryOrInsertEndpointHandle(v64);
      v66 = v100;
      *(_QWORD *)a6 = inserted;
      if ( v66 )
        *v66 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v14;
  }
  if ( a3 == 1207959589 )
    return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v98, (_DWORD)a6, a7, (__int64)v100);
LABEL_89:
  v37 = SpinLock + 114;
  if ( SpinLock[114] )
    goto LABEL_92;
  v14 = InetInitializeSessionInformationAf(SpinLock[3], (__int64 *)SpinLock + 114);
  if ( v14 < 0 )
  {
LABEL_66:
    v27 = v98;
    goto LABEL_36;
  }
  v37 = SpinLock + 114;
LABEL_92:
  v38 = *v37;
  v39 = (__int64 *)SpinLock[4];
  v40 = SpinLock[3];
  v41 = SpinLock[113];
  *(_DWORD *)&Src[28] = 0;
  v42 = *v39;
  *(_QWORD *)&Src[40] = 0LL;
  *(_DWORD *)&Src[76] = 0;
  *(_DWORD *)&Src[92] = 0;
  v43 = *(_QWORD **)(v42 + 8);
  *(_QWORD *)&Src[112] = 0LL;
  v107 = 0LL;
  *(_QWORD *)Src = *(_QWORD *)(v40 + 40);
  *(_QWORD *)&Src[16] = *v43;
  *(_OWORD *)&Src[128] = 0LL;
  *(_DWORD *)&Src[24] = **(_DWORD **)&Src[16];
  if ( v42 )
    *(_QWORD *)&Src[32] = v43;
  else
    *(_QWORD *)&Src[32] = 0LL;
  *(_DWORD *)&Src[88] = a7;
  v44 = *(_QWORD *)(v40 + 48);
  *(_QWORD *)&Src[48] = v38;
  *(_QWORD *)&Src[104] = 0LL;
  *(_QWORD *)&Src[96] = 0LL;
  *(_DWORD *)&Src[56] = a2;
  *(_DWORD *)&Src[60] = a3;
  *(_QWORD *)&Src[64] = a4;
  *(_DWORD *)&Src[72] = a5;
  *(_QWORD *)&Src[80] = a6;
  *(_QWORD *)&Src[120] = v41;
  *(_QWORD *)&Src[8] = v39;
  v45 = *(__int64 (__fastcall **)(_BYTE *))(v44 + 256);
  if ( (char *)v45 == (char *)IpNlpSetSessionInfo )
    v46 = IpNlpSetSessionInfo(Src);
  else
    v46 = v45(Src);
  v14 = v46;
  if ( v46 < 0 )
    goto LABEL_66;
  if ( v100 )
    *(_QWORD *)v100 = *(unsigned int *)&Src[88];
  if ( Src[129] == 1 )
  {
    v67 = *(unsigned int *)&Src[132];
    v68 = v107;
    if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 )
      v67 = *(unsigned int *)&Src[136];
    v69 = *(_WORD *)&Src[140];
    TcpRecomputeMss(SpinLock, v67, (unsigned int)v107);
    v70 = SpinLock[101] & 0xFFFF7FFF;
    *((_WORD *)SpinLock + 408) = v69;
    *((_DWORD *)SpinLock + 202) = (v68 != 0 ? 0x8000 : 0) | v70;
  }
  if ( (!a2 || a2 == 41) && a3 == 71 )
  {
    v71 = *((_BYTE *)SpinLock + 795);
    v72 = v71 | 4;
    v73 = (v71 & 2) != 0;
    *((_BYTE *)SpinLock + 795) = v72;
    if ( (unsigned __int8)*a4 < 2u )
    {
      v74 = 1;
      v75 = 2;
    }
    else
    {
      v74 = 0;
      v75 = 0;
    }
    *((_BYTE *)SpinLock + 795) = v72 & 0xFD | v75;
    if ( v74 != v73 )
    {
      if ( v74 )
      {
        memset(Src, 0, 0x88uLL);
        if ( (int)InetQueryPathInfoAf(SpinLock[3], SpinLock[4], SpinLock[114], (__int64)Src, 0LL) >= 0 )
          TcpRefreshMssForTcb(SpinLock, *(unsigned int *)&Src[20]);
        if ( *(_QWORD *)&Src[112] )
          InetDereferenceNextHopAf(SpinLock[3], *(volatile signed __int64 **)&Src[112]);
      }
      else
      {
        TcpRefreshMssForTcb(SpinLock, 0LL);
      }
    }
  }
  KeReleaseSpinLock(SpinLock, v98);
  if ( (!a2 || a2 == 41) && a3 == 14 )
  {
    v98 = 0;
    memset(Src, 0, 0x88uLL);
    SessionInformationAf = InetQuerySessionInformationAf(
                             SpinLock[3],
                             SpinLock[114],
                             **(_QWORD **)(*(_QWORD *)SpinLock[4] + 8LL),
                             a2,
                             14,
                             (__int64)&v98,
                             1,
                             (__int64)v101);
    if ( SessionInformationAf < 0 )
      v98 = 0;
    if ( (int)InetQueryPathInfoAf(SpinLock[3], SpinLock[4], SpinLock[114], (__int64)Src, 0LL) >= 0 )
    {
      if ( !Src[121] && v98 )
      {
        v92 = 0;
LABEL_271:
        v93 = *(volatile signed __int64 **)&Src[112];
        *((_DWORD *)SpinLock + 202) = v92 | SpinLock[101] & 0xFFFFBFFF;
        if ( v93 )
          InetDereferenceNextHopAf(SpinLock[3], v93);
        return (unsigned int)v14;
      }
    }
    else
    {
      Src[121] = 1;
    }
    v92 = 0x4000;
    goto LABEL_271;
  }
  return (unsigned int)v14;
}
