/*
 * XREFs of TcpTcbSelectDelAckParameters @ 0x1C01206E8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 * Callees:
 *     OlmQueryTcpInterfaceParametersByTcb @ 0x1C007A1F8 (OlmQueryTcpInterfaceParametersByTcb.c)
 */

char __fastcall TcpTcbSelectDelAckParameters(__int64 a1)
{
  int v1; // r9d
  __int64 v3; // rax
  int v4; // ecx
  char v5; // dl
  __int64 v6; // r10
  __int64 v7; // r8
  char v8; // r10
  _BYTE *v9; // rdx
  __int16 v10; // cx
  _BYTE *v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 532);
  LODWORD(v3) = v1 << 8;
  v4 = v1 << 8 >> 8;
  if ( v4 < 5 )
  {
    v5 = *(_BYTE *)(a1 + 571);
    v6 = 5 * ((__int64)(int)v3 >> 8);
    LOWORD(v3) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)v3 >> 8) + 4);
    *(_WORD *)(a1 + 560) = v3;
    if ( v5 >= 0 )
    {
      LOBYTE(v3) = *((_BYTE *)&TcpTemplates + 4 * v6 + 13);
      *(_BYTE *)(a1 + 563) = v3;
    }
    if ( v4 == 2 || (LOBYTE(v3) = v1 - 3, (unsigned int)(v4 - 3) <= 1) && *((_DWORD *)&TcpTemplates + v6 + 2) != 1 )
      *(_BYTE *)(a1 + 571) = v5 & 0xF7;
    if ( !TcpSupplementalRos && (v1 & 0x1000000) == 0 )
    {
      LOBYTE(v3) = v1 - 3;
      if ( (unsigned int)(v4 - 3) > 1 )
      {
        v3 = OlmQueryTcpInterfaceParametersByTcb(a1, &v12);
        v9 = (_BYTE *)v3;
        if ( v3 )
        {
          v3 = (__int64)v12;
          if ( *v12 != v8 )
          {
            v10 = (unsigned __int8)v9[2];
            *(_BYTE *)(v7 + 571) &= ~8u;
            *(_WORD *)(v7 + 560) = v10;
          }
          if ( *(_BYTE *)(v3 + 4) != v8 )
          {
            LOBYTE(v3) = *(_BYTE *)(v7 + 571);
            if ( (v3 & 0x80u) == 0LL )
            {
              LOBYTE(v3) = *v9;
              *(_BYTE *)(v7 + 563) = *v9;
            }
          }
        }
      }
    }
  }
  return v3;
}
