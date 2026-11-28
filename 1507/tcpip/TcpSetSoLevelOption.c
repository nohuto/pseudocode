/*
 * XREFs of TcpSetSoLevelOption @ 0x1C0033BF4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C003346C (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009D3DC (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(__int64 a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, bool *a5)
{
  bool v6; // r11
  char v7; // r8
  char v8; // r8
  char v9; // al
  __int64 result; // rax
  int v11; // eax
  bool v12; // zf
  char v13; // r8

  v6 = 0;
  if ( a2 <= 0x3002 )
  {
    switch ( a2 )
    {
      case 0x3002u:
        if ( !a4 )
          return 3221225990LL;
        v8 = *(_BYTE *)(a1 + 33);
        v6 = (((unsigned __int8)~v8 >> 5) & 1) != (*a3 == 0);
        v9 = (v8 ^ (32 * (*a3 != 0))) & 0x20;
        break;
      case 8u:
        if ( !a4 )
          return 3221225990LL;
        v8 = *(_BYTE *)(a1 + 33);
        v6 = (((unsigned __int8)~v8 >> 3) & 1) != (*a3 == 0);
        v9 = (v8 ^ (8 * (*a3 != 0))) & 8;
        break;
      case 4u:
        if ( !a4 )
          return 3221225990LL;
        if ( (*(_BYTE *)(a1 + 36) & 0x18) == 0 )
        {
          v6 = (unsigned __int8)~*(_BYTE *)(a1 + 33) >> 7 != (*a3 == 0);
          *(_BYTE *)(a1 + 33) = ((*a3 != 0) << 7) | *(_BYTE *)(a1 + 33) & 0x7F;
          goto LABEL_15;
        }
        return 3221225659LL;
      case 0x10u:
        if ( !a4 )
          return 3221225990LL;
        v13 = *(_BYTE *)(a1 + 34);
        v6 = (((unsigned __int8)~v13 >> 5) & 1) != (*a3 == 0);
        *(_BYTE *)(a1 + 34) = v13 ^ (v13 ^ (32 * (*a3 != 0))) & 0x20;
        goto LABEL_15;
      case 0x100u:
        if ( !a4 )
          return 3221225990LL;
        if ( (*(_BYTE *)(a1 + 35) & 4) != 0 )
          return 3221225659LL;
        v8 = *(_BYTE *)(a1 + 33);
        v6 = (((unsigned __int8)~v8 >> 4) & 1) != (*a3 == 0);
        v9 = (v8 ^ (16 * (*a3 != 0))) & 0x10;
        break;
      case 0x1002u:
        if ( a4 >= 4 )
        {
          v11 = *(_DWORD *)a3;
          if ( *(_DWORD *)a3 > 0x3FFFFFFFu )
            return 3221225485LL;
          if ( v11 )
          {
            v12 = *(_DWORD *)a1 == v11;
            *(_DWORD *)a1 = v11;
            v6 = !v12;
            *(_BYTE *)(a1 + 32) |= 2u;
          }
          goto LABEL_15;
        }
        return 3221225990LL;
      default:
        return 3221225659LL;
    }
LABEL_14:
    *(_BYTE *)(a1 + 33) = v8 ^ v9;
    goto LABEL_15;
  }
  switch ( a2 )
  {
    case 0x3007u:
      if ( a4 )
      {
        if ( (*(_BYTE *)(a1 + 35) & 1) == 0 && (*(_BYTE *)(a1 + 34) & 0x40) == 0 && *(char *)(a1 + 33) >= 0 )
        {
          v7 = *(_BYTE *)(a1 + 36);
          if ( (v7 & 0x10) == 0 )
          {
            if ( WORD2(TcpPortPool[1].OwnerEntry.OwnerThread) )
            {
              v6 = (((unsigned __int8)~v7 >> 3) & 1) != (*a3 == 0);
              *(_BYTE *)(a1 + 36) = v7 ^ (v7 ^ (8 * (*a3 != 0))) & 8;
            }
          }
        }
        goto LABEL_15;
      }
      return 3221225990LL;
    case 0x3003u:
      if ( !a4 )
        return 3221225990LL;
      v8 = *(_BYTE *)(a1 + 33);
      v6 = (((unsigned __int8)~v8 >> 6) & 1) != (*a3 == 0);
      v9 = (v8 ^ ((*a3 != 0) << 6)) & 0x40;
      goto LABEL_14;
    case 0x3006u:
      if ( !a4 )
        return 3221225990LL;
      if ( (*(_BYTE *)(a1 + 36) & 8) == 0 )
      {
        v6 = ((*(_BYTE *)(a1 + 35) & 1) == 0) != (*a3 == 0);
        *(_BYTE *)(a1 + 35) ^= ((*a3 != 0) ^ *(_BYTE *)(a1 + 35)) & 1;
        goto LABEL_15;
      }
      return 3221225659LL;
  }
  if ( a2 != -5 )
    return 3221225659LL;
  if ( !a4 )
    return 3221225990LL;
  v6 = ((*(_BYTE *)(a1 + 34) & 1) == 0) != (*a3 == 0);
  *(_BYTE *)(a1 + 34) ^= ((*a3 != 0) ^ *(_BYTE *)(a1 + 34)) & 1;
LABEL_15:
  result = 0LL;
  if ( a5 )
    *a5 = v6;
  return result;
}
