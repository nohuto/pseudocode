/*
 * XREFs of IPsecParseFwdPktUdp @ 0x1402702BC
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x14019F584 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x140270124 (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1401A19D4 (IdpReadDataFromNb.c)
 */

__int64 __fastcall IPsecParseFwdPktUdp(struct _NET_BUFFER *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int16 *v5; // rax
  _WORD *v6; // rcx
  __int16 v7; // ax
  _WORD *v9; // [rsp+40h] [rbp+18h] BYREF
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v3 = IdpReadDataFromNb(a1, 8u, &v10, &v9);
  v4 = v3;
  if ( v3 )
  {
    WfpReportErrorIPSec(v3, (int)"IPsecParseFwdPktUdp", 1050);
  }
  else
  {
    if ( *(_DWORD *)(a2 + 80) )
    {
      v6 = v9;
      v5 = v9 + 1;
    }
    else
    {
      v5 = v9;
      v6 = v9 + 1;
    }
    v7 = *v5;
    *(_WORD *)(a2 + 52) = v7;
    *(_WORD *)(a2 + 54) = __ROR2__(*v6, 8);
    *(_WORD *)(a2 + 52) = __ROR2__(v7, 8);
  }
  return v4;
}
