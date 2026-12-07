/*
 * XREFs of TcpGetTcbConnectionObject
 * Callers:
 *     TcpGetConnectionObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EQoSDereferenceQoSFlow
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline
 *     InetDereferenceNextHopAf
 *     InetInspectQueryQoSFlowHandle
 *     IpNlpQueryPathInformation
 *     TcpComputeMssOption
 *     TcpQueryMicrosecondCount
 *     TcpTcbTotalReassembly
 *     TcpTotalAvailableTcbInput
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // r14
  int v9; // eax
  __int64 QoSFlowHandle; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rbx
  bool *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool *v21; // rcx
  _DWORD *v22; // rax
  __int64 v23; // rbx
  _DWORD *v24; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v26; // eax
  unsigned __int64 v27; // rcx
  bool *v28; // rcx
  __int64 v29; // r9
  _DWORD *v30; // r10
  int v31; // r11d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // edx
  unsigned int v35; // ecx
  int v36; // edx
  int v37; // ecx
  bool *v38; // rcx
  int v39; // edx
  int *v40; // r8
  bool *v41; // rcx
  __int64 v42; // rdx
  bool *v43; // rcx
  unsigned int *v44; // r8
  unsigned int v45; // eax
  unsigned int v46; // ecx
  int v47; // eax
  __int64 v48; // r8
  int v49; // eax
  __int64 v50; // r8
  bool *v51; // rax
  _DWORD *v52; // rcx
  bool *v53; // rcx
  __int64 v54; // rsi
  __int64 (__fastcall *v55)(__int64); // rax
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // r8
  char v58; // al
  char *v59; // r8
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // r8
  char v62; // al
  char *v63; // r8
  unsigned __int64 v64; // rcx
  _QWORD v65[4]; // [rsp+30h] [rbp-D8h] BYREF
  _OWORD v66[5]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-68h]
  __int128 v68; // [rsp+B0h] [rbp-58h]
  __int128 v69; // [rsp+C0h] [rbp-48h]
  __int64 v70; // [rsp+D0h] [rbp-38h]

  switch ( a2 )
  {
    case 3:
    case 4:
      if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
      }
      v6 = *(_DWORD *)(a3 + 40);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v6 >= 0x20 )
        {
          v7 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v7 = *(_BYTE *)(a1 + 793) & 1;
          *(_BYTE *)(v7 + 1) = (*(_BYTE *)(a1 + 793) & 4) != 0;
          *(_BYTE *)(v7 + 2) = (*(_DWORD *)(a1 + 808) & 0x400) != 0;
          *(_DWORD *)(v7 + 4) = *(unsigned __int8 *)(a1 + 800);
          *(_DWORD *)(v7 + 8) = *(unsigned __int8 *)(a1 + 801);
          *(_DWORD *)(v7 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(a1 + 864);
          *(_QWORD *)(v7 + 24) = *(_QWORD *)(a1 + 896);
          *(_BYTE *)(v7 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x14u )
        {
          return 0LL;
        }
        v8 = *(_QWORD *)(a3 + 16);
        *(_BYTE *)(v8 + 4) = (*(_BYTE *)(a1 + 793) & 0x20) == 0;
        v9 = *(_DWORD *)(a1 + 112) + 1;
        *(_DWORD *)(v8 + 8) = 0;
        *(_DWORD *)v8 = v9;
        *(_DWORD *)(v8 + 12) = (int)(*(_DWORD *)(a1 + 756) << 8) >> 8;
        if ( *(_DWORD *)(a3 + 24) < 0x18u )
        {
          *(_DWORD *)(a3 + 24) = 20;
          return 0LL;
        }
        else
        {
          QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(_QWORD *)(a1 + 904));
          v11 = QoSFlowHandle;
          if ( QoSFlowHandle )
          {
            *(_BYTE *)(v8 + 20) = NetioQueryFlowTrafficClass(QoSFlowHandle);
            EQoSDereferenceQoSFlow(v11, v12);
          }
          else
          {
            *(_BYTE *)(v8 + 20) = 0;
          }
          result = 0LL;
          *(_DWORD *)(a3 + 24) = 24;
        }
      }
      else
      {
        if ( v6 >= 0x20 )
        {
          v14 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v14 = *(_BYTE *)(a1 + 793) & 1;
          *(_BYTE *)(v14 + 1) = (*(_BYTE *)(a1 + 793) & 4) != 0;
          *(_BYTE *)(v14 + 2) = (*(_DWORD *)(a1 + 808) & 0x400) != 0;
          *(_DWORD *)(v14 + 4) = *(unsigned __int8 *)(a1 + 800);
          *(_DWORD *)(v14 + 8) = *(unsigned __int8 *)(a1 + 801);
          *(_DWORD *)(v14 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
          *(_QWORD *)(v14 + 16) = *(_QWORD *)(a1 + 864);
          *(_QWORD *)(v14 + 24) = *(_QWORD *)(a1 + 896);
          *(_BYTE *)(v14 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x18u )
        {
          return 0LL;
        }
        v15 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 24;
        *(_BYTE *)(v15 + 4) = (*(_BYTE *)(a1 + 793) & 0x20) == 0;
        v16 = *(_DWORD *)(a1 + 112) + 1;
        *(_DWORD *)(v15 + 8) = 0;
        *(_DWORD *)v15 = v16;
        *(_DWORD *)(v15 + 12) = (int)(*(_DWORD *)(a1 + 756) << 8) >> 8;
        return 0LL;
      }
      return result;
    case 6:
      if ( *(_DWORD *)(a3 + 40) < 0xCu )
      {
        return 0LL;
      }
      v17 = *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 12;
      *(_BYTE *)v17 = *(_DWORD *)(a1 + 120) & 1;
      *(_DWORD *)(v17 + 4) = *(unsigned __int16 *)(a1 + 174);
      *(_DWORD *)(v17 + 8) = TcpComputeMssOption(
                               *(_QWORD *)(a1 + 24),
                               *(_DWORD **)(**(_QWORD **)(a1 + 32) + 8LL),
                               *(_QWORD *)(a1 + 32),
                               (*(_BYTE *)(a1 + 795) & 2) != 0,
                               *(_WORD *)(a1 + 812) != 0);
      return 0LL;
    case 7:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v18 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v18 = *(_BYTE *)(a1 + 776) & 1;
      }
      if ( (*(_BYTE *)(a1 + 776) & 1) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x60u )
      {
        return 0LL;
      }
      v19 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 96;
      v20 = **(_QWORD **)(a1 + 928);
      *(_QWORD *)v19 = *(_QWORD *)(a1 + 384);
      *(_QWORD *)(v19 + 8) = *(_QWORD *)v20;
      *(_QWORD *)(v19 + 16) = *(_QWORD *)(a1 + 512);
      *(_QWORD *)(v19 + 24) = *(_QWORD *)(v20 + 8);
      *(_QWORD *)(v19 + 32) = *(_QWORD *)(v20 + 16);
      *(_QWORD *)(v19 + 40) = *(_QWORD *)(v20 + 24);
      *(_DWORD *)(v19 + 48) = *(_DWORD *)(v20 + 32);
      *(_DWORD *)(v19 + 52) = *(_DWORD *)(v20 + 36);
      *(_DWORD *)(v19 + 56) = *(_DWORD *)(a1 + 136);
      *(_DWORD *)(v19 + 60) = *(_DWORD *)(a1 + 140);
      *(_DWORD *)(v19 + 64) = *(_DWORD *)(a1 + 144);
      *(_QWORD *)(v19 + 72) = *(_QWORD *)(v20 + 40);
      *(_DWORD *)(v19 + 80) = *(_DWORD *)(a1 + 528);
      *(_QWORD *)(v19 + 88) = *(_QWORD *)(v20 + 48);
      return 0LL;
    case 8:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v21 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v21 = (*(_BYTE *)(a1 + 776) & 4) != 0;
      }
      if ( *(_DWORD *)(a3 + 40) >= 4u )
      {
        v22 = *(_DWORD **)(a3 + 32);
        *(_DWORD *)(a3 + 40) = 4;
        *v22 = -1;
      }
      if ( (*(_BYTE *)(a1 + 776) & 4) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x58u )
      {
        return 0LL;
      }
      v23 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 88;
      v24 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 8LL);
      *(_DWORD *)v23 = *(_DWORD *)(a1 + 408);
      *(_DWORD *)(v23 + 4) = *(_DWORD *)(a1 + 412);
      *(_QWORD *)(v23 + 8) = *(_QWORD *)(a1 + 416);
      *(_DWORD *)(v23 + 16) = *(_DWORD *)(a1 + 424);
      *(_DWORD *)(v23 + 20) = *(_DWORD *)(a1 + 428);
      *(_QWORD *)(v23 + 24) = *(_QWORD *)(a1 + 432);
      *(_DWORD *)(v23 + 32) = *(_DWORD *)(a1 + 392);
      *(_DWORD *)(v23 + 36) = *(_DWORD *)(a1 + 396);
      *(_QWORD *)(v23 + 40) = *(_QWORD *)(a1 + 400);
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      v26 = *(_DWORD *)(a1 + 500);
      v27 = MicrosecondCount / 0x3E8;
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          *(_DWORD *)(v23 + 4) += v27 - *(_DWORD *)(a1 + 440);
        }
        else if ( v26 == 2 )
        {
          *(_DWORD *)(v23 + 20) += v27 - *(_DWORD *)(a1 + 440);
        }
      }
      else
      {
        *(_DWORD *)(v23 + 36) += v27 - *(_DWORD *)(a1 + 440);
      }
      *(_DWORD *)(v23 + 48) = v24[1];
      *(_DWORD *)(v23 + 52) = *v24;
      *(_DWORD *)(v23 + 56) = v24[2];
      *(_DWORD *)(v23 + 60) = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(v23 + 64) = v24[3];
      *(_DWORD *)(v23 + 68) = v24[4];
      *(_DWORD *)(v23 + 72) = *(_DWORD *)(a1 + 200);
      *(_DWORD *)(v23 + 76) = v24[5];
      *(_DWORD *)(v23 + 80) = v24[6];
      return 0LL;
    case 9:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v28 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v28 = (*(_BYTE *)(a1 + 776) & 2) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 2) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0xA0u )
      {
        return 0LL;
      }
      v29 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 160;
      v30 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 16LL);
      *(_DWORD *)v29 = *(_DWORD *)(a1 + 1124);
      *(_DWORD *)(v29 + 4) = *(_DWORD *)(a1 + 1132);
      *(_DWORD *)(v29 + 8) = v30[1];
      *(_DWORD *)(v29 + 12) = *(unsigned __int8 *)(a1 + 752);
      *(_DWORD *)(v29 + 16) = v30[2];
      *(_DWORD *)(v29 + 20) = 0;
      *(_DWORD *)(v29 + 24) = *(_DWORD *)(a1 + 1120);
      *(_DWORD *)(v29 + 28) = *(_DWORD *)(a1 + 1128);
      *(_QWORD *)(v29 + 32) = 0LL;
      *(_DWORD *)(v29 + 40) = v30[6];
      *(_DWORD *)(v29 + 44) = v30[7];
      *(_DWORD *)(v29 + 48) = v30[8];
      *(_DWORD *)(v29 + 52) = v30[9];
      *(_DWORD *)(v29 + 56) = v30[10];
      *(_QWORD *)(v29 + 60) = 0LL;
      *(_QWORD *)(v29 + 68) = 0LL;
      *(_DWORD *)(v29 + 76) = 3;
      *(_DWORD *)(v29 + 80) = v30[16];
      *(_DWORD *)(v29 + 84) = 0;
      *(_DWORD *)(v29 + 88) = v30[18];
      *(_DWORD *)(v29 + 92) = v30[19];
      *(_DWORD *)(v29 + 96) = 0;
      *(_DWORD *)(v29 + 100) = *(unsigned __int8 *)(a1 + 755);
      *(_DWORD *)(v29 + 104) = v30[22];
      *(_DWORD *)(v29 + 108) = *(_DWORD *)(a1 + 712) / 0x1F40u;
      *(_DWORD *)(v29 + 112) = (*(_DWORD *)(a1 + 716) >> 2) / 0x3E8u;
      *(_DWORD *)(v29 + 116) = *(_DWORD *)(a1 + 724) / 0x3E8u;
      *(_DWORD *)(v29 + 120) = *(_DWORD *)(a1 + 720) / 0x3E8u;
      *(_DWORD *)(v29 + 124) = v30[24];
      *(_DWORD *)(v29 + 128) = v30[25];
      v31 = *(_DWORD *)(a1 + 112);
      if ( v31 >= 4 )
      {
        v33 = *(unsigned __int16 *)(a1 + 778);
        v34 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        if ( v33 <= v34 )
        {
          v33 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        }
        v32 = v33 << *(_BYTE *)(a1 + 752);
        if ( v34 + 56 > v32 )
        {
          v32 = v34 + 56;
        }
      }
      else
      {
        v32 = *(unsigned __int16 *)(a1 + 780) << *(_BYTE *)(a1 + 752);
      }
      v35 = *(_DWORD *)(a1 + 772);
      if ( v35 - 1 > 0xFFFFFFFD || (v36 = *(_DWORD *)(a1 + 748), v35 >= v32 + v36) )
      {
        if ( v31 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
        {
          v37 = *(_DWORD *)(a1 + 748);
          if ( v32 + v37 > 0x5208 )
          {
            v32 = 21000 - v37;
          }
        }
      }
      else
      {
        v32 = v35 - v36;
      }
      if ( v32 > 0xEA60 )
      {
        v32 = 60000;
      }
      *(_DWORD *)(v29 + 132) = v32;
      *(_DWORD *)(v29 + 136) = v30[27];
      *(_DWORD *)(v29 + 140) = v30[28];
      *(_DWORD *)(v29 + 144) = *(_DWORD *)(a1 + 176);
      *(_DWORD *)(v29 + 148) = v30[29];
      *(_DWORD *)(v29 + 152) = v30[30];
      *(_DWORD *)(v29 + 156) = v30[32];
      return 0LL;
    case 10:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v38 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v38 = (*(_BYTE *)(a1 + 776) & 8) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 8) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
      {
        return 0LL;
      }
      *(_DWORD *)(a3 + 24) = 16;
      v39 = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
      v40 = *(int **)(a3 + 16);
      *v40 = v39;
      v40[1] = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 24LL);
      v40[2] = *(_DWORD *)(a1 + 448) - v39;
      v40[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) + 4LL);
      return 0LL;
    case 11:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v43 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v43 = (*(_BYTE *)(a1 + 776) & 0x20) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0x20) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x38u )
      {
        return 0LL;
      }
      *(_DWORD *)(a3 + 24) = 56;
      v44 = *(unsigned int **)(a3 + 16);
      v45 = 0xFFFF << *(_BYTE *)(a1 + 801);
      *v44 = v45;
      v46 = *(_DWORD *)(a1 + 544);
      if ( v46 < v45 )
      {
        *v44 = v46;
      }
      v44[1] = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 40LL);
      v44[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 4LL);
      v44[3] = 0xFFFF << *(_BYTE *)(a1 + 801);
      v44[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 8LL);
      v44[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 12LL);
      v44[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 20LL);
      v44[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 24LL);
      v44[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 28LL);
      v47 = TcpTcbTotalReassembly(a1);
      *(_DWORD *)(v48 + 36) = v47;
      *(_DWORD *)(v48 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 32LL);
      v49 = TcpTotalAvailableTcbInput(a1);
      *(_DWORD *)(v50 + 44) = v49;
      *(_DWORD *)(v50 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 36LL);
      *(_BYTE *)(v50 + 52) = *(_BYTE *)(a1 + 801);
      return 0LL;
    case 12:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v41 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v41 = (*(_BYTE *)(a1 + 776) & 0x10) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0x10) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
      {
        return 0LL;
      }
      v42 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)v42 = *(_DWORD *)(a1 + 160);
      *(_DWORD *)(v42 + 4) = *(_DWORD *)(a1 + 164);
      *(_DWORD *)(v42 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 32LL);
      *(_BYTE *)(v42 + 12) = *(_BYTE *)(a1 + 800);
      return 0LL;
    case 14:
      if ( *(_DWORD *)(a3 + 8) >= 8u )
      {
        v53 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 8;
        *(_DWORD *)v53 = (*(_BYTE *)(a1 + 776) & 0x40) != 0;
        *((_DWORD *)v53 + 1) = *(char *)(a1 + 776) < 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0xC0) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) < 0x28u )
        {
          return 0LL;
        }
        v54 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 40;
        v70 = 0LL;
        memset(v66, 0, sizeof(v66));
        v65[3] = 0LL;
        v67 = 0LL;
        v68 = 0LL;
        v69 = 0LL;
        *(_OWORD *)v54 = 0LL;
        *(_OWORD *)(v54 + 16) = 0LL;
        *(_QWORD *)(v54 + 32) = 0LL;
        v65[0] = *(_QWORD *)(a1 + 32);
        v65[2] = v66;
        v65[1] = *(_QWORD *)(a1 + 912);
        v55 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL) + 80LL);
        if ( v55 == IpNlpQueryPathInformation )
        {
          result = IpNlpQueryPathInformation((__int64)v65);
        }
        else
        {
          result = v55((__int64)v65);
        }
        if ( (int)result >= 0 )
        {
          LODWORD(v56) = -1;
          if ( (*(_BYTE *)(a1 + 776) & 0x40) == 0 )
          {
            goto LABEL_105;
          }
          v57 = **(unsigned int **)(*(_QWORD *)(a1 + 928) + 48LL);
          if ( v57 >= *((_QWORD *)&v67 + 1) >> 3 )
          {
            *(_QWORD *)v54 = *((_QWORD *)&v67 + 1);
          }
          else
          {
            if ( !(_DWORD)v57 && *(_DWORD *)(a1 + 712) >> 3 <= 0x3E8u )
            {
              *(_QWORD *)v54 = *((_QWORD *)&v67 + 1);
              v58 = 1;
              *(_QWORD *)(v54 + 16) = 0LL;
LABEL_104:
              *(_BYTE *)(v54 + 32) = v58;
LABEL_105:
              if ( *(char *)(a1 + 776) >= 0 )
              {
                goto LABEL_114;
              }
              v61 = **(unsigned int **)(*(_QWORD *)(a1 + 928) + 56LL);
              if ( v61 >= (unsigned __int64)v68 >> 3 )
              {
                *(_QWORD *)(v54 + 8) = v68;
                *(_QWORD *)(v54 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 4LL);
                v63 = *(char **)(*(_QWORD *)(a1 + 928) + 56LL);
                if ( !((unsigned int)((*(unsigned int *)v63 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 32) >> 20) )
                {
                  if ( !(unsigned int)((*(unsigned int *)v63 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20) )
                  {
                    goto LABEL_112;
                  }
                  LODWORD(v56) = (*(unsigned int *)v63 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20;
                }
              }
              else
              {
                if ( !(_DWORD)v61 && *(_DWORD *)(a1 + 712) >> 3 <= 0x3E8u )
                {
                  *(_QWORD *)(v54 + 8) = v68;
                  v62 = 1;
                  *(_QWORD *)(v54 + 24) = 0LL;
LABEL_113:
                  *(_BYTE *)(v54 + 33) = v62;
LABEL_114:
                  if ( (_QWORD)v69 )
                  {
                    InetDereferenceNextHopAf(*(_QWORD *)(a1 + 24), (volatile signed __int64 *)v69);
                  }
                  return 0LL;
                }
                *(_QWORD *)(v54 + 8) = 8 * v61;
                *(_QWORD *)(v54 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 4LL);
                v63 = *(char **)(*(_QWORD *)(a1 + 928) + 56LL);
                v64 = *(unsigned int *)v63 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3);
                if ( !(HIDWORD(v64) >> 20) )
                {
                  v56 = v64 >> 20;
                  if ( !(unsigned int)(v64 >> 20) )
                  {
LABEL_112:
                    v62 = 0;
                    goto LABEL_113;
                  }
                }
              }
              if ( *((_DWORD *)v63 + 13) > 3 * ((unsigned int)v56 >> 2) && v63[8] > 14 )
              {
                v62 = 1;
                goto LABEL_113;
              }
              goto LABEL_112;
            }
            *(_QWORD *)v54 = 8 * v57;
          }
          *(_QWORD *)(v54 + 16) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 4LL);
          v59 = *(char **)(*(_QWORD *)(a1 + 928) + 48LL);
          if ( (unsigned int)((*(unsigned int *)v59 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 32) >> 20 )
          {
            LODWORD(v60) = -1;
          }
          else
          {
            v60 = (*(unsigned int *)v59 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20;
            if ( !(_DWORD)v60 )
            {
              goto LABEL_103;
            }
          }
          if ( *(_DWORD *)(a1 + 196) > 3 * ((unsigned int)v60 >> 2) && v59[8] > 14 )
          {
            v58 = 1;
            goto LABEL_104;
          }
LABEL_103:
          v58 = 0;
          goto LABEL_104;
        }
      }
      else
      {
LABEL_24:
        *(_DWORD *)(a3 + 24) = 0;
        return 0LL;
      }
      return result;
    case 15:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v51 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v51 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
      {
        return 0LL;
      }
      v52 = *(_DWORD **)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      v52[1] = *(_DWORD *)(a1 + 724);
      v52[2] = *(_DWORD *)(a1 + 720);
      *v52 = *(_DWORD *)(a1 + 716) >> 2;
      v52[3] = *(_DWORD *)(a1 + 712) >> 3;
      return 0LL;
    default:
      result = 3221225659LL;
      *(_DWORD *)(a3 + 24) = 0;
      *(_DWORD *)(a3 + 40) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      return result;
  }
}
