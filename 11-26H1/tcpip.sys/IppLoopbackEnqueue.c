/*
 * XREFs of IppLoopbackEnqueue
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppDispatchSendPacketHelper
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppLbEnqueueAdaptiveOrWorkerMode
 *     IppLbLogAndDropPackets
 *     IppTranslateTransmitToReceiveNbl
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled
 *     IPsecIsOutPktGoingToBeFragmented
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     IPSecUnPendPacket
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer
 *     memset
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 *     SOCKADDR_SIZE
 */

void __fastcall IppLoopbackEnqueue(_QWORD *a1, int *a2, char a3)
{
  int v3; // r12d
  int *v4; // r13
  _QWORD *v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // r14
  _QWORD *v9; // rcx
  bool v10; // zf
  KIRQL v11; // al
  __int64 v12; // rcx
  KIRQL v13; // si
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // r14
  unsigned int v20; // r12d
  unsigned int v21; // r13d
  int v22; // eax
  char v23; // r15
  int *v24; // rsi
  int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int *v28; // rdx
  unsigned int v29; // eax
  unsigned int v30; // r12d
  int v31; // eax
  int v32; // r13d
  _QWORD *v33; // rax
  __int64 v34; // rsi
  _DWORD *v35; // rsi
  ULONG LowPart; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // eax
  USHORT v40; // dx
  char v41; // si
  USHORT v42; // dx
  UCHAR v43; // al
  __int64 v44; // rcx
  _DWORD *v45; // r8
  int v46; // r8d
  __int64 v47; // rdx
  _DWORD *v48; // rcx
  __int64 v49; // rcx
  int v50; // ecx
  __int64 v51; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  int v53; // r10d
  PVOID Context; // [rsp+20h] [rbp-E0h]
  __int64 v55; // [rsp+28h] [rbp-D8h]
  __int64 v56; // [rsp+30h] [rbp-D0h]
  __int64 v57; // [rsp+48h] [rbp-B8h]
  char v58; // [rsp+50h] [rbp-B0h]
  char v59; // [rsp+51h] [rbp-AFh]
  int v60; // [rsp+54h] [rbp-ACh]
  __int128 v61; // [rsp+60h] [rbp-A0h] BYREF
  int v62; // [rsp+70h] [rbp-90h]
  int v63; // [rsp+74h] [rbp-8Ch]
  unsigned int v64; // [rsp+78h] [rbp-88h]
  __int64 v65; // [rsp+80h] [rbp-80h]
  int *v66; // [rsp+88h] [rbp-78h]
  __int128 v67; // [rsp+90h] [rbp-70h] BYREF
  __int128 Parameter; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-50h]
  sockaddr v70[8]; // [rsp+C0h] [rbp-40h] BYREF
  sockaddr a[8]; // [rsp+140h] [rbp+40h] BYREF

  v58 = a3;
  v3 = 0;
  v60 = 0;
  v4 = a2;
  v66 = a2;
  while ( 1 )
  {
    v6 = (_QWORD *)*a1;
    if ( !*a1 )
    {
      break;
    }
    *(_QWORD *)&v67 = 0LL;
    *((_QWORD *)&v67 + 1) = &v67;
    v7 = *(_DWORD *)(v6[1] + 208LL);
    v64 = v7;
    while ( !v4[4934] || *(_DWORD *)(v6[1] + 208LL) == v7 )
    {
      v8 = *(_QWORD *)(v6[27] + 8LL);
      *((_BYTE *)v6 + 185) &= ~0x40u;
      v9 = (_QWORD *)*a1;
      v65 = v8;
      if ( v9 )
      {
        *a1 = *v9;
        *v9 = 0LL;
        if ( (_QWORD *)a1[1] == v9 )
        {
          a1[1] = a1;
        }
      }
      if ( !a3 )
      {
        goto LABEL_9;
      }
      v17 = 0xFFFF;
      v18 = v6[28];
      v19 = v6[1];
      if ( !*((_BYTE *)v4 + 19732) )
      {
        v17 = 1500;
      }
      v20 = *((unsigned __int16 *)v6 + 30);
      v10 = v4 == &Ipv4Global;
      v21 = *((_DWORD *)v6 + 49);
      v62 = v17;
      v22 = 0;
      if ( !v10 )
      {
        v22 = 41;
      }
      *(_QWORD *)&v61 = v18;
      v63 = v22;
      v23 = 0;
      v59 = *((_BYTE *)v6 + 88);
      if ( KeGetCurrentIrql() == 2 )
      {
        v24 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v25 = *v24;
        if ( *v24 == 1 )
        {
          Parameter = 0LL;
          LODWORD(v69) = 0;
          KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&Parameter);
          v26 = DWORD1(Parameter);
          v27 = 28LL;
          goto LABEL_33;
        }
        if ( !v25 )
        {
          *v24 = 3;
          *(_OWORD *)(v24 + 14) = 0LL;
          *(_OWORD *)(v24 + 18) = 0LL;
          *(_OWORD *)(v24 + 22) = 0LL;
          *(_OWORD *)(v24 + 2) = 0LL;
          *(_OWORD *)(v24 + 6) = 0LL;
          *(_OWORD *)(v24 + 10) = 0LL;
          v24[26] = 1;
          goto LABEL_55;
        }
        v50 = v25 - 2;
        if ( !v50 )
        {
          v27 = 24LL;
          v26 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          goto LABEL_33;
        }
        if ( v50 == 1 )
        {
          ++v24[26];
LABEL_55:
          v27 = 10LL;
          v26 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
LABEL_33:
          *(_QWORD *)&v24[v27] = v26;
        }
        v18 = v61;
        v23 = 1;
      }
      v28 = (unsigned int *)(v6 + 29);
      v29 = v20;
      v30 = v62;
      if ( v66 == &Ipv4Global )
      {
        v31 = ShimIpPacketOutV4(v18, v28, v65, 0, v29, v21, v62, 1, v19);
      }
      else
      {
        v31 = ShimIpPacketOutV6(v18, (__int64)v28, v65, 0, v29, v21, v62, 1, v19);
      }
      v32 = v31;
      v33 = (_QWORD *)WfpNblInfoGet(v19);
      if ( v33 )
      {
        if ( v33 != MmBadPointer )
        {
          v34 = v33[3];
          if ( v34 )
          {
            if ( (unsigned int)IPSecIsPacketContextOutbound((_DWORD *)v33[3]) )
            {
              v47 = *(_QWORD *)(v34 + 504);
              if ( v47 )
              {
                IPSecUnPendPacket(0LL, v47, 0LL);
                *(_QWORD *)(v34 + 504) = 0LL;
              }
              if ( !(unsigned int)IPSecIsInboundContextTunnel((_DWORD *)v34) || v32 )
              {
                v49 = v19;
LABEL_73:
                IPSecCleanupOutboundPacketState(v49);
                goto LABEL_40;
              }
              if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v48)
                && IPsecTunnelIsInnerPktIPsecRelated(v51, 0LL, 0LL) )
              {
                IPSecCleanupOutboundPacketState(v19);
                _InterlockedIncrement64(&qword_140232910);
              }
              else
              {
                IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v34);
                v49 = v19;
                if ( IsOutboundTunnelContextAllowOutboundClear )
                {
                  goto LABEL_73;
                }
                if ( !IPsecIsOutPktGoingToBeFragmented(v19, v30, (v59 & 4) != 0) )
                {
                  v32 = IpSecOutboundPktTunnelProcessingCommon(v63, v53, v19, 0);
                }
              }
            }
            else
            {
              IPSecCleanupInboundPacketState(v19);
            }
          }
        }
      }
