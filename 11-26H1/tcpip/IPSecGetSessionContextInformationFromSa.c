/*
 * XREFs of IPSecGetSessionContextInformationFromSa @ 0x140278F30
 * Callers:
 *     IppTransformIPsecPacket @ 0x14018CDC8 (IppTransformIPsecPacket.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetEspAlignMentSize @ 0x140279180 (IPSecGetEspAlignMentSize.c)
 */

void __fastcall IPSecGetSessionContextInformationFromSa(__int64 a1)
{
  unsigned int v1; // r11d
  __int64 CurrentSecurityInfo; // rax
  __int64 v4; // r10
  unsigned int v5; // r11d
  __int64 v6; // rcx
  int EspAlignMentSize; // eax
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // eax

  v1 = 0;
  if ( *(_DWORD *)(a1 + 184) )
  {
    while ( 1 )
    {
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a1, v1);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * v5) == 1 )
      {
        v9 = 24LL * *(unsigned __int8 *)(*(_QWORD *)(CurrentSecurityInfo + 8) + 1LL);
        v10 = *((unsigned __int8 *)&off_14022C800 + 8 * v9 + 8) + *((unsigned __int8 *)&off_14022C800 + 8 * v9 + 9);
        v11 = v10 + 12;
        if ( *(_DWORD *)(a1 + 120) == 4 )
          v12 = (v10 + 15) & 0xFFFFFFFC;
        else
          v12 = (v10 + 19) & 0xFFFFFFF8;
        *(_DWORD *)(v4 + 368) = v12 - v11;
        goto LABEL_8;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * v5) == 2 )
      {
        *(_DWORD *)(v4 + 360) = 4;
        goto LABEL_8;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * v5) == 3 )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * v5) == 4 )
      {
        v6 = *(_QWORD *)(CurrentSecurityInfo + 8) + 48LL;
LABEL_7:
        EspAlignMentSize = IPSecGetEspAlignMentSize(v6);
        *(_DWORD *)(v8 + 360) = EspAlignMentSize;
      }
LABEL_8:
      v1 = v5 + 1;
      if ( v1 >= *(_DWORD *)(a1 + 184) )
        return;
    }
    v6 = *(_QWORD *)(CurrentSecurityInfo + 8);
    goto LABEL_7;
  }
}
