/*
 * XREFs of IPsecParseFwdPktIcmpError
 * Callers:
 *     IPsecParseFwdPktIcmp
 * Callees:
 *     IppInspectSkipNetworkLayerHeaders
 *     IPsecParseFwdPktIcmp
 *     IPsecParseFwdPktTcp
 *     IPsecParseFwdPktUdp
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecParseFwdPktIcmpError(_NET_BUFFER *a1, __int64 a2)
{
  unsigned __int8 *v2; // rbp
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rbx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx

  v2 = (unsigned __int8 *)(a2 + 56);
  v5 = IppInspectSkipNetworkLayerHeaders(*(_DWORD *)a2 != 4 ? 0x29 : 0, a1, 1u, 0, 0LL, 0LL, (_BYTE *)(a2 + 56), 0LL);
  if ( v5 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, "IppInspectSkipNetworkLayerHeaders", v5);
    goto LABEL_8;
  }
  v8 = *v2;
  v9 = 0LL;
  *(_DWORD *)(a2 + 80) = *(_DWORD *)(a2 + 80) != 1;
  v10 = v8 - 1;
  if ( !v10 )
  {
    goto LABEL_7;
  }
  v11 = v10 - 5;
  if ( v11 )
  {
    v12 = v11 - 11;
    if ( v12 )
    {
      if ( v12 != 41 )
      {
        return v9;
      }
LABEL_7:
      v7 = IPsecParseFwdPktIcmp(a1, a2);
      goto LABEL_8;
    }
    v7 = IPsecParseFwdPktUdp(a1, a2);
  }
  else
  {
    v7 = IPsecParseFwdPktTcp(a1, a2);
  }
LABEL_8:
  v9 = v7;
  if ( v7 )
  {
    WfpReportErrorIPSec(v7, "IPsecParseFwdPktIcmpError", 1127LL);
  }
  return v9;
}