LABEL_40:
      if ( v19 )
      {
        *(_DWORD *)(v19 + 136) &= ~0x800000u;
      }
      if ( v23 )
      {
        v35 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        switch ( *v35 )
        {
          case 1:
            Parameter = 0LL;
            LODWORD(v69) = 0;
            KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&Parameter);
            LowPart = DWORD1(Parameter);
            v37 = 30LL;
            v38 = 28LL;
LABEL_45:
            v35[v37] += LowPart - v35[v38];
            break;
          case 2:
            v37 = 26LL;
            v38 = 24LL;
            LowPart = SharedUserData.InterruptTime.LowPart;
            goto LABEL_45;
          case 3:
            --v35[26];
            LowPart = SharedUserData.InterruptTime.LowPart;
            if ( !v35[26] )
            {
              *v35 = 0;
            }
            v37 = 12LL;
            v38 = 10LL;
            goto LABEL_45;
        }
      }
      if ( v32 < 1 )
      {
        v8 = v65;
        v4 = v66;
        v3 = v60;
LABEL_9:
        if ( unk_14023682C < 0 )
        {
          memset(v70, 0, sizeof(v70));
          memset(a, 0, sizeof(a));
          v39 = *((_DWORD *)v6 + 8);
          if ( v39 == 6 || v39 == 17 )
          {
            v40 = *((_WORD *)v6 + 95);
            v41 = 1;
          }
          else
          {
            v41 = 0;
            v40 = 0;
          }
          INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(v6[25] + 40LL) + 28LL), a, v6 + 29, scopeid_unspecified, v40);
          v42 = v41 ? *((_WORD *)v6 + 94) : 0;
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v6[25] + 40LL) + 28LL),
            v70,
            **(const void ***)(v6[28] + 16LL),
            scopeid_unspecified,
            v42);
          if ( unk_14023682C < 0 )
          {
            v43 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v6[25] + 40LL) + 28LL));
            v44 = *(_QWORD *)(v6[27] + 8LL);
            LODWORD(v57) = *((_DWORD *)v6 + 8);
            LODWORD(v56) = v43;
            LODWORD(v55) = *v45;
            LODWORD(Context) = *(_DWORD *)(v44 + 8);
            McTemplateK0pqqqbr3br3q_EtwWriteTransfer(v44, v43, (__int64)v45, v6[1], Context, v55, v56, a, v70, v57);
          }
        }
        IppTranslateTransmitToReceiveNbl((__int64)v4, v6[1]);
        v60 = ++v3;
        *(_QWORD *)(v6[1] + 272LL) = *(unsigned int *)(v8 + 8);
        **((_QWORD **)&v67 + 1) = v6;
        *((_QWORD *)&v67 + 1) = v6;
        goto LABEL_11;
      }
      if ( (unsigned int)(v32 - 1) <= 1 )
      {
        v46 = 9;
        *(_DWORD *)(v6[1] + 140LL) = -1073741285;
      }
      else
      {
        v46 = 257;
      }
      v4 = v66;
      IppLbLogAndDropPackets((__int64)v66, v6, v46, -536854211);
      v3 = v60;
