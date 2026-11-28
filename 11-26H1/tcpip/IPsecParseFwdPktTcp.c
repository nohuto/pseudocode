/*
 * XREFs of IPsecParseFwdPktTcp @ 0x140270200
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x14019F584 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x140270124 (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1401A19D4 (IdpReadDataFromNb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IPsecParseFwdPktTcp(struct _NET_BUFFER *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  _WORD *v5; // rdx
  _WORD *v6; // rcx
  __int16 *v7; // rax
  __int16 v8; // ax
  _WORD *v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF
  int v12; // [rsp+38h] [rbp-20h]

  v12 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v3 = IdpReadDataFromNb(a1, 0x14u, &v11, &v10);
  v4 = v3;
  if ( v3 )
  {
    WfpReportErrorIPSec(v3, (int)"IPsecParseFwdPktTcp", 1005);
  }
  else
  {
    v5 = v10;
    if ( *(_DWORD *)(a2 + 80) )
    {
      v6 = v10;
      v7 = v10 + 1;
    }
    else
    {
      v6 = v10 + 1;
      v7 = v10;
    }
    v8 = *v7;
    *(_WORD *)(a2 + 52) = v8;
    *(_WORD *)(a2 + 54) = __ROR2__(*v6, 8);
    *(_WORD *)(a2 + 52) = __ROR2__(v8, 8);
    *(_BYTE *)(a2 + 76) = *((_BYTE *)v5 + 13);
  }
  return v4;
}
