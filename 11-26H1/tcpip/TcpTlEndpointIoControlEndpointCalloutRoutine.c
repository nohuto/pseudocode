/*
 * XREFs of TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x140064D10
 * Callers:
 *     <none>
 * Callees:
 *     TcpIoControlEndpoint @ 0x1400649D0 (TcpIoControlEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     TcpGetTcpLevelOption @ 0x1400E28D0 (TcpGetTcpLevelOption.c)
 *     InetGetSockOptSs @ 0x1400E2A4C (InetGetSockOptSs.c)
 */

void __fastcall TcpTlEndpointIoControlEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  PKSPIN_LOCK v1; // r8
  int v3; // eax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebp
  PKSPIN_LOCK v7; // rsi
  __int64 v8; // r12
  __int64 *v9; // r13
  int v10; // r14d
  unsigned __int64 v11; // r15
  int *v12; // rax
  int TcpLevelOption; // edi
  int v14; // eax
  PKSPIN_LOCK v15; // rdx
  unsigned int v16; // ebp
  int v17; // eax
  int v18; // ecx
  unsigned __int16 v19; // di
  unsigned __int8 v20; // al
  char v21; // al
  KSPIN_LOCK v22; // rax
  __int64 v23; // rax
  KIRQL v24; // [rsp+80h] [rbp+8h]

  v1 = Parameter[1];
  v3 = *((_DWORD *)v1 + 4);
  if ( v3 == 2 )
  {
    v6 = *((_DWORD *)v1 + 6);
    v7 = *Parameter;
    v8 = v1[6];
    v9 = (__int64 *)(v1 + 9);
    v10 = *((_DWORD *)v1 + 5);
    v11 = v1[7];
    v24 = KeAcquireSpinLockRaiseToDpc(*Parameter);
    switch ( v10 )
    {
      case 6:
        TcpLevelOption = TcpGetTcpLevelOption((int)v7 + 168, v6, v8, v11, (__int64)v9);
        if ( TcpLevelOption < 0 )
          goto LABEL_15;
        v16 = v6 - 18;
        if ( v16 )
        {
          if ( v16 != 1 )
            goto LABEL_15;
          if ( v11 >= 0x24 )
          {
            if ( (v7[2] & 0x40) != 0 )
            {
              v22 = v7[37];
              TcpLevelOption = 0;
              if ( v22 )
              {
                *(_OWORD *)v8 = *(_OWORD *)v22;
                *(_OWORD *)(v8 + 16) = *(_OWORD *)(v22 + 16);
                *(_DWORD *)(v8 + 32) = *(_DWORD *)(v22 + 32);
                v23 = 36LL;
              }
              else
              {
                v23 = 0LL;
              }
              *v9 = v23;
            }
            else
            {
              TcpLevelOption = -1073741436;
            }
            goto LABEL_15;
          }
          goto LABEL_37;
        }
        if ( !v11 )
          goto LABEL_37;
        *(_BYTE *)v8 = (v7[2] & 0x40) != 0;
        *v9 = 1LL;
        goto LABEL_30;
      case 0xFFFF:
        if ( v6 != 12293 )
        {
          if ( v6 == 12292 )
          {
            if ( v11 >= 4 )
            {
              v12 = (int *)v7[11];
              TcpLevelOption = 0;
              if ( v12 )
                v14 = *v12;
              else
                v14 = 0;
              goto LABEL_13;
            }
            goto LABEL_37;
          }
          if ( v6 > 0x2003 )
          {
            if ( v6 == 12290 )
            {
              if ( !v11 )
                goto LABEL_37;
              *(_BYTE *)v8 = (*((_BYTE *)v7 + 202) & 0x10) != 0;
              *v9 = 1LL;
              goto LABEL_30;
            }
            if ( v6 != 12291 )
            {
              switch ( v6 )
              {
                case 0x3006u:
                  if ( !v11 )
                    goto LABEL_37;
                  v21 = *((_BYTE *)v7 + 204);
                  break;
                case 0x3007u:
                  if ( !v11 )
                    goto LABEL_37;
                  v21 = *((_BYTE *)v7 + 205);
                  break;
                case 0xFFFFFFFB:
                  if ( !v11 )
                    goto LABEL_37;
                  *(_BYTE *)v8 = *((_BYTE *)v7 + 202) >> 7;
                  *v9 = 1LL;
                  goto LABEL_30;
                default:
                  goto LABEL_49;
              }
LABEL_89:
              *(_BYTE *)v8 = v21 & 1;
              *v9 = 1LL;
              goto LABEL_30;
            }
            if ( !v11 )
              goto LABEL_37;
            v20 = *((_BYTE *)v7 + 202);
          }
          else
          {
            switch ( v6 )
            {
              case 0x2003u:
                if ( v11 >= 4 )
                {
                  *(_DWORD *)v8 = -1;
                  TcpLevelOption = 0;
                  goto LABEL_14;
                }
                goto LABEL_37;
              case 4u:
                if ( !v11 )
                  goto LABEL_37;
                *(_BYTE *)v8 = (*((_BYTE *)v7 + 202) & 0x40) != 0;
                *v9 = 1LL;
                goto LABEL_30;
              case 8u:
                if ( !v11 )
                  goto LABEL_37;
                *(_BYTE *)v8 = (*((_BYTE *)v7 + 202) & 4) != 0;
                *v9 = 1LL;
                goto LABEL_30;
            }
            if ( v6 != 16 )
            {
              if ( v6 != 256 )
              {
                if ( v6 == 4098 )
                {
                  if ( v11 >= 4 )
                  {
                    v14 = *((_DWORD *)v7 + 42);
                    TcpLevelOption = 0;
LABEL_13:
                    *(_DWORD *)v8 = v14;
LABEL_14:
                    *v9 = 4LL;
LABEL_15:
                    KeReleaseSpinLock(v7, v24);
                    *((_DWORD *)Parameter + 4) = TcpLevelOption;
                    return;
                  }
LABEL_37:
                  TcpLevelOption = -1073741306;
                  goto LABEL_15;
                }
LABEL_49:
                TcpLevelOption = -1073741637;
                goto LABEL_15;
              }
              if ( !v11 )
                goto LABEL_37;
              *(_BYTE *)v8 = (*((_BYTE *)v7 + 202) & 8) != 0;
              *v9 = 1LL;
LABEL_30:
              TcpLevelOption = 0;
              goto LABEL_15;
            }
            if ( !v11 )
              goto LABEL_37;
            v20 = *((_BYTE *)v7 + 203);
          }
          v21 = v20 >> 5;
          goto LABEL_89;
        }
        if ( v11 < 4 )
          goto LABEL_37;
        v17 = *((unsigned __int8 *)v7 + 203) >> 6;
LABEL_29:
        *(_DWORD *)v8 = v17 & 1;
        *v9 = 4LL;
        goto LABEL_30;
      case 0x29:
        if ( v6 == 27 )
        {
          if ( v11 < 4 )
            goto LABEL_37;
          v17 = *((unsigned __int8 *)v7 + 202) >> 1;
          goto LABEL_29;
        }
        if ( v6 == 72 )
        {
LABEL_41:
          TcpLevelOption = -1073741504;
          goto LABEL_15;
        }
        break;
      default:
        if ( !v10 && v6 == 73 )
          goto LABEL_41;
        break;
    }
    v18 = *((_DWORD *)v7 + 4);
    if ( (v18 & 1) != 0 )
    {
      v19 = *((_WORD *)v7 + 56);
    }
    else
    {
      v19 = *(_WORD *)(v7[4] + 24);
      if ( v19 == 23 && (*((_BYTE *)v7 + 202) & 2) == 0 )
        v19 = 0;
    }
    TcpLevelOption = InetGetSockOptSs(
                       (int)v7 + 208,
                       v7[4],
                       (unsigned int)&TcpInetTransport,
                       v19,
                       (v18 & 8) != 0,
                       v10,
                       v6,
                       v8,
                       v11,
                       (__int64)v9);
    goto LABEL_15;
  }
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      v1[9] = 0LL;
      v5 = TcpSetSockOptEndpoint(
             *Parameter,
             *((_DWORD *)Parameter[1] + 6),
             (void *)Parameter[1][4],
             Parameter[1][5],
             0LL,
             0LL,
             0LL);
LABEL_5:
      *((_DWORD *)Parameter + 4) = v5;
      return;
    }
    if ( v4 == 2 )
    {
      v1[9] = 0LL;
      v15 = Parameter[1];
      v5 = TcpSetSockOptEndpoint(
             *Parameter,
             *((_DWORD *)v15 + 6),
             (void *)v15[4],
             v15[5],
             v15[6],
             v15[7],
             (__int64)(v15 + 9));
      goto LABEL_5;
    }
    *((_DWORD *)Parameter + 4) = -1073741637;
  }
  else
  {
    *((_DWORD *)Parameter + 4) = TcpIoControlEndpoint((__int64)*Parameter, v1);
  }
}
