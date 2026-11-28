/*
 * XREFs of TcpTcbSelectDelAckParameters @ 0x1400EE780
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400EE160 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpTcbSelectDelAckParameters(__int64 a1)
{
  int v1; // r9d
  char v3; // r11
  int v4; // eax
  char v5; // r11
  __int64 v6; // rcx
  _BYTE *v7; // r9
  _BYTE *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax

  v1 = *(_DWORD *)(a1 + 756);
  if ( v1 < 5 )
  {
    v3 = *(_BYTE *)(a1 + 796);
    v4 = v1 << 8;
    *(_WORD *)(a1 + 784) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(v1 << 8) >> 8) + 4);
    v5 = v3 & 0x10;
    if ( !v5 )
      *(_BYTE *)(a1 + 787) = *((_BYTE *)&TcpTemplates + 20 * ((__int64)v4 >> 8) + 13);
    if ( !TcpSupplementalRos && (v1 & 0x1000000) == 0 && (unsigned int)((v4 >> 8) - 3) > 1 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL) + 24LL);
      v7 = (_BYTE *)(v6 + 80);
      v8 = (_BYTE *)(v6 + 88);
      if ( !v6 )
      {
        v7 = 0LL;
        v8 = 0LL;
      }
      if ( v7 )
      {
        if ( *v8 )
        {
          v10 = v6 + 82;
          if ( !v6 )
            v10 = 2LL;
          *(_WORD *)(a1 + 784) = *(unsigned __int8 *)v10;
        }
        v9 = v6 + 92;
        if ( !v6 )
          v9 = 4LL;
        if ( *(_BYTE *)v9 )
        {
          if ( !v5 )
            *(_BYTE *)(a1 + 787) = *v7;
        }
      }
    }
  }
}
