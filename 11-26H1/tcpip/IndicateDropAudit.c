/*
 * XREFs of IndicateDropAudit @ 0x140078630
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     ShimIpDiscardV4 @ 0x140075980 (ShimIpDiscardV4.c)
 *     ShimIndicateDiscard @ 0x140076A90 (ShimIndicateDiscard.c)
 *     ShimIpPacketOutV6 @ 0x140076CF0 (ShimIpPacketOutV6.c)
 *     ShimIpPacketOutV4 @ 0x140077530 (ShimIpPacketOutV4.c)
 *     ShimIpPacketInV4 @ 0x140078170 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x140079500 (ShimIpPacketInV6.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     ShimIndicateDiscardNoClassify @ 0x14010C5E0 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x140171B0C (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1401737C0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     GetProtocolField @ 0x140042110 (GetProtocolField.c)
 *     ConvertFieldToAddr @ 0x140042A30 (ConvertFieldToAddr.c)
 *     GetLocalInterfaceField @ 0x140042C10 (GetLocalInterfaceField.c)
 *     GetRemoteAddressField @ 0x140042C90 (GetRemoteAddressField.c)
 *     GetLocalPortField @ 0x140042D00 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x140042E50 (GetRemotePortField.c)
 *     SetFirewallAuditMetadata @ 0x1400799E0 (SetFirewallAuditMetadata.c)
 *     GetLocalAddressTypeField @ 0x14008EEA0 (GetLocalAddressTypeField.c)
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline @ 0x140171980 (Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, int *a4, __int64 a5)
{
  __int64 v6; // rbx
  __int128 v8; // xmm0
  int v9; // ecx
  int v10; // eax
  int v11; // r12d
  unsigned __int16 v12; // si
  unsigned __int16 RemoteAddressField; // r14
  unsigned __int16 RemotePortField; // di
  int v15; // eax
  unsigned __int16 v16; // r10
  __int16 v18; // r13
  unsigned __int16 v19; // r8
  unsigned __int16 v20; // r9
  __int64 LocalInterfaceField; // r15
  __int64 v22; // r12
  __int64 v23; // r10
  __int64 v24; // r8
  int v25; // edx
  int v26; // edx
  int v27; // edx
  __int64 v28; // r8
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // r9
  __int64 v33; // r8
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // rdi
  unsigned __int16 v38; // r11
  __int64 v39; // r8
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rcx
  _QWORD *v45; // rax
  int v46; // edi
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned __int16 v49; // ax
  __int64 v50; // rdi
  __int64 v51; // r14
  __int64 v52; // r8
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  unsigned __int16 v56; // r9
  unsigned __int16 v57; // ax
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  int v64; // edx
  int v65; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v67; // eax
  __int64 v68; // rdx
  int v69; // ecx
  unsigned __int16 LocalAddressTypeField; // ax
  int v71; // r8d
  __int16 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rcx
  unsigned __int16 v77; // ax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // eax
  __int64 v83; // [rsp+38h] [rbp-C8h]
  __int64 v84; // [rsp+40h] [rbp-C0h]
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v88[56]; // [rsp+70h] [rbp-90h] BYREF

  v6 = a1;
  memset(v88, 0, 0x378uLL);
  LOBYTE(v84) = 0;
  P[0] = 0LL;
  if ( *(_WORD *)(a3 + 600) )
    *(_QWORD *)&v88[47] = *(_QWORD *)(a3 + 608);
  v8 = *(_OWORD *)(a3 + 648);
  v9 = *a4;
  *((_QWORD *)&v88[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v88[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v88[50]) = *(_WORD *)(a3 + 640);
  v88[46] = v8;
  *((_QWORD *)&v88[49] + 1) = a3 + 624;
  *(_QWORD *)&v88[52] = *(unsigned int *)(a3 + 80);
  *(_OWORD *)((char *)&v88[52] + 8) = *(_OWORD *)(a3 + 664);
  if ( v9 == 2 )
  {
    v10 = 5152;
    if ( (a4[1] & 0xFFFFFFFB) != 0 )
      v10 = -1;
    LODWORD(v88[18]) = v10;
    v11 = 6;
    switch ( (__int16)v6 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
        RemoteAddressField = GetRemoteAddressField(v6);
        GetProtocolField(v6);
        GetLocalPortField(v6);
        RemotePortField = GetRemotePortField(v6);
        if ( (unsigned int)v6 <= 0x56 )
          __asm { jmp     rcx }
        v15 = (__int16)v6 - 72;
        v12 = v16;
        goto LABEL_15;
      case 4:
      case 6:
      case 20:
      case 22:
        v12 = 0;
        goto LABEL_24;
      case 16:
      case 18:
      case 24:
      case 26:
      case 28:
      case 30:
        v12 = 1;
        RemoteAddressField = GetRemoteAddressField(v6);
        GetProtocolField(v6);
        GetLocalPortField(v6);
        RemotePortField = GetRemotePortField(v6);
        goto LABEL_26;
      case 32:
      case 34:
        v12 = 0;
        RemoteAddressField = GetRemoteAddressField(v6);
        GetProtocolField(v6);
        GetLocalPortField(v6);
        RemotePortField = GetRemotePortField(v6);
        goto LABEL_26;
      case 36:
        v12 = 2;
        goto LABEL_24;
      case 38:
        v12 = 2;
        goto LABEL_24;
      case 40:
      case 42:
      case 68:
      case 69:
        v12 = 2;
        goto LABEL_24;
      case 44:
      case 46:
        v12 = 2;
        goto LABEL_24;
      case 48:
      case 50:
      case 52:
      case 54:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 85:
      case 86:
        v12 = 2;
        RemoteAddressField = GetRemoteAddressField(v6);
        GetProtocolField(v6);
        GetLocalPortField(v6);
        RemotePortField = GetRemotePortField(v6);
        goto LABEL_26;
      case 70:
      case 71:
        v12 = 0;
        goto LABEL_24;
      case 74:
      case 75:
      case 76:
      case 77:
        v12 = 0;
        RemoteAddressField = GetRemoteAddressField(v6);
        GetProtocolField(v6);
        GetLocalPortField(v6);
        RemotePortField = GetRemotePortField(v6);
        v15 = (__int16)v6 - 72;
LABEL_15:
        switch ( v15 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
            v18 = 7;
            v83 = 120LL;
            break;
          default:
            goto LABEL_26;
        }
        break;
      case 83:
      case 84:
        v12 = 4;
LABEL_24:
        RemoteAddressField = GetRemoteAddressField(v6);
        GetProtocolField(v6);
        GetLocalPortField(v6);
        RemotePortField = GetRemotePortField(v6);
LABEL_26:
        v18 = -1;
        v83 = 1048568LL;
        break;
      default:
        __fastfail(0x25u);
    }
    LocalInterfaceField = (unsigned __int16)GetLocalInterfaceField(v6);
    if ( v19 == 0xFFFF )
    {
      switch ( (int)v6 )
      {
        case 20:
        case 22:
        case 40:
        case 42:
        case 70:
        case 71:
          break;
        case 32:
          v11 = 1;
          break;
        case 34:
          v11 = 58;
          break;
        default:
          v11 = 0;
          break;
      }
      LODWORD(v88[17]) = v11;
      v22 = a2;
    }
    else
    {
      v22 = a2;
      v23 = 2LL * v19;
      v24 = *(_QWORD *)(a2 + 8);
      v25 = *(_DWORD *)(v24 + 8 * v23);
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            if ( v27 == 1 )
              LODWORD(v88[17]) = *(_DWORD *)(v24 + 8 * v23 + 8);
            else
              *(_QWORD *)&v88[17] = *(_QWORD *)(v24 + 8 * v23 + 8);
          }
          else
          {
            LODWORD(v88[17]) = *(unsigned __int16 *)(v24 + 8 * v23 + 8);
          }
        }
        else
        {
          LODWORD(v88[17]) = *(unsigned __int8 *)(v24 + 8 * v23 + 8);
        }
      }
      else
      {
        LODWORD(v88[17]) = 0;
      }
    }
    if ( v20 == 0xFFFF || (v28 = *(_QWORD *)(v22 + 8), (v29 = *(_DWORD *)(v28 + 16LL * v20)) == 0) )
    {
      LOWORD(v32) = 0;
    }
    else
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          if ( v31 == 1 )
            LODWORD(v32) = *(_DWORD *)(v28 + 16LL * v20 + 8);
          else
            v32 = *(_QWORD *)(v28 + 16LL * v20 + 8);
        }
        else
        {
          LOWORD(v32) = *(_WORD *)(v28 + 16LL * v20 + 8);
        }
      }
      else
      {
        LOWORD(v32) = *(unsigned __int8 *)(v28 + 16LL * v20 + 8);
      }
    }
    if ( RemotePortField == 0xFFFF
      || (v33 = *(_QWORD *)(v22 + 8), (v34 = *(_DWORD *)(v33 + 16LL * RemotePortField)) == 0) )
    {
      LOWORD(v37) = 0;
    }
    else
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          if ( v36 == 1 )
            LODWORD(v37) = *(_DWORD *)(v33 + 16LL * RemotePortField + 8);
          else
            v37 = *(_QWORD *)(v33 + 16LL * RemotePortField + 8);
        }
        else
        {
          LOWORD(v37) = *(_WORD *)(v33 + 16LL * RemotePortField + 8);
        }
      }
      else
      {
        LOWORD(v37) = *(unsigned __int8 *)(v33 + 16LL * RemotePortField + 8);
      }
    }
    ConvertFieldToAddr(v6, v12, v22, v32, (__int64)v88 + 8);
    ConvertFieldToAddr(v6, RemoteAddressField, v22, v37, (__int64)&v88[8] + 8);
    if ( v38 != 0xFFFF )
    {
      v39 = *(_QWORD *)(v22 + 8);
      v40 = *(_DWORD *)(v39 + 16LL * v38);
      if ( v40 )
      {
        v41 = v40 - 1;
        if ( v41 )
        {
          v42 = v41 - 1;
          if ( v42 )
          {
            if ( v42 != 1 )
            {
              v84 = *(_QWORD *)(v39 + 16LL * v38 + 8);
              goto LABEL_72;
            }
            v43 = *(_DWORD *)(v39 + 16LL * v38 + 8);
          }
          else
          {
            LOWORD(v43) = *(_WORD *)(v39 + 16LL * v38 + 8);
          }
        }
        else
        {
          LOBYTE(v43) = *(_BYTE *)(v39 + 16LL * v38 + 8);
        }
        LOBYTE(v84) = v43;
      }
    }
LABEL_72:
    if ( (_WORD)LocalInterfaceField != 0xFFFF )
    {
      v44 = *(_QWORD *)(v22 + 8);
      if ( *(_DWORD *)(v44 + 16 * LocalInterfaceField) )
      {
        v45 = *(_QWORD **)(v44 + 16 * LocalInterfaceField + 8);
        if ( v45 )
          *((_QWORD *)&v88[23] + 1) = *v45;
      }
    }
    switch ( (int)v6 )
    {
      case '$':
      case '%':
      case '&':
      case '\'':
      case '(':
      case ')':
      case '*':
      case '+':
      case ',':
      case '-':
      case '.':
      case '/':
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '>':
      case '?':
      case '@':
      case 'A':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
        v46 = (__int16)v6;
        switch ( (__int16)v6 )
        {
          case '$':
          case '&':
          case '(':
          case '*':
          case ',':
          case '.':
          case '0':
          case '2':
          case '4':
          case '6':
          case '>':
          case '?':
          case '@':
          case 'A':
          case 'B':
          case 'C':
          case 'D':
          case 'E':
          case 'S':
          case 'T':
          case 'U':
          case 'V':
            v47 = *(_QWORD *)(v22 + 8);
            *(_OWORD *)((char *)&v88[18] + 8) = 0LL;
            RtlInitUnicodeString((PUNICODE_STRING)((char *)&v88[18] + 8), *(PCWSTR *)(*(_QWORD *)(v47 + 8) + 8LL));
            break;
          default:
            __fastfail(0x25u);
        }
        goto LABEL_81;
      case '8':
      case '9':
      case ':':
      case ';':
      case '<':
      case '=':
      case 'F':
      case 'G':
      case 'H':
      case 'I':
      case 'J':
      case 'K':
      case 'L':
      case 'M':
      case 'N':
      case 'O':
      case 'P':
      case 'Q':
      case 'R':
        v46 = (__int16)v6;
LABEL_81:
        switch ( (int)v6 )
        {
          case '$':
          case '%':
          case '&':
          case '\'':
          case '(':
          case ')':
          case '*':
          case '+':
          case ',':
          case '-':
          case '.':
          case '/':
          case '0':
          case '1':
          case '2':
          case '3':
          case '4':
          case '5':
          case '6':
          case '7':
          case '>':
          case '?':
          case '@':
          case 'A':
          case 'B':
          case 'C':
          case 'D':
          case 'E':
          case 'S':
          case 'T':
          case 'U':
          case 'V':
            switch ( v46 )
            {
              case '$':
              case '%':
              case '&':
              case '\'':
              case '(':
              case ')':
              case '*':
              case '+':
              case ',':
              case '-':
              case '.':
              case '/':
              case '0':
              case '1':
              case '2':
              case '3':
              case '4':
              case '5':
              case '6':
              case '7':
              case '>':
              case '?':
              case '@':
              case 'A':
              case 'B':
              case 'C':
              case 'D':
              case 'E':
              case 'S':
              case 'T':
              case 'U':
              case 'V':
                v48 = *(_QWORD *)(v22 + 8);
                *((_QWORD *)&v88[19] + 1) = 0LL;
                *((_QWORD *)&v88[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v48 + 24) + 8LL) + 8LL);
                break;
              default:
                __fastfail(0x25u);
            }
            return;
          default:
            goto LABEL_85;
        }
      default:
        break;
    }
LABEL_85:
    switch ( (_DWORD)v6 )
    {
      case ',':
      case '.':
        v49 = 29;
        break;
      case '0':
        v49 = 28;
        break;
      case '2':
        v49 = 28;
        break;
      default:
        *(_QWORD *)&v88[24] = 0LL;
        v50 = v6;
        DWORD2(v88[24]) = 0;
        switch ( v6 )
        {
          case 0LL:
          case 1LL:
          case 2LL:
          case 3LL:
          case 12LL:
          case 13LL:
          case 14LL:
          case 15LL:
          case 28LL:
          case 30LL:
          case 40LL:
          case 42LL:
          case 44LL:
          case 46LL:
          case 56LL:
          case 58LL:
          case 78LL:
          case 80LL:
          case 83LL:
          case 84LL:
            v51 = a3;
            HIDWORD(v88[24]) = 14592;
            break;
          case 4LL:
          case 6LL:
          case 16LL:
          case 18LL:
          case 32LL:
          case 34LL:
          case 48LL:
          case 50LL:
          case 57LL:
          case 59LL:
          case 79LL:
          case 81LL:
          case 85LL:
          case 86LL:
            v51 = a3;
            HIDWORD(v88[24]) = 14593;
            break;
          case 8LL:
          case 9LL:
          case 10LL:
          case 11LL:
            v51 = a3;
            HIDWORD(v88[24]) = 14594;
            break;
          case 20LL:
          case 22LL:
          case 24LL:
          case 26LL:
          case 36LL:
          case 38LL:
          case 52LL:
          case 54LL:
          case 62LL:
          case 63LL:
          case 64LL:
          case 65LL:
          case 66LL:
          case 67LL:
          case 68LL:
          case 69LL:
          case 70LL:
          case 71LL:
            v51 = a3;
            HIDWORD(v88[24]) = 14595;
            break;
          case 72LL:
          case 74LL:
          case 75LL:
            v51 = a3;
            HIDWORD(v88[24]) = 14641;
            break;
          case 73LL:
          case 76LL:
          case 77LL:
            v51 = a3;
            HIDWORD(v88[24]) = 14642;
            break;
          default:
            __fastfail(0x25u);
        }
LABEL_142:
        DWORD1(v88[21]) = *(_DWORD *)(v51 + 280);
        *((_QWORD *)&v88[16] + 1) = v50;
        LODWORD(v88[0]) = 1;
        *((_QWORD *)&v88[17] + 1) = *((_QWORD *)a4 + 1) & 0xFFFFFFFFFFFFLL;
        WORD4(v88[21]) = 16;
        *(_QWORD *)&v88[23] = a5;
        if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
        if ( !IsEnabledDeviceUsageNoInline
          && SetFirewallAuditMetadata(
               *((_QWORD *)&v88[17] + 1),
               WORD4(v88[16]),
               P,
               (char *)&v88[50] + 8,
               (char *)&v88[51] + 12) )
        {
LABEL_192:
          if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
            v81 = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
          else
            v81 = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
          if ( !v81 )
          {
            if ( P[0] )
              ExFreePoolWithTag(P[0], 0);
          }
          return;
        }
        v67 = v88[25];
        if ( (v84 & 1) != 0 )
          v67 = 1;
        LODWORD(v88[25]) = v67;
        if ( v18 != -1 )
        {
          v68 = *(_QWORD *)(v22 + 8);
          *(_QWORD *)&v88[43] = *(_QWORD *)(*(_QWORD *)(v83 + v68) + 8LL);
          WORD4(v88[42]) = **(_WORD **)(v83 + v68);
        }
        if ( (*(_DWORD *)v51 & 0x20) != 0 )
          *(_QWORD *)&v88[22] = *(_QWORD *)(v51 + 64);
        v69 = *(_DWORD *)(v51 + 224);
        if ( (v69 & 4) != 0 )
          DWORD2(v88[43]) = *(_DWORD *)(v51 + 240);
        if ( (v69 & 0x20) != 0 )
          HIDWORD(v88[43]) = *(_DWORD *)(v51 + 248);
        if ( LODWORD(v88[18]) == 5152 )
          KfdAuditEvent(v88);
        DWORD2(v88[22]) = 0;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
        {
          switch ( v50 )
          {
            case 0LL:
            case 1LL:
            case 2LL:
            case 3LL:
            case 12LL:
            case 13LL:
            case 14LL:
            case 15LL:
            case 28LL:
            case 30LL:
            case 40LL:
            case 42LL:
            case 44LL:
            case 46LL:
            case 56LL:
            case 58LL:
            case 78LL:
            case 80LL:
            case 83LL:
            case 84LL:
              LocalAddressTypeField = GetLocalAddressTypeField((unsigned __int16)v6, 0x140000000uLL, 0LL, 0xFFFFLL);
              if ( LocalAddressTypeField != v72 )
              {
                v73 = LocalAddressTypeField;
                v74 = *(_QWORD *)(v22 + 8);
                v75 = 2 * v73;
                if ( *(_BYTE *)(v74 + 8 * v75 + 8) == 3 )
                  v71 = 1;
                DWORD2(v88[22]) = v71;
                if ( *(_BYTE *)(v74 + 8 * v75 + 8) == 4 )
                  v71 = 2;
                if ( a4[1] == 4 )
                  v71 = 32;
                DWORD2(v88[22]) = v71;
              }
              break;
            case 4LL:
            case 6LL:
            case 8LL:
            case 9LL:
            case 10LL:
            case 11LL:
            case 16LL:
            case 18LL:
            case 20LL:
            case 22LL:
            case 24LL:
            case 26LL:
            case 32LL:
            case 34LL:
            case 36LL:
            case 38LL:
            case 48LL:
            case 50LL:
            case 52LL:
            case 54LL:
            case 57LL:
            case 59LL:
            case 62LL:
            case 63LL:
            case 64LL:
            case 65LL:
            case 66LL:
            case 67LL:
            case 68LL:
            case 69LL:
            case 70LL:
            case 71LL:
            case 72LL:
            case 73LL:
            case 74LL:
            case 75LL:
            case 76LL:
            case 77LL:
            case 79LL:
            case 81LL:
            case 85LL:
            case 86LL:
              break;
            default:
              __fastfail(0x25u);
          }
        }
        switch ( (_DWORD)v6 )
        {
          case '0':
            v76 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 536LL);
            break;
          case '2':
            v76 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 536LL);
            break;
          case ',':
          case '.':
            v76 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 520LL);
            break;
          default:
            goto LABEL_178;
        }
        *((_QWORD *)&v88[44] + 1) = v76;
LABEL_178:
        switch ( (int)v6 )
        {
          case '$':
          case '%':
          case '&':
          case '\'':
          case '(':
          case ')':
          case '*':
          case '+':
          case ',':
          case '-':
          case '.':
          case '/':
          case '0':
          case '1':
          case '2':
          case '3':
          case '4':
          case '5':
          case '6':
          case '7':
          case '>':
          case '?':
          case '@':
          case 'A':
          case 'B':
          case 'C':
          case 'D':
          case 'E':
          case 'S':
          case 'T':
          case 'U':
          case 'V':
            switch ( (__int16)v6 )
            {
              case '$':
              case '&':
                v77 = 14;
                break;
              case '(':
              case '*':
              case 'B':
              case 'C':
              case 'U':
              case 'V':
                v77 = 12;
                break;
              case ',':
              case '.':
                v77 = 33;
                break;
              case '0':
              case '2':
                v77 = 34;
                break;
              case '4':
              case '6':
                v77 = 18;
                break;
              case '>':
              case '?':
                v77 = 9;
                break;
              case '@':
              case 'A':
                v77 = 11;
                break;
              case 'D':
              case 'E':
                v77 = 8;
                break;
              case 'S':
              case 'T':
                v77 = 3;
                break;
              default:
                __fastfail(0x25u);
            }
            v78 = *(_QWORD *)(v22 + 8);
            v79 = 2LL * v77;
            v80 = *(_QWORD *)(v78 + 16LL * v77 + 8);
            if ( *(_DWORD *)v80 )
            {
              *((_QWORD *)&v88[45] + 1) = *(_QWORD *)(v80 + 8) + 8LL;
              *(_QWORD *)&v88[45] = **(unsigned __int8 **)(*(_QWORD *)(v78 + 8 * v79 + 8) + 8LL);
            }
            break;
          default:
            break;
        }
        LOBYTE(v88[44]) = 1;
        KfdDiagnoseEvent(v88);
        goto LABEL_192;
    }
    v52 = *(_QWORD *)(v22 + 8);
    v53 = *(_DWORD *)(v52 + 16LL * v49);
    if ( v53 )
    {
      v54 = v53 - 1;
      if ( v54 )
      {
        v55 = v54 - 1;
        if ( v55 )
        {
          if ( v55 == 1 )
            LODWORD(v88[24]) = *(_DWORD *)(v52 + 16LL * v49 + 8);
          else
            *(_QWORD *)&v88[24] = *(_QWORD *)(v52 + 16LL * v49 + 8);
        }
        else
        {
          LODWORD(v88[24]) = *(unsigned __int16 *)(v52 + 16LL * v49 + 8);
        }
      }
      else
      {
        LODWORD(v88[24]) = *(unsigned __int8 *)(v52 + 16LL * v49 + 8);
      }
    }
    else
    {
      LODWORD(v88[24]) = 0;
    }
    v56 = 27;
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v57 = 27;
    else
      v57 = 26;
    v58 = *(_DWORD *)(v52 + 16LL * v57);
    if ( v58 )
    {
      v59 = v58 - 1;
      if ( v59 )
      {
        v60 = v59 - 1;
        if ( v60 )
        {
          if ( v60 == 1 )
            DWORD1(v88[24]) = *(_DWORD *)(v52 + 16LL * v57 + 8);
          else
            *(_QWORD *)((char *)&v88[24] + 4) = *(_QWORD *)(v52 + 16LL * v57 + 8);
        }
        else
        {
          DWORD1(v88[24]) = *(unsigned __int16 *)(v52 + 16LL * v57 + 8);
        }
      }
      else
      {
        DWORD1(v88[24]) = *(unsigned __int8 *)(v52 + 16LL * v57 + 8);
      }
    }
    else
    {
      DWORD1(v88[24]) = 0;
    }
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
      v56 = 28;
    v61 = *(_DWORD *)(v52 + 16LL * v56);
    if ( v61 )
    {
      v62 = v61 - 1;
      if ( v62 )
      {
        v63 = v62 - 1;
        if ( v63 )
        {
          if ( v63 == 1 )
            DWORD2(v88[24]) = *(_DWORD *)(v52 + 16LL * v56 + 8);
          else
            *((_QWORD *)&v88[24] + 1) = *(_QWORD *)(v52 + 16LL * v56 + 8);
        }
        else
        {
          DWORD2(v88[24]) = *(unsigned __int16 *)(v52 + 16LL * v56 + 8);
        }
      }
      else
      {
        DWORD2(v88[24]) = *(unsigned __int8 *)(v52 + 16LL * v56 + 8);
      }
    }
    else
    {
      DWORD2(v88[24]) = 0;
    }
    v51 = a3;
    v64 = *(_DWORD *)(a3 + 140);
    if ( v64 == 1 )
    {
      HIDWORD(v88[24]) = 14592;
    }
    else
    {
      v65 = HIDWORD(v88[24]);
      if ( !v64 )
        v65 = 14593;
      HIDWORD(v88[24]) = v65;
    }
    v50 = v6;
    if ( (((_WORD)v6 - 48) & 0xFFFD) == 0 && *(_DWORD *)(v52 + 560) == 12 )
    {
      v88[48] = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)&v88[48], *(PCWSTR *)(*(_QWORD *)(v52 + 568) + 8LL));
    }
    goto LABEL_142;
  }
}
