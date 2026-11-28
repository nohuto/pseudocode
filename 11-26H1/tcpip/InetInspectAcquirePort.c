/*
 * XREFs of InetInspectAcquirePort @ 0x1400F4910
 * Callers:
 *     TcpSelectWildcardPort @ 0x1401653C4 (TcpSelectWildcardPort.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleValidateWildcardPortRange @ 0x1400F4A50 (WfpAleValidateWildcardPortRange.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectAcquirePort(__int64 a1, int a2, __int64 a3, unsigned __int16 a4, __int64 a5, __int16 a6)
{
  int v8; // ecx
  unsigned int v9; // ebx
  int v11; // ecx
  int v12; // ecx
  _QWORD v13[2]; // [rsp+40h] [rbp-38h] BYREF

  v8 = WfpAleValidateWildcardPortRange(a2, a3, a4, a5, a6);
  if ( v8 )
  {
    _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x100u);
    v11 = v8 - 1;
    if ( !v11 )
      goto LABEL_12;
    v12 = v11 - 1;
    if ( !v12 )
    {
      v9 = 2;
      goto LABEL_3;
    }
    if ( v12 != 1 )
    {
LABEL_12:
      v9 = 1;
      goto LABEL_3;
    }
    v9 = 3;
  }
  else
  {
    *(_QWORD *)(a3 + 472) = a5;
    *(_WORD *)(a3 + 62) = a6;
    _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x100u);
    v9 = 0;
  }
LABEL_3:
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    v13[1] = 0LL;
    v13[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT_PORT,
      (__int64)v13,
      a1,
      a3,
      17,
      v9,
      0);
  }
  return v9;
}
