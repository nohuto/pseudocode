/*
 * XREFs of IPSecGetSessionInformationFromSa @ 0x140278CCC
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppTransformIPsecPacket @ 0x14018CDC8 (IppTransformIPsecPacket.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14019DD90 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecIsPacketFragmentation @ 0x140271940 (IPSecIsPacketFragmentation.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 *     IPsecCalculateSaOverHead @ 0x1402824A0 (IPsecCalculateSaOverHead.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     Feature_533175610__private_IsEnabledDeviceUsageNoInline @ 0x140199404 (Feature_533175610__private_IsEnabledDeviceUsageNoInline.c)
 *     IPSecIsSaUDPESP @ 0x140277618 (IPSecIsSaUDPESP.c)
 *     IPSecGetSessionInformationFromEspAuthAndConfInfo @ 0x1402790A8 (IPSecGetSessionInformationFromEspAuthAndConfInfo.c)
 *     IPSecGetEspAlignMentSize @ 0x140279180 (IPSecGetEspAlignMentSize.c)
 */

__int64 __fastcall IPSecGetSessionInformationFromSa(int a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  int v5; // eax
  __int64 v6; // rdi
  __int64 CurrentSecurityInfo; // rax
  __int64 v12; // r8
  int EspAlignMentSize; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // eax
  __int64 result; // rax

  v5 = *(_DWORD *)(a2 + 184);
  v6 = 0LL;
  *a4 = v5;
  if ( v5 )
  {
    while ( 1 )
    {
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a2, v6);
      if ( *(_DWORD *)(*(_QWORD *)(a2 + 192) + 16LL * (unsigned int)v6) != 1 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a2 + 192) + 16LL * (unsigned int)v6) == 2 )
        {
          v14 = *(_QWORD *)(CurrentSecurityInfo + 8);
          *(_DWORD *)(a5 + 8 * v6) = 50;
          *(_DWORD *)(a5 + 8 * v6 + 4) = byte_14022C809[192 * *(unsigned __int8 *)(v14 + 1)] + 8;
          *(_WORD *)(a3 + 4) = 1;
          *(_DWORD *)(a3 + 12) = 1;
          *(_DWORD *)(a3 + 24) = byte_14022C809[192 * *(unsigned __int8 *)(v14 + 1)];
          *(_DWORD *)(a3 + 8) = *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(v14 + 1));
          *(_DWORD *)(a3 + 16) = *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(v14 + 1)) + 5;
          *(_DWORD *)(a3 + 20) = *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(v14 + 1)) + 2;
        }
        else if ( *(_DWORD *)(*(_QWORD *)(a2 + 192) + 16LL * (unsigned int)v6) == 3 )
        {
          v12 = *(_QWORD *)(CurrentSecurityInfo + 8);
          *(_DWORD *)(a5 + 8 * v6) = 50;
          *(_DWORD *)(a5 + 8 * v6 + 4) = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v12 + 1)] + 8;
          *(_WORD *)(a3 + 4) = 256;
          *(_DWORD *)(a3 + 12) = (unsigned __int8)byte_14022C659[48 * *(unsigned __int8 *)(v12 + 1)];
          *(_DWORD *)(a3 + 24) = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v12 + 1)];
          EspAlignMentSize = IPSecGetEspAlignMentSize(v12);
          *(_DWORD *)(a3 + 20) = 2;
          *(_DWORD *)(a3 + 16) = EspAlignMentSize + 1;
        }
        else
        {
          IPSecGetSessionInformationFromEspAuthAndConfInfo(
            *(_QWORD *)(CurrentSecurityInfo + 8),
            *(_QWORD *)(CurrentSecurityInfo + 8) + 48LL,
            a3,
            a5 + 8 * v6);
        }
        goto LABEL_14;
      }
      v15 = *(_QWORD *)(CurrentSecurityInfo + 8);
      *(_DWORD *)(a5 + 8 * v6) = 51;
      v16 = byte_14022C809[192 * *(unsigned __int8 *)(v15 + 1)]
          + *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(v15 + 1));
      if ( !a1 )
        break;
      if ( a1 == 41 )
      {
        v17 = (v16 + 19) & 0xFFFFFFF8;
        goto LABEL_12;
      }
LABEL_13:
      *(_DWORD *)a3 = *(_DWORD *)(a5 + 8 * v6 + 4) - 12;
LABEL_14:
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 184) )
        goto LABEL_15;
    }
    v17 = (v16 + 15) & 0xFFFFFFFC;
LABEL_12:
    *(_DWORD *)(a5 + 8 * v6 + 4) = v17;
    goto LABEL_13;
  }
LABEL_15:
  result = IPSecIsSaUDPESP(a2);
  if ( (_DWORD)result )
  {
    if ( (Feature_533175610__private_featureState & 0x10) != 0 )
      result = Feature_533175610__private_featureState & 1;
    else
      result = Feature_533175610__private_IsEnabledDeviceUsageNoInline();
    if ( !(_DWORD)result || (unsigned int)v6 < 2 )
    {
      ++*a4;
      *(_DWORD *)(a5 + 8 * v6) = 17;
      *(_DWORD *)(a5 + 8 * v6 + 4) = 8;
    }
  }
  return result;
}
