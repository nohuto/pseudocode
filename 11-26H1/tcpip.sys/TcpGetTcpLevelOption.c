/*
 * XREFs of TcpGetTcpLevelOption
 * Callers:
 *     TcpGetSockOptListener
 *     TcpGetSockOptTcb
 *     TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, int a2, bool *a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned __int8 v5; // al
  char v6; // al
  char v7; // al
  unsigned int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // kr00_8

  if ( a2 != 15 )
  {
    switch ( a2 )
    {
      case 1:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        *a3 = (*(_BYTE *)(a1 + 33) & 0x20) != 0;
        *a5 = 1LL;
        return 0LL;
      case 2:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v6 = *(_BYTE *)(a1 + 34);
        goto LABEL_5;
      case 3:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v11 = 274877907LL * *(unsigned int *)(a1 + 4);
        goto LABEL_41;
      case 5:
      case 14:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v9 = *(_DWORD *)(a1 + 12);
        v10 = -1;
        if ( v9 != -1 )
        {
          if ( a2 == 5 )
          {
            v10 = v9 / 0x3E8;
          }
          else
          {
            v10 = *(_DWORD *)(a1 + 12);
          }
        }
        *(_DWORD *)a3 = v10;
        *a5 = 4LL;
        return 0LL;
      case 6:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v7 = *(_BYTE *)(a1 + 33) >> 7;
        goto LABEL_6;
      case 7:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v6 = *(_BYTE *)(a1 + 33) >> 6;
        goto LABEL_5;
      case 8:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v6 = *(_BYTE *)(a1 + 35);
        goto LABEL_5;
      case 9:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v6 = *(_BYTE *)(a1 + 35) >> 3;
        goto LABEL_5;
      case 10:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v6 = *(_BYTE *)(a1 + 33) >> 2;
        goto LABEL_5;
      case 12:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        *(_DWORD *)a3 = *(_BYTE *)(a1 + 32) & 7;
        goto LABEL_43;
      case 13:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v5 = *(_BYTE *)(a1 + 35);
        goto LABEL_4;
      case 16:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        *(_DWORD *)a3 = *(unsigned __int8 *)(a1 + 31);
        *a5 = 4LL;
        return 0LL;
      case 17:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v11 = 274877907LL * *(unsigned int *)(a1 + 8);
LABEL_41:
        *(_DWORD *)a3 = HIDWORD(v11) >> 6;
LABEL_43:
        *a5 = 4LL;
        return 0LL;
      case 18:
      case 19:
        return 0LL;
      default:
        return 3221225659LL;
    }
  }
  if ( !a4 )
  {
    return 3221225990LL;
  }
  v5 = *(_BYTE *)(a1 + 37);
LABEL_4:
  v6 = v5 >> 4;
LABEL_5:
  v7 = v6 & 1;
LABEL_6:
  *a3 = v7;
  *a5 = 1LL;
  return 0LL;
}
