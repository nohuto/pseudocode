/*
 * XREFs of TcpGetTcpLevelOption @ 0x1C0131164
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C0071DAC (TcpGetSockOptEndpoint.c)
 *     TcpGetSockOptTcb @ 0x1C011E1D4 (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C0122490 (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, int *a3, unsigned __int64 a4, _QWORD *a5)
{
  char v5; // al
  char v6; // al
  __int64 v7; // kr00_8
  unsigned __int8 v8; // al
  unsigned int v10; // r9d
  int v11; // eax
  unsigned __int8 v12; // al

  if ( a2 > 8 )
  {
    if ( a2 == 9 )
    {
      if ( !a4 )
        return 3221225990LL;
      v6 = *(_BYTE *)(a1 + 34) >> 3;
      goto LABEL_49;
    }
    if ( a2 != 10 )
    {
      switch ( a2 )
      {
        case 0xBu:
          if ( a4 < 4 )
            return 3221225990LL;
          v11 = (*(unsigned __int8 *)(a1 + 31) >> 5) & 3;
          break;
        case 0xCu:
          if ( a4 < 4 )
            return 3221225990LL;
          v11 = *(_BYTE *)(a1 + 31) & 7;
          break;
        case 0xDu:
          if ( !a4 )
            return 3221225990LL;
          v12 = *(_BYTE *)(a1 + 34);
LABEL_39:
          v6 = v12 >> 4;
          goto LABEL_49;
        case 0xEu:
          goto LABEL_31;
        default:
          return 3221225659LL;
      }
LABEL_33:
      *a3 = v11;
      goto LABEL_16;
    }
    if ( !a4 )
      return 3221225990LL;
    v12 = *(_BYTE *)(a1 + 32);
    goto LABEL_39;
  }
  switch ( a2 )
  {
    case 8u:
      if ( !a4 )
        return 3221225990LL;
      v8 = *(_BYTE *)(a1 + 34);
LABEL_19:
      v6 = v8 >> 1;
      goto LABEL_49;
    case 1u:
      if ( !a4 )
        return 3221225990LL;
      v6 = *(_BYTE *)(a1 + 32) >> 6;
      goto LABEL_49;
    case 2u:
      if ( !a4 )
        return 3221225990LL;
      v8 = *(_BYTE *)(a1 + 33);
      goto LABEL_19;
    case 3u:
      if ( a4 < 4 )
        return 3221225990LL;
      v7 = 274877907LL * *(unsigned int *)(a1 + 4);
      goto LABEL_15;
  }
  if ( a2 != 5 )
  {
    if ( a2 != 6 )
    {
      if ( a2 == 7 )
      {
        if ( a4 )
        {
          v5 = *(_BYTE *)(a1 + 32) >> 7;
LABEL_50:
          *(_BYTE *)a3 = v5;
          *a5 = 1LL;
          return 0LL;
        }
        return 3221225990LL;
      }
      return 3221225659LL;
    }
    if ( !a4 )
      return 3221225990LL;
    v6 = *(_BYTE *)(a1 + 33);
LABEL_49:
    v5 = v6 & 1;
    goto LABEL_50;
  }
LABEL_31:
  if ( a4 < 4 )
    return 3221225990LL;
  v10 = *(_DWORD *)(a1 + 12);
  v11 = -1;
  if ( v10 == -1 )
    goto LABEL_33;
  if ( a2 != 5 )
  {
    *a3 = v10;
    goto LABEL_16;
  }
  v7 = 274877907LL * v10;
LABEL_15:
  *a3 = HIDWORD(v7) >> 6;
LABEL_16:
  *a5 = 4LL;
  return 0LL;
}
