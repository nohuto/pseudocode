/*
 * XREFs of IPsecParseFwdPktIcmp @ 0x140270018
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x14019F584 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x140270124 (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1401A19D4 (IdpReadDataFromNb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPsecParseFwdPktIcmpError @ 0x140270124 (IPsecParseFwdPktIcmpError.c)
 */

__int64 __fastcall IPsecParseFwdPktIcmp(struct _NET_BUFFER *a1, int *a2)
{
  char v3; // al
  struct _NET_BUFFER *v4; // rsi
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rbx
  _BYTE *v8; // rdx
  int v9; // r8d
  _BYTE *v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  v5 = *a2 == 4;
  v3 = *((_BYTE *)a2 + 56);
  v4 = a1;
  v12 = 0LL;
  v11 = 0LL;
  if ( v5 )
    v5 = v3 == 1;
  else
    v5 = v3 == 58;
  if ( !v5 )
    goto LABEL_4;
  v7 = IdpReadDataFromNb(a1, 8u, &v12, &v11);
  if ( v7 )
  {
LABEL_14:
    WfpReportErrorIPSec(v7, (int)"IPsecParseFwdPktIcmp", 1204);
    return v7;
  }
  v8 = v11;
  v9 = *a2;
  LOBYTE(a1) = *v11;
  *((_BYTE *)a2 + 68) = *v11;
  *((_BYTE *)a2 + 69) = v8[1];
  if ( v9 != 4 || (((_BYTE)a1 - 3) & 0xF6) != 0 )
  {
    if ( v9 != 6 || (LOBYTE(a1) = (_BYTE)a1 - 1, (unsigned __int8)a1 > 3u) )
    {
      a2[16] = *((_DWORD *)v8 + 1);
      return v7;
    }
  }
  if ( a2[18] )
  {
LABEL_4:
    v6 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IPsecParseFwdPktIcmp", -1070202875);
  }
  else
  {
    a2[18] = 1;
    v6 = IPsecParseFwdPktIcmpError(v4, a2);
  }
  v7 = v6;
  if ( v6 )
    goto LABEL_14;
  return v7;
}