LABEL_11:
      v6 = (_QWORD *)*a1;
      v7 = v64;
      a3 = v58;
      if ( !*a1 )
      {
        break;
      }
    }
    if ( (_QWORD)v67 )
    {
      v10 = v4[4934] == 0;
      v61 = v67;
      if ( v10 )
      {
        Parameter = 0LL;
        v69 = 0LL;
        while ( 1 )
        {
          a3 = v58;
          if ( !(_QWORD)v61 )
          {
            break;
          }
          v11 = KfRaiseIrql(2u);
          LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
          v13 = v11;
          v14 = *(_QWORD *)(*((_QWORD *)v4 + 2524) + 8 * v12);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v14);
          if ( (_QWORD)v61 )
          {
            **(_QWORD **)(v14 + 16) = v61;
            *(_QWORD *)(v14 + 16) = *((_QWORD *)&v61 + 1);
          }
          *(_QWORD *)&v61 = 0LL;
          *((_QWORD *)&v61 + 1) = &v61;
          if ( !*(_BYTE *)(v14 + 28) )
          {
            *(_BYTE *)(v14 + 28) = 1;
            Parameter = v14;
            LOBYTE(v69) = v13;
            KeExpandKernelStackAndCalloutEx(IppLbTransmitStackCallout, &Parameter, 0x4800uLL, 0, *(PVOID *)(v14 + 32));
            v15 = *(_QWORD *)(v14 + 8);
            v16 = (_QWORD *)(v14 + 8);
            if ( v15 )
            {
              **((_QWORD **)&v61 + 1) = v15;
              *((_QWORD *)&v61 + 1) = *(_QWORD *)(v14 + 16);
            }
            *v16 = 0LL;
            *(_QWORD *)(v14 + 16) = v16;
            *(_BYTE *)(v14 + 28) &= ~1u;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
          KeLowerIrql(v13);
        }
      }
      else
      {
        IppLbEnqueueAdaptiveOrWorkerMode((__int64)v4, (__int64)&v61, v3, v7);
        a3 = v58;
      }
    }
  }
}
