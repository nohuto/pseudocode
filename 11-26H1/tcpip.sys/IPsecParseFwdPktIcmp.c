/*
 * XREFs of IPsecParseFwdPktIcmp
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData
 *     IPsecParseFwdPktIcmpError
 * Callees:
 *     __security_check_cookie
 *     IdpReadDataFromNb
 *     IPsecParseFwdPktIcmpError
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecParseFwdPktIcmp(_NET_BUFFER *a1, __int64 a2)
{
  char v3; // al
  _NET_BUFFER *v4; // rsi
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rbx
  _BYTE *v8; // rdx
  int v9; // r8d
  _BYTE *v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  v5 = *(_DWORD *)a2 == 4;
  v3 = *(_BYTE *)(a2 + 56);
  v4 = a1;
  v12 = 0LL;
  v11 = 0LL;
  if ( v5 )
  {
    v5 = v3 == 1;
  }
  else
  {
    v5 = v3 == 58;
  }
  if ( !v5 )
  {
    goto LABEL_4;
  }
  v7 = IdpReadDataFromNb(a1, 8u, &v12, &v11);
  if ( v7 )
  {
LABEL_14:
    WfpReportErrorIPSec(v7, "IPsecParseFwdPktIcmp", 1204LL);
    return v7;
  }
  v8 = v11;
  v9 = *(_DWORD *)a2;
  LOBYTE(a1) = *v11;
  *(_BYTE *)(a2 + 68) = *v11;
  *(_BYTE *)(a2 + 69) = v8[1];
  if ( v9 != 4 || (((_BYTE)a1 - 3) & 0xF6) != 0 )
  {
    if ( v9 != 6 || (LOBYTE(a1) = (_BYTE)a1 - 1, (unsigned __int8)a1 > 3u) )
    {
      *(_DWORD *)(a2 + 64) = *((_DWORD *)v8 + 1);
      return v7;
    }
  }
  if ( *(_DWORD *)(a2 + 72) )
  {
LABEL_4:
    v6 = WfpReportSysErrorAsNtStatus((__int64)a1, "IPsecParseFwdPktIcmp", -1070202875);
  }
  else
  {
    *(_DWORD *)(a2 + 72) = 1;
    v6 = IPsecParseFwdPktIcmpError(v4, a2);
  }
  v7 = v6;
  if ( v6 )
  {
    goto LABEL_14;
  }
  return v7;
}
