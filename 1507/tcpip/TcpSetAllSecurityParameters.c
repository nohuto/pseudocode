/*
 * XREFs of TcpSetAllSecurityParameters @ 0x1C0119E20
 * Callers:
 *     <none>
 * Callees:
 *     TcpSecuritySetAllParameters @ 0x1C00A4128 (TcpSecuritySetAllParameters.c)
 *     TcpMppSetAllParameters @ 0x1C00A4188 (TcpMppSetAllParameters.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00A4220 (TcpUpdateRateLimitingSetting.c)
 */

__int64 __fastcall TcpSetAllSecurityParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // edx
  __int64 v5; // rcx
  _BYTE v7[4]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]
  int v9; // [rsp+28h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( v1 && (v3 = v1 - 2) != 0 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v7[0] = 0;
        v8 = 2;
        v9 = 1;
        TcpUpdateRateLimitingSetting(v7);
        TcpMppSetAllParameters((__int64)v7, 1);
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      return (unsigned int)-1073741822;
    }
  }
  else if ( *(_DWORD *)(a1 + 40) >= 0xCu && (v5 = *(_QWORD *)(a1 + 32)) != 0 )
  {
    return (unsigned int)TcpSecuritySetAllParameters(v5, 0LL);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}
