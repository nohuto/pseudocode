/*
 * XREFs of IndicateDropAudit
 * Callers:
 *     IndicateDropAuditNoDiscard
 *     ShimIndicateDiscard
 *     ShimIndicateDiscardNoClassify
 *     ShimIpDiscardV4
 *     ShimIpPacketInV4
 *     ShimIpPacketInV6
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimLogShimPacketDrop
 *     WfpShimIndicateDiscardGeneral
 * Callees:
 *     __security_check_cookie
 *     ConvertFieldToAddr
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline
 *     GetLocalAddressTypeField
 *     GetLocalInterfaceField
 *     GetLocalPortField
 *     GetProtocolField
 *     GetRemoteAddressField
 *     GetRemotePortField
 *     memset
 *     SetFirewallAuditMetadata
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
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int16 RemotePortField; // di
  int v20; // eax
  unsigned __int16 ProtocolField; // ax
  __int64 v22; // rdx
  unsigned __int16 LocalPortField; // ax
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int16 v26; // r10
  __int16 v28; // r13
  unsigned __int16 v29; // ax
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned __int16 v34; // ax
  __int64 v35; // rdx
  unsigned __int16 v36; // ax
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned __int16 v39; // ax
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned __int16 v44; // ax
  __int64 v45; // rdx
  unsigned __int16 v46; // ax
  __int64 v47; // rdx
  __int64 v48; // r8
  unsigned __int16 v49; // r8
  unsigned __int16 v50; // r9
  __int64 LocalInterfaceField; // r15
  __int64 v52; // r12
  __int64 v53; // r10
  __int64 v54; // r8
  int v55; // edx
  int v56; // edx
  int v57; // edx
  __int64 v58; // r8
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  __int64 v62; // r9
  __int64 v63; // r8
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  __int64 v67; // rdi
  unsigned __int16 v68; // r11
  __int64 v69; // r8
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // eax
  __int64 v74; // rcx
  _QWORD *v75; // rax
  int v76; // edi
  __int64 v77; // rax
  __int64 v78; // rax
  unsigned __int16 v79; // ax
  __int64 v80; // rdi
  __int64 v81; // r14
  __int64 v82; // r8
  int v83; // ecx
  int v84; // ecx
  int v85; // ecx
  unsigned __int16 v86; // r9
  unsigned __int16 v87; // ax
  int v88; // ecx
  int v89; // ecx
  int v90; // ecx
  int v91; // ecx
  int v92; // ecx
  int v93; // ecx
  int v94; // edx
  int v95; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v97; // eax
  __int64 v98; // rdx
  int v99; // ecx
  unsigned __int16 LocalAddressTypeField; // ax
  int v101; // r8d
  __int16 v102; // r9
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rcx
  unsigned __int16 v107; // ax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  int v111; // eax
  __int64 v113; // [rsp+38h] [rbp-C8h]
  __int64 v114; // [rsp+40h] [rbp-C0h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v118[56]; // [rsp+70h] [rbp-90h] BYREF

  v6 = a1;
  memset(v118, 0, 0x378uLL);
  LOBYTE(v114) = 0;
  P = 0LL;
  if ( *(_WORD *)(a3 + 600) )
  {
    *(_QWORD *)&v118[47] = *(_QWORD *)(a3 + 608);
  }
  v8 = *(_OWORD *)(a3 + 648);
  v9 = *a4;
  *((_QWORD *)&v118[47] + 1) = *(_QWORD *)(a3 + 616);
  BYTE1(v118[49]) = *(_BYTE *)(a3 + 592);
  LOWORD(v118[50]) = *(_WORD *)(a3 + 640);
  v118[46] = v8;
  *((_QWORD *)&v118[49] + 1) = a3 + 624;
  *(_QWORD *)&v118[52] = *(unsigned int *)(a3 + 80);
  *(_OWORD *)((char *)&v118[52] + 8) = *(_OWORD *)(a3 + 664);
  if ( v9 == 2 )
  {
    v10 = 5152;
    if ( (a4[1] & 0xFFFFFFFB) != 0 )
    {
      v10 = -1;
    }
    LODWORD(v118[18]) = v10;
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
        ProtocolField = GetProtocolField(v6);
        LocalPortField = GetLocalPortField(v6, v22, ProtocolField);
        RemotePortField = GetRemotePortField(v6, v24, v25, LocalPortField);
        if ( (unsigned int)v6 <= 0x56 )
        {
          __asm { jmp     rcx }
        }
        v20 = (__int16)v6 - 72;
        v12 = v26;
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
        v29 = GetProtocolField(v6);
        v31 = GetLocalPortField(v6, v30, v29);
        RemotePortField = GetRemotePortField(v6, v32, v33, v31);
        goto LABEL_26;
      case 32:
      case 34:
        v12 = 0;
        RemoteAddressField = GetRemoteAddressField(v6);
        v34 = GetProtocolField(v6);
        v36 = GetLocalPortField(v6, v35, v34);
        RemotePortField = GetRemotePortField(v6, v37, v38, v36);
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
        v44 = GetProtocolField(v6);
        v46 = GetLocalPortField(v6, v45, v44);
        RemotePortField = GetRemotePortField(v6, v47, v48, v46);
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
        v14 = GetProtocolField(v6);
        v16 = GetLocalPortField(v6, v15, v14);
        RemotePortField = GetRemotePortField(v6, v17, v18, v16);
        v20 = (__int16)v6 - 72;
LABEL_15:
        switch ( v20 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
            v28 = 7;
            v113 = 120LL;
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
        v39 = GetProtocolField(v6);
        v41 = GetLocalPortField(v6, v40, v39);
        RemotePortField = GetRemotePortField(v6, v42, v43, v41);
LABEL_26:
        v28 = -1;
        v113 = 1048568LL;
        break;
      default:
        __fastfail(0x25u);
    }
    LocalInterfaceField = (unsigned __int16)GetLocalInterfaceField(v6);
    if ( v49 == 0xFFFF )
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
      LODWORD(v118[17]) = v11;
      v52 = a2;
    }
    else
    {
      v52 = a2;
      v53 = 2LL * v49;
      v54 = *(_QWORD *)(a2 + 8);
      v55 = *(_DWORD *)(v54 + 8 * v53);
      if ( v55 )
      {
        v56 = v55 - 1;
        if ( v56 )
        {
          v57 = v56 - 1;
          if ( v57 )
          {
            if ( v57 == 1 )
            {
              LODWORD(v118[17]) = *(_DWORD *)(v54 + 8 * v53 + 8);
            }
            else
            {
              *(_QWORD *)&v118[17] = *(_QWORD *)(v54 + 8 * v53 + 8);
            }
          }
          else
          {
            LODWORD(v118[17]) = *(unsigned __int16 *)(v54 + 8 * v53 + 8);
          }
        }
        else
        {
          LODWORD(v118[17]) = *(unsigned __int8 *)(v54 + 8 * v53 + 8);
        }
      }
      else
      {
        LODWORD(v118[17]) = 0;
      }
    }
    if ( v50 == 0xFFFF || (v58 = *(_QWORD *)(v52 + 8), (v59 = *(_DWORD *)(v58 + 16LL * v50)) == 0) )
    {
      LOWORD(v62) = 0;
    }
    else
    {
      v60 = v59 - 1;
      if ( v60 )
      {
        v61 = v60 - 1;
        if ( v61 )
        {
          if ( v61 == 1 )
          {
            LODWORD(v62) = *(_DWORD *)(v58 + 16LL * v50 + 8);
          }
          else
          {
            v62 = *(_QWORD *)(v58 + 16LL * v50 + 8);
          }
        }
        else
        {
          LOWORD(v62) = *(_WORD *)(v58 + 16LL * v50 + 8);
        }
      }
      else
      {
        LOWORD(v62) = *(unsigned __int8 *)(v58 + 16LL * v50 + 8);
      }
    }
    if ( RemotePortField == 0xFFFF
      || (v63 = *(_QWORD *)(v52 + 8), (v64 = *(_DWORD *)(v63 + 16LL * RemotePortField)) == 0) )
    {
      LOWORD(v67) = 0;
    }
    else
    {
      v65 = v64 - 1;
      if ( v65 )
      {
        v66 = v65 - 1;
        if ( v66 )
        {
          if ( v66 == 1 )
          {
            LODWORD(v67) = *(_DWORD *)(v63 + 16LL * RemotePortField + 8);
          }
          else
          {
            v67 = *(_QWORD *)(v63 + 16LL * RemotePortField + 8);
          }
        }
        else
        {
          LOWORD(v67) = *(_WORD *)(v63 + 16LL * RemotePortField + 8);
        }
      }
      else
      {
        LOWORD(v67) = *(unsigned __int8 *)(v63 + 16LL * RemotePortField + 8);
      }
    }
    ConvertFieldToAddr(v6, v12, v52, v62, (__int64)v118 + 8);
    ConvertFieldToAddr(v6, RemoteAddressField, v52, v67, (__int64)&v118[8] + 8);
    if ( v68 != 0xFFFF )
    {
      v69 = *(_QWORD *)(v52 + 8);
      v70 = *(_DWORD *)(v69 + 16LL * v68);
      if ( v70 )
      {
        v71 = v70 - 1;
        if ( v71 )
        {
          v72 = v71 - 1;
          if ( v72 )
          {
            if ( v72 != 1 )
            {
              v114 = *(_QWORD *)(v69 + 16LL * v68 + 8);
              goto LABEL_72;
            }
            v73 = *(_DWORD *)(v69 + 16LL * v68 + 8);
          }
          else
          {
            LOWORD(v73) = *(_WORD *)(v69 + 16LL * v68 + 8);
          }
        }
        else
        {
          LOBYTE(v73) = *(_BYTE *)(v69 + 16LL * v68 + 8);
        }
        LOBYTE(v114) = v73;
      }
    }
LABEL_72:
    if ( (_WORD)LocalInterfaceField != 0xFFFF )
    {
      v74 = *(_QWORD *)(v52 + 8);
      if ( *(_DWORD *)(v74 + 16 * LocalInterfaceField) )
      {
        v75 = *(_QWORD **)(v74 + 16 * LocalInterfaceField + 8);
        if ( v75 )
        {
          *((_QWORD *)&v118[23] + 1) = *v75;
        }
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
        v76 = (__int16)v6;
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
            v77 = *(_QWORD *)(v52 + 8);
            *(_OWORD *)((char *)&v118[18] + 8) = 0LL;
            RtlInitUnicodeString((PUNICODE_STRING)((char *)&v118[18] + 8), *(PCWSTR *)(*(_QWORD *)(v77 + 8) + 8LL));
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
        v76 = (__int16)v6;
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
            switch ( v76 )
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
                v78 = *(_QWORD *)(v52 + 8);
                *((_QWORD *)&v118[19] + 1) = 0LL;
                *((_QWORD *)&v118[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v78 + 24) + 8LL) + 8LL);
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
        v79 = 29;
        break;
      case '0':
        v79 = 28;
        break;
      case '2':
        v79 = 28;
        break;
      default:
        *(_QWORD *)&v118[24] = 0LL;
        v80 = v6;
        DWORD2(v118[24]) = 0;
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
            v81 = a3;
            HIDWORD(v118[24]) = 14592;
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
            v81 = a3;
            HIDWORD(v118[24]) = 14593;
            break;
          case 8LL:
          case 9LL:
          case 10LL:
          case 11LL:
            v81 = a3;
            HIDWORD(v118[24]) = 14594;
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
            v81 = a3;
            HIDWORD(v118[24]) = 14595;
            break;
          case 72LL:
          case 74LL:
          case 75LL:
            v81 = a3;
            HIDWORD(v118[24]) = 14641;
            break;
          case 73LL:
          case 76LL:
          case 77LL:
            v81 = a3;
            HIDWORD(v118[24]) = 14642;
            break;
          default:
            __fastfail(0x25u);
        }
LABEL_142:
        DWORD1(v118[21]) = *(_DWORD *)(v81 + 280);
        *((_QWORD *)&v118[16] + 1) = v80;
        LODWORD(v118[0]) = 1;
        *((_QWORD *)&v118[17] + 1) = *((_QWORD *)a4 + 1) & 0xFFFFFFFFFFFFLL;
        WORD4(v118[21]) = 16;
        *(_QWORD *)&v118[23] = a5;
        if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
        }
        if ( !IsEnabledDeviceUsageNoInline
          && SetFirewallAuditMetadata(
               *((__int64 *)&v118[17] + 1),
               WORD4(v118[16]),
               &P,
               (UNICODE_STRING *)((char *)&v118[50] + 8),
               (_BYTE *)&v118[51] + 12) )
        {
LABEL_192:
          if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
          {
            v111 = Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
          }
          else
          {
            v111 = Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline();
          }
          if ( !v111 )
          {
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
            }
          }
          return;
        }
        v97 = v118[25];
        if ( (v114 & 1) != 0 )
        {
          v97 = 1;
        }
        LODWORD(v118[25]) = v97;
        if ( v28 != -1 )
        {
          v98 = *(_QWORD *)(v52 + 8);
          *(_QWORD *)&v118[43] = *(_QWORD *)(*(_QWORD *)(v113 + v98) + 8LL);
          WORD4(v118[42]) = **(_WORD **)(v113 + v98);
        }
        if ( (*(_DWORD *)v81 & 0x20) != 0 )
        {
          *(_QWORD *)&v118[22] = *(_QWORD *)(v81 + 64);
        }
        v99 = *(_DWORD *)(v81 + 224);
        if ( (v99 & 4) != 0 )
        {
          DWORD2(v118[43]) = *(_DWORD *)(v81 + 240);
        }
        if ( (v99 & 0x20) != 0 )
        {
          HIDWORD(v118[43]) = *(_DWORD *)(v81 + 248);
        }
        if ( LODWORD(v118[18]) == 5152 )
        {
          KfdAuditEvent((__int64)v118);
        }
        DWORD2(v118[22]) = 0;
        if ( WPP_GLOBAL_Control->Level < 4u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
        {
          switch ( v80 )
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
              LocalAddressTypeField = GetLocalAddressTypeField(v6);
              if ( LocalAddressTypeField != v102 )
              {
                v103 = LocalAddressTypeField;
                v104 = *(_QWORD *)(v52 + 8);
                v105 = 2 * v103;
                if ( *(_BYTE *)(v104 + 8 * v105 + 8) == 3 )
                {
                  v101 = 1;
                }
                DWORD2(v118[22]) = v101;
                if ( *(_BYTE *)(v104 + 8 * v105 + 8) == 4 )
                {
                  v101 = 2;
                }
                if ( a4[1] == 4 )
                {
                  v101 = 32;
                }
                DWORD2(v118[22]) = v101;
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
            v106 = *(_QWORD *)(*(_QWORD *)(v52 + 8) + 536LL);
            break;
          case '2':
            v106 = *(_QWORD *)(*(_QWORD *)(v52 + 8) + 536LL);
            break;
          case ',':
          case '.':
            v106 = *(_QWORD *)(*(_QWORD *)(v52 + 8) + 520LL);
            break;
          default:
            goto LABEL_178;
        }
        *((_QWORD *)&v118[44] + 1) = v106;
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
                v107 = 14;
                break;
              case '(':
              case '*':
              case 'B':
              case 'C':
              case 'U':
              case 'V':
                v107 = 12;
                break;
              case ',':
              case '.':
                v107 = 33;
                break;
              case '0':
              case '2':
                v107 = 34;
                break;
              case '4':
              case '6':
                v107 = 18;
                break;
              case '>':
              case '?':
                v107 = 9;
                break;
              case '@':
              case 'A':
                v107 = 11;
                break;
              case 'D':
              case 'E':
                v107 = 8;
                break;
              case 'S':
              case 'T':
                v107 = 3;
                break;
              default:
                __fastfail(0x25u);
            }
            v108 = *(_QWORD *)(v52 + 8);
            v109 = 2LL * v107;
            v110 = *(_QWORD *)(v108 + 16LL * v107 + 8);
            if ( *(_DWORD *)v110 )
            {
              *((_QWORD *)&v118[45] + 1) = *(_QWORD *)(v110 + 8) + 8LL;
              *(_QWORD *)&v118[45] = **(unsigned __int8 **)(*(_QWORD *)(v108 + 8 * v109 + 8) + 8LL);
            }
            break;
          default:
            break;
        }
        LOBYTE(v118[44]) = 1;
        KfdDiagnoseEvent((__int64)v118);
        goto LABEL_192;
    }
    v82 = *(_QWORD *)(v52 + 8);
    v83 = *(_DWORD *)(v82 + 16LL * v79);
    if ( v83 )
    {
      v84 = v83 - 1;
      if ( v84 )
      {
        v85 = v84 - 1;
        if ( v85 )
        {
          if ( v85 == 1 )
          {
            LODWORD(v118[24]) = *(_DWORD *)(v82 + 16LL * v79 + 8);
          }
          else
          {
            *(_QWORD *)&v118[24] = *(_QWORD *)(v82 + 16LL * v79 + 8);
          }
        }
        else
        {
          LODWORD(v118[24]) = *(unsigned __int16 *)(v82 + 16LL * v79 + 8);
        }
      }
      else
      {
        LODWORD(v118[24]) = *(unsigned __int8 *)(v82 + 16LL * v79 + 8);
      }
    }
    else
    {
      LODWORD(v118[24]) = 0;
    }
    v86 = 27;
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    {
      v87 = 27;
    }
    else
    {
      v87 = 26;
    }
    v88 = *(_DWORD *)(v82 + 16LL * v87);
    if ( v88 )
    {
      v89 = v88 - 1;
      if ( v89 )
      {
        v90 = v89 - 1;
        if ( v90 )
        {
          if ( v90 == 1 )
          {
            DWORD1(v118[24]) = *(_DWORD *)(v82 + 16LL * v87 + 8);
          }
          else
          {
            *(_QWORD *)((char *)&v118[24] + 4) = *(_QWORD *)(v82 + 16LL * v87 + 8);
          }
        }
        else
        {
          DWORD1(v118[24]) = *(unsigned __int16 *)(v82 + 16LL * v87 + 8);
        }
      }
      else
      {
        DWORD1(v118[24]) = *(unsigned __int8 *)(v82 + 16LL * v87 + 8);
      }
    }
    else
    {
      DWORD1(v118[24]) = 0;
    }
    if ( (_WORD)v6 == 44 || (_WORD)v6 == 46 )
    {
      v86 = 28;
    }
    v91 = *(_DWORD *)(v82 + 16LL * v86);
    if ( v91 )
    {
      v92 = v91 - 1;
      if ( v92 )
      {
        v93 = v92 - 1;
        if ( v93 )
        {
          if ( v93 == 1 )
          {
            DWORD2(v118[24]) = *(_DWORD *)(v82 + 16LL * v86 + 8);
          }
          else
          {
            *((_QWORD *)&v118[24] + 1) = *(_QWORD *)(v82 + 16LL * v86 + 8);
          }
        }
        else
        {
          DWORD2(v118[24]) = *(unsigned __int16 *)(v82 + 16LL * v86 + 8);
        }
      }
      else
      {
        DWORD2(v118[24]) = *(unsigned __int8 *)(v82 + 16LL * v86 + 8);
      }
    }
    else
    {
      DWORD2(v118[24]) = 0;
    }
    v81 = a3;
    v94 = *(_DWORD *)(a3 + 140);
    if ( v94 == 1 )
    {
      HIDWORD(v118[24]) = 14592;
    }
    else
    {
      v95 = HIDWORD(v118[24]);
      if ( !v94 )
      {
        v95 = 14593;
      }
      HIDWORD(v118[24]) = v95;
    }
    v80 = v6;
    if ( (((_WORD)v6 - 48) & 0xFFFD) == 0 && *(_DWORD *)(v82 + 560) == 12 )
    {
      v118[48] = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)&v118[48], *(PCWSTR *)(*(_QWORD *)(v82 + 568) + 8LL));
    }
    goto LABEL_142;
  }
}
