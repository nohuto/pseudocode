/*
 * XREFs of TcpSetSockOptTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetDereferenceNextHopAf
 *     InetInitializeSessionInformationAf
 *     InetInspectSocketOption
 *     InetQueryPathInfoAf
 *     InetQuerySessionInformationAf
 *     IpNlpSetSessionInfo
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     TcpDereferenceTcb
 *     TcpFindReceiveProcessorTcb
 *     TcpFlushDelay
 *     TcpHasUrgentTcbInput
 *     TcpQueryMicrosecondCount
 *     TcpRecomputeMss
 *     TcpRefreshMssForTcb
 *     TcpSetSioLevelOption
 *     TcpSetSoLevelOption
 *     TcpSetTcpLevelOption
 *     TcpStartTimerTcbInternal
 *     TcpStopTimerTcbInternal
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTcbProcessNotificationChannelUnmarkRequest
 *     TcpTcbSelectDelAckParameters
 *     TcpTcbSignalNotificationChannelEvent
 *     TcpTryToIncreaseTcbRcvWnd
 *     WfpAleOnProxyHandleChanged
 *     WfpAleQueryOrInsertEndpointHandle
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
  __int64 (__fastcall *v45)(__int64); // rax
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
  unsigned __int16 *v57; // rcx
  unsigned int v58; // eax
  KSPIN_LOCK v59; // rax
  int v60; // eax
  __int64 v61; // rcx
  int v62; // eax
  int v63; // ecx
  __int64 v64; // rcx
  signed __int64 inserted; // rax
  _QWORD *v66; // rcx
  unsigned int v67; // edx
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
  __int64 v78; // rdx
  _QWORD *v79; // rsi
  __int64 v80; // rdx
  unsigned int ProcessId; // eax
  int v82; // edx
  int v83; // r9d
  int v84; // r10d
  int v85; // edi
  int v86; // r11d
  int v87; // eax
  int v88; // r8d
  int v89; // ecx
  int v90; // esi
  int v91; // eax
  int v92; // ecx
  volatile signed __int64 *v93; // rdx
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  PVOID *Objectb; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+38h] [rbp-C8h]
  int v100; // [rsp+40h] [rbp-C0h]
  KIRQL v101; // [rsp+70h] [rbp-90h] BYREF
  bool v102[7]; // [rsp+71h] [rbp-8Fh] BYREF
  PVOID v103; // [rsp+78h] [rbp-88h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v105[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v106; // [rsp+A0h] [rbp-60h]
  __int128 v107; // [rsp+B0h] [rbp-50h]
  __int128 v108; // [rsp+C0h] [rbp-40h]
  _BYTE Src[144]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v110; // [rsp+160h] [rbp+60h]
  size_t Size[2]; // [rsp+170h] [rbp+70h] BYREF

  v103 = a8;
  v102[0] = 0;
  if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
  {
    Size[1] = 0LL;
    v47 = a5;
    Size[0] = (size_t)SpinLock;
    if ( !a4 )
    {
      v47 = 0;
    }
    McTemplateK0pqqqbr3_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SETSOCKOPT,
      (const GUID *)Size,
      SpinLock,
      a2,
      a3,
      v47,
      a4);
  }
  v101 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a2 == 6 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 0x20) != 0 )
    {
      LODWORD(HandleInformation) = 0;
      LODWORD(Object) = a3;
      Size[1] = 0LL;
      Size[0] = (size_t)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SET_TCP_OPTION,
        (const GUID *)Size,
        SpinLock,
        Object,
        HandleInformation);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || !TcpHasUrgentTcbInput((__int64)SpinLock) && (SpinLock[15] & 0x800) == 0 )
    {
      if ( a3 > 0xF || (v29 = 37888, !_bittest(&v29, a3)) )
      {
        v14 = TcpSetTcpLevelOption((__int64)(SpinLock + 95), a3, a4, a5, v102);
        if ( v14 < 0 || !v102[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
        {
          goto LABEL_66;
        }
        if ( a3 != 3 )
        {
          if ( a3 == 5 || a3 == 14 )
          {
            v27 = v101;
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
            4,
            *((_DWORD *)SpinLock + 191),
            MicrosecondCount / 0x3E8,
            LockArray_high,
            4);
          v27 = v101;
          goto LABEL_36;
        }
        if ( (SpinLock[101] & 0x40) == 0 )
        {
          TcpStopTimerTcbInternal((__int64)SpinLock, 4, 4);
        }
        goto LABEL_66;
      }
    }
    goto LABEL_83;
  }
  if ( a2 == 0xFFFF )
  {
    if ( ((a3 - 12293) & 0xFFFFFFFD) == 0 )
    {
      goto LABEL_143;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 0x20) != 0 )
    {
      LODWORD(HandleInformation) = a3;
      LODWORD(Object) = 0;
      Size[1] = 0LL;
      Size[0] = (size_t)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SET_TCP_SO_OPTION,
        (const GUID *)Size,
        SpinLock,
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
            KeReleaseSpinLock(SpinLock, v101);
            return (unsigned int)-1073741436;
          }
          if ( v30 >= 4 && v31 < *((_DWORD *)SpinLock + 190) && *((char *)SpinLock + 795) >= 0 )
          {
            v27 = v101;
            v14 = 0;
            v102[0] = 0;
            goto LABEL_36;
          }
          v32 = 4098;
          goto LABEL_65;
        }
        v14 = -1073741306;
LABEL_84:
        v27 = v101;
        v102[0] = 0;
        goto LABEL_36;
      }
LABEL_87:
      v32 = a3;
LABEL_65:
      v14 = TcpSetSoLevelOption((__int64)(SpinLock + 95), v32, a4, a5, v102);
      if ( v14 < 0 || !v102[0] || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
      {
        goto LABEL_66;
      }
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
          {
            v54 = 0xFFFF << v52;
          }
          v55 = 1 << v52;
          if ( v54 > 1 << v52 )
          {
            v55 = v54;
          }
          v56 = *((_DWORD *)SpinLock + 28) < 4;
          *((_DWORD *)SpinLock + 190) = v55;
          if ( !v56 )
          {
            if ( TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, v50, 0) )
            {
              KeReleaseSpinLockFromDpcLevel(SpinLock);
              TcpFlushDelay(v50, v53 / 0x3E8);
              KeLowerIrql(v101);
              return (unsigned int)v14;
            }
          }
        }
        goto LABEL_66;
      }
      goto LABEL_79;
    }
    if ( !TcpHasUrgentTcbInput((__int64)SpinLock) && (SpinLock[15] & 0x800) == 0 )
    {
      goto LABEL_87;
    }
LABEL_83:
    v14 = -1073741436;
    goto LABEL_84;
  }
  if ( a2 != 65532 )
  {
    if ( a2 != 41 || a3 != 27 )
    {
      goto LABEL_89;
    }
LABEL_143:
    KeReleaseSpinLock(SpinLock, v101);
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
  {
    goto LABEL_20;
  }
  if ( a3 == -1744830446 )
  {
LABEL_138:
    v12 = a7;
    v13 = 0;
    v102[0] = 0;
    v14 = -1073741637;
LABEL_21:
    if ( a3 == -671088601 )
    {
      CurrentTime.QuadPart = 0LL;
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
                KeQuerySystemTimePrecise(&CurrentTime);
                v17 = CurrentTime.QuadPart - SpinLock[109];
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
                LODWORD(v110) = *((_DWORD *)SpinLock + 289);
                HIDWORD(v110) = *((_DWORD *)SpinLock + 284);
                memmove(a6, Src, v16);
                v26 = v101;
                if ( v103 )
                {
                  *(_QWORD *)v103 = v16;
                }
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
          {
            goto LABEL_75;
          }
          if ( *((_BYTE *)SpinLock + 786) )
          {
            v57 = (unsigned __int16 *)SpinLock + 391;
            v58 = *((_DWORD *)SpinLock + 44) * *((unsigned __int16 *)SpinLock + 391);
            if ( *((_DWORD *)SpinLock + 49) < v58 )
            {
              *((_DWORD *)SpinLock + 49) = v58;
            }
          }
          else
          {
            if ( ((((int)(*((_DWORD *)SpinLock + 189) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
            {
              *((_WORD *)SpinLock + 391) = *((_WORD *)&TcpTemplates
                                           + 10 * ((__int64)(int)(*((_DWORD *)SpinLock + 189) << 8) >> 8)
                                           + 2);
            }
            v57 = (unsigned __int16 *)SpinLock + 391;
          }
          if ( !dword_14022C424
            || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0
            || (unk_140236823 & 0x10) == 0 )
          {
            goto LABEL_75;
          }
          v82 = *v57;
          break;
        case 0x98000017:
          if ( v14 < 0 || !v13 || (*((_DWORD *)SpinLock + 31) & 2) != 0 )
          {
            goto LABEL_75;
          }
          if ( !*((_WORD *)SpinLock + 406) )
          {
            TcpTcbSelectDelAckParameters((__int64)SpinLock);
          }
          if ( !dword_14022C424
            || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0
            || (unk_140236823 & 0x10) == 0 )
          {
            goto LABEL_75;
          }
          v82 = *((unsigned __int16 *)SpinLock + 391);
          break;
        case 0x98000018:
          if ( v12 >= 8 )
          {
            v26 = v101;
            *a6 = *((unsigned __int8 *)SpinLock + 796) >> 5;
            v48 = 0;
            if ( (*((_BYTE *)SpinLock + 798) & 0x20) == 0 )
            {
              v48 = 2;
            }
            v49 = v103;
            v14 = 0;
            a6[1] = v48;
            if ( v49 )
            {
              *v49 = 8LL;
            }
            goto LABEL_35;
          }
LABEL_137:
          v26 = v101;
          v14 = -1073741789;
          goto LABEL_35;
        default:
          goto LABEL_75;
      }
      v83 = *((unsigned __int8 *)SpinLock + 787);
      v84 = *((unsigned __int16 *)SpinLock + 392);
      v85 = SpinLock[99] & 7;
      v86 = *((unsigned __int8 *)SpinLock + 788);
      v87 = *((unsigned __int16 *)SpinLock + 389);
      v88 = (*((unsigned __int8 *)SpinLock + 796) >> 1) & 1;
      v89 = (int)(*((_DWORD *)SpinLock + 189) << 8) >> 8;
      v90 = (*((unsigned __int8 *)SpinLock + 797) >> 3) & 1;
      Size[0] = (size_t)SpinLock;
      LODWORD(v99) = v82;
      LODWORD(v98) = v88;
      LODWORD(HandleInformation) = v87;
      LODWORD(Object) = v89;
      Size[1] = 0LL;
      McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TEMPLATE_PARAMETERS,
        (const GUID *)Size,
        SpinLock,
        Object,
        HandleInformation,
        v98,
        v99,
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
              TcpStartTimerTcbInternal((__int64)SpinLock, 4, *((_DWORD *)SpinLock + 191), v34 / 0x3E8, v33, 4);
            }
            else if ( (SpinLock[101] & 0x40) == 0 )
            {
              TcpStopTimerTcbInternal((__int64)SpinLock, 4, 4);
              v26 = v101;
              goto LABEL_35;
            }
          }
          break;
        case 0x58000028u:
          v26 = v101;
          if ( v12 >= 4 )
          {
            *a6 = *((_DWORD *)SpinLock + 287);
          }
          else
          {
            v14 = -1073741789;
          }
          goto LABEL_35;
        case 0x98000013:
          if ( !a4 || a5 < 0x10 )
          {
            goto LABEL_183;
          }
          if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, a4, 0x10uLL) == 16 )
          {
            if ( a5 >= 0x18 )
            {
              v76 = 0LL;
              KeReleaseSpinLock(SpinLock, v101);
              v77 = (void *)*((_QWORD *)a4 + 2);
              v103 = 0LL;
              v14 = ObReferenceObjectByHandle(v77, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v103, 0LL);
              v26 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              if ( v14 >= 0 )
              {
                v79 = v103;
                if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)v103 + 1)) )
                {
                  v76 = v79[3];
                  LOBYTE(v80) = 1;
                  v14 = NetioNrtAssociateContext((__int64)SpinLock, v80, v76, (__int64)(SpinLock + 139));
                  if ( v14 >= 0 )
                  {
                    WfpAleOnProxyHandleChanged(SpinLock[113], SpinLock[139]);
                  }
                }
                else
                {
                  v14 = -1073741816;
                }
                ObfDereferenceObject(v79);
              }
              if ( dword_14022C424
                && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
                && (unk_14023682A & 0x20) != 0 )
              {
                LODWORD(v98) = v14;
                LODWORD(Objecta) = 1;
                Size[1] = 0LL;
                Size[0] = (size_t)SpinLock;
                McTemplateK0pqpq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  v78,
                  (const GUID *)Size,
                  SpinLock,
                  Objecta,
                  v76,
                  v98);
              }
              goto LABEL_35;
            }
            goto LABEL_183;
          }
          if ( a5 < 0x20 )
          {
LABEL_183:
            v26 = v101;
            v14 = -1073741306;
            goto LABEL_35;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
          {
            if ( a5 < 0x24 )
            {
              goto LABEL_183;
            }
            if ( a4[32] )
            {
              v26 = v101;
              v14 = TcpTcbProcessNotificationChannelUnmarkRequest(SpinLock, v101);
              goto LABEL_35;
            }
LABEL_214:
            v26 = v101;
            v14 = TcpTcbProcessNotificationChannelSetupRequest(SpinLock, (_OWORD *)a4 + 1, v101);
            goto LABEL_35;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) == 16 )
          {
            goto LABEL_214;
          }
LABEL_181:
          v14 = -1073741811;
          break;
      }
LABEL_75:
      v26 = v101;
LABEL_35:
      v27 = v26;
LABEL_36:
      KeReleaseSpinLock(SpinLock, v27);
      return (unsigned int)v14;
    }
    if ( !a4 || !a6 || a5 < 0x10 || v12 < 4 )
    {
      goto LABEL_183;
    }
    if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) != 16
      && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) != 16 )
    {
      goto LABEL_181;
    }
    v59 = SpinLock[5];
    if ( v59 )
    {
      v105[1] = 0LL;
      v106 = 0LL;
      v107 = 0LL;
      v108 = 0LL;
      v105[0] = v59;
      NetioNcmTlObjectRequest((__int64)v105, 2LL);
      v60 = DWORD2(v107);
      *a6 = DWORD2(v107);
      if ( (unsigned int)(v60 - 1) > 1 )
      {
LABEL_164:
        if ( v14 >= 0 && v103 )
        {
          *(_QWORD *)v103 = 4LL;
        }
        goto LABEL_167;
      }
      if ( *((_DWORD *)SpinLock + 28) == 4 )
      {
        if ( (SpinLock[101] & 0xE0000) != 0 )
        {
          TcpTcbSignalNotificationChannelEvent((unsigned __int64)SpinLock, 0, 0, 0);
        }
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
        if ( (unk_140236828 & 1) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
          v100 = *a6;
          LODWORD(v99) = 0;
          LODWORD(v98) = ProcessId;
          LODWORD(HandleInformation) = 0;
          Objectb = (PVOID *)SpinLock[5];
          Size[1] = 0LL;
          Size[0] = (size_t)SpinLock;
          McTemplateK0ppqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
            (const GUID *)Size,
            SpinLock,
            Objectb,
            HandleInformation,
            v98,
            v99,
            v100,
            v14);
        }
      }
      goto LABEL_75;
    }
    *a6 = 5;
    goto LABEL_164;
  }
  if ( a3 == -671088601 || a3 == 1476395048 || a3 + 1744830442 <= 1 )
  {
    goto LABEL_20;
  }
  switch ( a3 )
  {
    case 0x8800000B:
    case 0x8800001A:
      if ( !SpinLock[113] )
      {
        v27 = v101;
        v14 = -1073741808;
        goto LABEL_36;
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeReleaseSpinLock(SpinLock, v101);
      v61 = SpinLock[113];
      if ( a3 == -2013265909 )
      {
        v62 = QimInspectSetQoS(v61, (__int64)a4, a5);
      }
      else
      {
        v62 = QimInspectAssociateQoS(v61, (__int64)a4, a5);
      }
      v14 = v62;
      TcpDereferenceTcb((__int64)SpinLock);
      return (unsigned int)v14;
    case 0x98000018:
LABEL_18:
      if ( *((int *)SpinLock + 28) >= 2 )
      {
        v12 = a7;
        v13 = 0;
        v102[0] = 0;
        v14 = -1073741436;
        goto LABEL_21;
      }
      goto LABEL_20;
    case 0x980000E6:
LABEL_20:
      v12 = a7;
      v14 = TcpSetSioLevelOption((__int64)(SpinLock + 95), a3, a4, a5, (__int64)a6, a7, (char *)v102);
      v13 = v102[0];
      goto LABEL_21;
  }
  if ( a3 + 1744830264 <= 0x15 && (v63 = 3145757, _bittest(&v63, a3 + 1744830264)) || a3 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, v101);
    return (unsigned int)InetInspectSocketOption(
                           (__int64)SpinLock,
                           SpinLock[113],
                           a3,
                           (__int16 *)a4,
                           a5,
                           a6,
                           a7,
                           (size_t *)v103);
  }
  if ( a3 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, v101);
    v64 = SpinLock[113];
    if ( v64 && a7 >= 8 && a6 )
    {
      v14 = 0;
      inserted = WfpAleQueryOrInsertEndpointHandle(v64);
      v66 = v103;
      *(_QWORD *)a6 = inserted;
      if ( v66 )
      {
        *v66 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v14;
  }
  if ( a3 == 1207959589 )
  {
    return (unsigned int)TcpFindReceiveProcessorTcb((__int64)SpinLock, v101, (__int64)a6, a7, v103);
  }
LABEL_89:
  v37 = SpinLock + 114;
  if ( SpinLock[114] )
  {
    goto LABEL_92;
  }
  v14 = InetInitializeSessionInformationAf(SpinLock[3], SpinLock + 114);
  if ( v14 < 0 )
  {
LABEL_66:
    v27 = v101;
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
  v110 = 0LL;
  *(_QWORD *)Src = *(_QWORD *)(v40 + 40);
  *(_QWORD *)&Src[16] = *v43;
  *(_OWORD *)&Src[128] = 0LL;
  *(_DWORD *)&Src[24] = **(_DWORD **)&Src[16];
  if ( v42 )
  {
    *(_QWORD *)&Src[32] = v43;
  }
  else
  {
    *(_QWORD *)&Src[32] = 0LL;
  }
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
  v45 = *(__int64 (__fastcall **)(__int64))(v44 + 256);
  if ( v45 == IpNlpSetSessionInfo )
  {
    v46 = IpNlpSetSessionInfo((__int64)Src);
  }
  else
  {
    v46 = v45((__int64)Src);
  }
  v14 = v46;
  if ( v46 < 0 )
  {
    goto LABEL_66;
  }
  if ( v103 )
  {
    *(_QWORD *)v103 = *(unsigned int *)&Src[88];
  }
  if ( Src[129] == 1 )
  {
    v67 = *(_DWORD *)&Src[132];
    v68 = v110;
    if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 )
    {
      v67 = *(_DWORD *)&Src[136];
    }
    v69 = *(_WORD *)&Src[140];
    TcpRecomputeMss((__int64)SpinLock, v67, v110);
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
        {
          TcpRefreshMssForTcb((__int64)SpinLock, *(unsigned int *)&Src[20]);
        }
        if ( *(_QWORD *)&Src[112] )
        {
          InetDereferenceNextHopAf(SpinLock[3], *(volatile signed __int64 **)&Src[112]);
        }
      }
      else
      {
        TcpRefreshMssForTcb((__int64)SpinLock, 0);
      }
    }
  }
  KeReleaseSpinLock(SpinLock, v101);
  if ( (!a2 || a2 == 41) && a3 == 14 )
  {
    v101 = 0;
    memset(Src, 0, 0x88uLL);
    v91 = InetQuerySessionInformationAf(
            SpinLock[3],
            SpinLock[114],
            **(_QWORD **)(*(_QWORD *)SpinLock[4] + 8LL),
            a2,
            14,
            (__int64)&v101,
            1u,
            &CurrentTime);
    if ( v91 < 0 )
    {
      v101 = 0;
    }
    if ( (int)InetQueryPathInfoAf(SpinLock[3], SpinLock[4], SpinLock[114], (__int64)Src, 0LL) >= 0 )
    {
      if ( !Src[121] && v101 )
      {
        v92 = 0;
LABEL_271:
        v93 = *(volatile signed __int64 **)&Src[112];
        *((_DWORD *)SpinLock + 202) = v92 | SpinLock[101] & 0xFFFFBFFF;
        if ( v93 )
        {
          InetDereferenceNextHopAf(SpinLock[3], v93);
        }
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
