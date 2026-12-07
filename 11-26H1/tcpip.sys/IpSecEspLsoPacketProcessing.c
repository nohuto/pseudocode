/*
 * XREFs of IpSecEspLsoPacketProcessing
 * Callers:
 *     IppAddEspHeader
 * Callees:
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetEspPadLength
 *     IpSecGetSecurityContext
 */

__int64 __fastcall IpSecEspLsoPacketProcessing(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 SecurityContext; // rbp
  __int64 CurrentSecurityInfo; // rax
  int v10; // eax
  int v11; // esi
  unsigned int v12; // ebx
  unsigned int v13; // r10d
  int EspPadLength; // ecx
  int v15; // r9d
  __int64 result; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                          *(_QWORD *)(SecurityContext + 88),
                          *(_DWORD *)(SecurityContext + 372));
  if ( *(_DWORD *)CurrentSecurityInfo == 2 )
  {
    v10 = byte_14022C809[192 * *(unsigned __int8 *)(*(_QWORD *)(CurrentSecurityInfo + 8) + 1LL)];
    goto LABEL_6;
  }
  if ( *(_DWORD *)CurrentSecurityInfo != 3 )
  {
    v10 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(*(_QWORD *)(CurrentSecurityInfo + 8) + 49LL)];
LABEL_6:
    v11 = v10 + 10;
    goto LABEL_7;
  }
  v11 = 2;
LABEL_7:
  v12 = a5 - a3 * (a2 - 1);
  IPSecGetEspPadLength(a3 + a4, *(_DWORD *)(SecurityContext + 360));
  EspPadLength = (unsigned __int8)IPSecGetEspPadLength(v12, v13);
  result = v12 + v15;
  *(_DWORD *)(SecurityContext + 380) += v11 + result + EspPadLength;
  return result;
}
