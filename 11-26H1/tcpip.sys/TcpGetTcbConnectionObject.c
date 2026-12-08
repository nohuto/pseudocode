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
  __int64 result; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rbx
  bool *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool *v20; // rcx
  _DWORD *v21; // rax
  __int64 v22; // rbx
  _DWORD *v23; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v25; // eax
  unsigned __int64 v26; // rcx
  bool *v27; // rcx
  __int64 v28; // r9
  _DWORD *v29; // r10
  int v30; // r11d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // edx
  unsigned int v34; // ecx
  int v35; // edx
  int v36; // ecx
  bool *v37; // rcx
  int v38; // edx
  int *v39; // r8
  bool *v40; // rcx
  __int64 v41; // rdx
  bool *v42; // rcx
  unsigned int *v43; // r8
  unsigned int v44; // eax
  unsigned int v45; // ecx
  int v46; // eax
  __int64 v47; // r8
  int v48; // eax
  __int64 v49; // r8
  bool *v50; // rax
  _DWORD *v51; // rcx
  bool *v52; // rcx
  __int64 v53; // rsi
  __int64 (__fastcall *v54)(__int64); // rax
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // r8
  char v57; // al
  char *v58; // r8
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // r8
  char v61; // al
  char *v62; // r8
  unsigned __int64 v63; // rcx
  _QWORD v64[4]; // [rsp+30h] [rbp-D8h] BYREF
  _OWORD v65[5]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v66; // [rsp+A0h] [rbp-68h]
  __int128 v67; // [rsp+B0h] [rbp-58h]
  __int128 v68; // [rsp+C0h] [rbp-48h]
  __int64 v69; // [rsp+D0h] [rbp-38h]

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
            EQoSDereferenceQoSFlow(v11);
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
          v13 = *(_QWORD *)(a3 + 32);
          *(_DWORD *)(a3 + 40) = 32;
          *(_BYTE *)v13 = *(_BYTE *)(a1 + 793) & 1;
          *(_BYTE *)(v13 + 1) = (*(_BYTE *)(a1 + 793) & 4) != 0;
          *(_BYTE *)(v13 + 2) = (*(_DWORD *)(a1 + 808) & 0x400) != 0;
          *(_DWORD *)(v13 + 4) = *(unsigned __int8 *)(a1 + 800);
          *(_DWORD *)(v13 + 8) = *(unsigned __int8 *)(a1 + 801);
          *(_DWORD *)(v13 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
          *(_QWORD *)(v13 + 16) = *(_QWORD *)(a1 + 864);
          *(_QWORD *)(v13 + 24) = *(_QWORD *)(a1 + 896);
          *(_BYTE *)(v13 + 3) = 0;
        }
        if ( *(_DWORD *)(a3 + 24) < 0x18u )
        {
          return 0LL;
        }
        v14 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 24;
        *(_BYTE *)(v14 + 4) = (*(_BYTE *)(a1 + 793) & 0x20) == 0;
        v15 = *(_DWORD *)(a1 + 112) + 1;
        *(_DWORD *)(v14 + 8) = 0;
        *(_DWORD *)v14 = v15;
        *(_DWORD *)(v14 + 12) = (int)(*(_DWORD *)(a1 + 756) << 8) >> 8;
        return 0LL;
      }
      return result;
    case 6:
      if ( *(_DWORD *)(a3 + 40) < 0xCu )
      {
        return 0LL;
      }
      v16 = *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 12;
      *(_BYTE *)v16 = *(_DWORD *)(a1 + 120) & 1;
      *(_DWORD *)(v16 + 4) = *(unsigned __int16 *)(a1 + 174);
      *(_DWORD *)(v16 + 8) = TcpComputeMssOption(
                               *(_QWORD *)(a1 + 24),
                               *(_DWORD **)(**(_QWORD **)(a1 + 32) + 8LL),
                               *(_QWORD *)(a1 + 32),
                               (*(_BYTE *)(a1 + 795) & 2) != 0,
                               *(_WORD *)(a1 + 812) != 0);
      return 0LL;
    case 7:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v17 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v17 = *(_BYTE *)(a1 + 776) & 1;
      }
      if ( (*(_BYTE *)(a1 + 776) & 1) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x60u )
      {
        return 0LL;
      }
      v18 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 96;
      v19 = **(_QWORD **)(a1 + 928);
      *(_QWORD *)v18 = *(_QWORD *)(a1 + 384);
      *(_QWORD *)(v18 + 8) = *(_QWORD *)v19;
      *(_QWORD *)(v18 + 16) = *(_QWORD *)(a1 + 512);
      *(_QWORD *)(v18 + 24) = *(_QWORD *)(v19 + 8);
      *(_QWORD *)(v18 + 32) = *(_QWORD *)(v19 + 16);
      *(_QWORD *)(v18 + 40) = *(_QWORD *)(v19 + 24);
      *(_DWORD *)(v18 + 48) = *(_DWORD *)(v19 + 32);
      *(_DWORD *)(v18 + 52) = *(_DWORD *)(v19 + 36);
      *(_DWORD *)(v18 + 56) = *(_DWORD *)(a1 + 136);
      *(_DWORD *)(v18 + 60) = *(_DWORD *)(a1 + 140);
      *(_DWORD *)(v18 + 64) = *(_DWORD *)(a1 + 144);
      *(_QWORD *)(v18 + 72) = *(_QWORD *)(v19 + 40);
      *(_DWORD *)(v18 + 80) = *(_DWORD *)(a1 + 528);
      *(_QWORD *)(v18 + 88) = *(_QWORD *)(v19 + 48);
      return 0LL;
    case 8:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v20 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v20 = (*(_BYTE *)(a1 + 776) & 4) != 0;
      }
      if ( *(_DWORD *)(a3 + 40) >= 4u )
      {
        v21 = *(_DWORD **)(a3 + 32);
        *(_DWORD *)(a3 + 40) = 4;
        *v21 = -1;
      }
      if ( (*(_BYTE *)(a1 + 776) & 4) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x58u )
      {
        return 0LL;
      }
      v22 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 88;
      v23 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 8LL);
      *(_DWORD *)v22 = *(_DWORD *)(a1 + 408);
      *(_DWORD *)(v22 + 4) = *(_DWORD *)(a1 + 412);
      *(_QWORD *)(v22 + 8) = *(_QWORD *)(a1 + 416);
      *(_DWORD *)(v22 + 16) = *(_DWORD *)(a1 + 424);
      *(_DWORD *)(v22 + 20) = *(_DWORD *)(a1 + 428);
      *(_QWORD *)(v22 + 24) = *(_QWORD *)(a1 + 432);
      *(_DWORD *)(v22 + 32) = *(_DWORD *)(a1 + 392);
      *(_DWORD *)(v22 + 36) = *(_DWORD *)(a1 + 396);
      *(_QWORD *)(v22 + 40) = *(_QWORD *)(a1 + 400);
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      v25 = *(_DWORD *)(a1 + 500);
      v26 = MicrosecondCount / 0x3E8;
      if ( v25 )
      {
        if ( v25 == 1 )
        {
          *(_DWORD *)(v22 + 4) += v26 - *(_DWORD *)(a1 + 440);
        }
        else if ( v25 == 2 )
        {
          *(_DWORD *)(v22 + 20) += v26 - *(_DWORD *)(a1 + 440);
        }
      }
      else
      {
        *(_DWORD *)(v22 + 36) += v26 - *(_DWORD *)(a1 + 440);
      }
      *(_DWORD *)(v22 + 48) = v23[1];
      *(_DWORD *)(v22 + 52) = *v23;
      *(_DWORD *)(v22 + 56) = v23[2];
      *(_DWORD *)(v22 + 60) = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(v22 + 64) = v23[3];
      *(_DWORD *)(v22 + 68) = v23[4];
      *(_DWORD *)(v22 + 72) = *(_DWORD *)(a1 + 200);
      *(_DWORD *)(v22 + 76) = v23[5];
      *(_DWORD *)(v22 + 80) = v23[6];
      return 0LL;
    case 9:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v27 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v27 = (*(_BYTE *)(a1 + 776) & 2) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 2) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0xA0u )
      {
        return 0LL;
      }
      v28 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 160;
      v29 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 16LL);
      *(_DWORD *)v28 = *(_DWORD *)(a1 + 1124);
      *(_DWORD *)(v28 + 4) = *(_DWORD *)(a1 + 1132);
      *(_DWORD *)(v28 + 8) = v29[1];
      *(_DWORD *)(v28 + 12) = *(unsigned __int8 *)(a1 + 752);
      *(_DWORD *)(v28 + 16) = v29[2];
      *(_DWORD *)(v28 + 20) = 0;
      *(_DWORD *)(v28 + 24) = *(_DWORD *)(a1 + 1120);
      *(_DWORD *)(v28 + 28) = *(_DWORD *)(a1 + 1128);
      *(_QWORD *)(v28 + 32) = 0LL;
      *(_DWORD *)(v28 + 40) = v29[6];
      *(_DWORD *)(v28 + 44) = v29[7];
      *(_DWORD *)(v28 + 48) = v29[8];
      *(_DWORD *)(v28 + 52) = v29[9];
      *(_DWORD *)(v28 + 56) = v29[10];
      *(_QWORD *)(v28 + 60) = 0LL;
      *(_QWORD *)(v28 + 68) = 0LL;
      *(_DWORD *)(v28 + 76) = 3;
      *(_DWORD *)(v28 + 80) = v29[16];
      *(_DWORD *)(v28 + 84) = 0;
      *(_DWORD *)(v28 + 88) = v29[18];
      *(_DWORD *)(v28 + 92) = v29[19];
      *(_DWORD *)(v28 + 96) = 0;
      *(_DWORD *)(v28 + 100) = *(unsigned __int8 *)(a1 + 755);
      *(_DWORD *)(v28 + 104) = v29[22];
      *(_DWORD *)(v28 + 108) = *(_DWORD *)(a1 + 712) / 0x1F40u;
      *(_DWORD *)(v28 + 112) = (*(_DWORD *)(a1 + 716) >> 2) / 0x3E8u;
      *(_DWORD *)(v28 + 116) = *(_DWORD *)(a1 + 724) / 0x3E8u;
      *(_DWORD *)(v28 + 120) = *(_DWORD *)(a1 + 720) / 0x3E8u;
      *(_DWORD *)(v28 + 124) = v29[24];
      *(_DWORD *)(v28 + 128) = v29[25];
      v30 = *(_DWORD *)(a1 + 112);
      if ( v30 >= 4 )
      {
        v32 = *(unsigned __int16 *)(a1 + 778);
        v33 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        if ( v32 <= v33 )
        {
          v32 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        }
        v31 = v32 << *(_BYTE *)(a1 + 752);
        if ( v33 + 56 > v31 )
        {
          v31 = v33 + 56;
        }
      }
      else
      {
        v31 = *(unsigned __int16 *)(a1 + 780) << *(_BYTE *)(a1 + 752);
      }
      v34 = *(_DWORD *)(a1 + 772);
      if ( v34 - 1 > 0xFFFFFFFD || (v35 = *(_DWORD *)(a1 + 748), v34 >= v31 + v35) )
      {
        if ( v30 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
        {
          v36 = *(_DWORD *)(a1 + 748);
          if ( v31 + v36 > 0x5208 )
          {
            v31 = 21000 - v36;
          }
        }
      }
      else
      {
        v31 = v34 - v35;
      }
      if ( v31 > 0xEA60 )
      {
        v31 = 60000;
      }
      *(_DWORD *)(v28 + 132) = v31;
      *(_DWORD *)(v28 + 136) = v29[27];
      *(_DWORD *)(v28 + 140) = v29[28];
      *(_DWORD *)(v28 + 144) = *(_DWORD *)(a1 + 176);
      *(_DWORD *)(v28 + 148) = v29[29];
      *(_DWORD *)(v28 + 152) = v29[30];
      *(_DWORD *)(v28 + 156) = v29[32];
      return 0LL;
    case 10:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v37 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v37 = (*(_BYTE *)(a1 + 776) & 8) != 0;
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
      v38 = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
      v39 = *(int **)(a3 + 16);
      *v39 = v38;
      v39[1] = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 24LL);
      v39[2] = *(_DWORD *)(a1 + 448) - v38;
      v39[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) + 4LL);
      return 0LL;
    case 11:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v42 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v42 = (*(_BYTE *)(a1 + 776) & 0x20) != 0;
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
      v43 = *(unsigned int **)(a3 + 16);
      v44 = 0xFFFF << *(_BYTE *)(a1 + 801);
      *v43 = v44;
      v45 = *(_DWORD *)(a1 + 544);
      if ( v45 < v44 )
      {
        *v43 = v45;
      }
      v43[1] = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 40LL);
      v43[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 4LL);
      v43[3] = 0xFFFF << *(_BYTE *)(a1 + 801);
      v43[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 8LL);
      v43[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 12LL);
      v43[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 20LL);
      v43[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 24LL);
      v43[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 28LL);
      v46 = TcpTcbTotalReassembly(a1);
      *(_DWORD *)(v47 + 36) = v46;
      *(_DWORD *)(v47 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 32LL);
      v48 = TcpTotalAvailableTcbInput(a1);
      *(_DWORD *)(v49 + 44) = v48;
      *(_DWORD *)(v49 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 36LL);
      *(_BYTE *)(v49 + 52) = *(_BYTE *)(a1 + 801);
      return 0LL;
    case 12:
      if ( *(_DWORD *)(a3 + 8) )
      {
        v40 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v40 = (*(_BYTE *)(a1 + 776) & 0x10) != 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0x10) == 0 )
      {
        goto LABEL_24;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
      {
        return 0LL;
      }
      v41 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)v41 = *(_DWORD *)(a1 + 160);
      *(_DWORD *)(v41 + 4) = *(_DWORD *)(a1 + 164);
      *(_DWORD *)(v41 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 928) + 32LL);
      *(_BYTE *)(v41 + 12) = *(_BYTE *)(a1 + 800);
      return 0LL;
    case 14:
      if ( *(_DWORD *)(a3 + 8) >= 8u )
      {
        v52 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 8;
        *(_DWORD *)v52 = (*(_BYTE *)(a1 + 776) & 0x40) != 0;
        *((_DWORD *)v52 + 1) = *(char *)(a1 + 776) < 0;
      }
      if ( (*(_BYTE *)(a1 + 776) & 0xC0) != 0 )
      {
        if ( *(_DWORD *)(a3 + 24) < 0x28u )
        {
          return 0LL;
        }
        v53 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 40;
        v69 = 0LL;
        memset(v65, 0, sizeof(v65));
        v64[3] = 0LL;
        v66 = 0LL;
        v67 = 0LL;
        v68 = 0LL;
        *(_OWORD *)v53 = 0LL;
        *(_OWORD *)(v53 + 16) = 0LL;
        *(_QWORD *)(v53 + 32) = 0LL;
        v64[0] = *(_QWORD *)(a1 + 32);
        v64[2] = v65;
        v64[1] = *(_QWORD *)(a1 + 912);
        v54 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL) + 80LL);
        if ( v54 == IpNlpQueryPathInformation )
        {
          result = IpNlpQueryPathInformation((__int64)v64);
        }
        else
        {
          result = v54((__int64)v64);
        }
        if ( (int)result >= 0 )
        {
          LODWORD(v55) = -1;
          if ( (*(_BYTE *)(a1 + 776) & 0x40) == 0 )
          {
            goto LABEL_105;
          }
          v56 = **(unsigned int **)(*(_QWORD *)(a1 + 928) + 48LL);
          if ( v56 >= *((_QWORD *)&v66 + 1) >> 3 )
          {
            *(_QWORD *)v53 = *((_QWORD *)&v66 + 1);
          }
          else
          {
            if ( !(_DWORD)v56 && *(_DWORD *)(a1 + 712) >> 3 <= 0x3E8u )
            {
              *(_QWORD *)v53 = *((_QWORD *)&v66 + 1);
              v57 = 1;
              *(_QWORD *)(v53 + 16) = 0LL;
LABEL_104:
              *(_BYTE *)(v53 + 32) = v57;
LABEL_105:
              if ( *(char *)(a1 + 776) >= 0 )
              {
                goto LABEL_114;
              }
              v60 = **(unsigned int **)(*(_QWORD *)(a1 + 928) + 56LL);
              if ( v60 >= (unsigned __int64)v67 >> 3 )
              {
                *(_QWORD *)(v53 + 8) = v67;
                *(_QWORD *)(v53 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 4LL);
                v62 = *(char **)(*(_QWORD *)(a1 + 928) + 56LL);
                if ( !((unsigned int)((*(unsigned int *)v62 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 32) >> 20) )
                {
                  if ( !(unsigned int)((*(unsigned int *)v62 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20) )
                  {
                    goto LABEL_112;
                  }
                  LODWORD(v55) = (*(unsigned int *)v62 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20;
                }
              }
              else
              {
                if ( !(_DWORD)v60 && *(_DWORD *)(a1 + 712) >> 3 <= 0x3E8u )
                {
                  *(_QWORD *)(v53 + 8) = v67;
                  v61 = 1;
                  *(_QWORD *)(v53 + 24) = 0LL;
LABEL_113:
                  *(_BYTE *)(v53 + 33) = v61;
LABEL_114:
                  if ( (_QWORD)v68 )
                  {
                    InetDereferenceNextHopAf(*(_QWORD *)(a1 + 24), (volatile signed __int64 *)v68);
                  }
                  return 0LL;
                }
                *(_QWORD *)(v53 + 8) = 8 * v60;
                *(_QWORD *)(v53 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 4LL);
                v62 = *(char **)(*(_QWORD *)(a1 + 928) + 56LL);
                v63 = *(unsigned int *)v62 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3);
                if ( !(HIDWORD(v63) >> 20) )
                {
                  v55 = v63 >> 20;
                  if ( !(unsigned int)(v63 >> 20) )
                  {
LABEL_112:
                    v61 = 0;
                    goto LABEL_113;
                  }
                }
              }
              if ( *((_DWORD *)v62 + 13) > 3 * ((unsigned int)v55 >> 2) && v62[8] > 14 )
              {
                v61 = 1;
                goto LABEL_113;
              }
              goto LABEL_112;
            }
            *(_QWORD *)v53 = 8 * v56;
          }
          *(_QWORD *)(v53 + 16) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 4LL);
          v58 = *(char **)(*(_QWORD *)(a1 + 928) + 48LL);
          if ( (unsigned int)((*(unsigned int *)v58 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 32) >> 20 )
          {
            LODWORD(v59) = -1;
          }
          else
          {
            v59 = (*(unsigned int *)v58 * ((unsigned __int64)*(unsigned int *)(a1 + 712) >> 3)) >> 20;
            if ( !(_DWORD)v59 )
            {
              goto LABEL_103;
            }
          }
          if ( *(_DWORD *)(a1 + 196) > 3 * ((unsigned int)v59 >> 2) && v58[8] > 14 )
          {
            v57 = 1;
            goto LABEL_104;
          }
LABEL_103:
          v57 = 0;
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
        v50 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v50 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
      {
        return 0LL;
      }
      v51 = *(_DWORD **)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      v51[1] = *(_DWORD *)(a1 + 724);
      v51[2] = *(_DWORD *)(a1 + 720);
      *v51 = *(_DWORD *)(a1 + 716) >> 2;
      v51[3] = *(_DWORD *)(a1 + 712) >> 3;
      return 0LL;
    default:
      result = 3221225659LL;
      *(_DWORD *)(a3 + 24) = 0;
      *(_DWORD *)(a3 + 40) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      return result;
  }
}
