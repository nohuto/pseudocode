/*
 * XREFs of TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     InetGetSockOptSs
 *     TcpGetTcpLevelOption
 *     TcpIoControlEndpoint
 *     TcpSetSockOptEndpoint
 */

void __fastcall TcpTlEndpointIoControlEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  __int64 v1; // r8
  int v3; // eax
  int v4; // eax
  PKSPIN_LOCK v5; // rdx
  int v6; // eax
  unsigned int v7; // ebp
  PKSPIN_LOCK v8; // rsi
  __int64 v9; // r12
  __int64 *v10; // r13
  int v11; // r14d
  unsigned __int64 v12; // r15
  int *v13; // rax
  int TcpLevelOption; // edi
  int v15; // eax
  PKSPIN_LOCK v16; // rdx
  unsigned int v17; // ebp
  int v18; // eax
  int v19; // ecx
  __int16 v20; // di
  unsigned __int8 v21; // al
  char v22; // al
  KSPIN_LOCK v23; // rax
  __int64 v24; // rax
  KIRQL v25; // [rsp+80h] [rbp+8h]

  v1 = (__int64)Parameter[1];
  v3 = *(_DWORD *)(v1 + 16);
  if ( v3 == 2 )
  {
    v7 = *(_DWORD *)(v1 + 24);
    v8 = *Parameter;
    v9 = *(_QWORD *)(v1 + 48);
    v10 = (__int64 *)(v1 + 72);
    v11 = *(_DWORD *)(v1 + 20);
    v12 = *(_QWORD *)(v1 + 56);
    v25 = KeAcquireSpinLockRaiseToDpc(*Parameter);
    switch ( v11 )
    {
      case 6:
        TcpLevelOption = TcpGetTcpLevelOption((__int64)(v8 + 21), v7, (bool *)v9, v12, v10);
        if ( TcpLevelOption < 0 )
        {
          goto LABEL_15;
        }
        v17 = v7 - 18;
        if ( v17 )
        {
          if ( v17 != 1 )
          {
            goto LABEL_15;
          }
          if ( v12 >= 0x24 )
          {
            if ( (v8[2] & 0x40) != 0 )
            {
              v23 = v8[37];
              TcpLevelOption = 0;
              if ( v23 )
              {
                *(_OWORD *)v9 = *(_OWORD *)v23;
                *(_OWORD *)(v9 + 16) = *(_OWORD *)(v23 + 16);
                *(_DWORD *)(v9 + 32) = *(_DWORD *)(v23 + 32);
                v24 = 36LL;
              }
              else
              {
                v24 = 0LL;
              }
              *v10 = v24;
            }
            else
            {
              TcpLevelOption = -1073741436;
            }
            goto LABEL_15;
          }
          goto LABEL_37;
        }
        if ( !v12 )
        {
          goto LABEL_37;
        }
        *(_BYTE *)v9 = (v8[2] & 0x40) != 0;
        *v10 = 1LL;
        goto LABEL_30;
      case 0xFFFF:
        if ( v7 != 12293 )
        {
          if ( v7 == 12292 )
          {
            if ( v12 >= 4 )
            {
              v13 = (int *)v8[11];
              TcpLevelOption = 0;
              if ( v13 )
              {
                v15 = *v13;
              }
              else
              {
                v15 = 0;
              }
              goto LABEL_13;
            }
            goto LABEL_37;
          }
          if ( v7 > 0x2003 )
          {
            if ( v7 == 12290 )
            {
              if ( !v12 )
              {
                goto LABEL_37;
              }
              *(_BYTE *)v9 = (*((_BYTE *)v8 + 202) & 0x10) != 0;
              *v10 = 1LL;
              goto LABEL_30;
            }
            if ( v7 != 12291 )
            {
              switch ( v7 )
              {
                case 0x3006u:
                  if ( !v12 )
                  {
                    goto LABEL_37;
                  }
                  v22 = *((_BYTE *)v8 + 204);
                  break;
                case 0x3007u:
                  if ( !v12 )
                  {
                    goto LABEL_37;
                  }
                  v22 = *((_BYTE *)v8 + 205);
                  break;
                case 0xFFFFFFFB:
                  if ( !v12 )
                  {
                    goto LABEL_37;
                  }
                  *(_BYTE *)v9 = *((_BYTE *)v8 + 202) >> 7;
                  *v10 = 1LL;
                  goto LABEL_30;
                default:
                  goto LABEL_49;
              }
LABEL_89:
              *(_BYTE *)v9 = v22 & 1;
              *v10 = 1LL;
              goto LABEL_30;
            }
            if ( !v12 )
            {
              goto LABEL_37;
            }
            v21 = *((_BYTE *)v8 + 202);
          }
          else
          {
            switch ( v7 )
            {
              case 0x2003u:
                if ( v12 >= 4 )
                {
                  *(_DWORD *)v9 = -1;
                  TcpLevelOption = 0;
                  goto LABEL_14;
                }
                goto LABEL_37;
              case 4u:
                if ( !v12 )
                {
                  goto LABEL_37;
                }
                *(_BYTE *)v9 = (*((_BYTE *)v8 + 202) & 0x40) != 0;
                *v10 = 1LL;
                goto LABEL_30;
              case 8u:
                if ( !v12 )
                {
                  goto LABEL_37;
                }
                *(_BYTE *)v9 = (*((_BYTE *)v8 + 202) & 4) != 0;
                *v10 = 1LL;
                goto LABEL_30;
            }
            if ( v7 != 16 )
            {
              if ( v7 != 256 )
              {
                if ( v7 == 4098 )
                {
                  if ( v12 >= 4 )
                  {
                    v15 = *((_DWORD *)v8 + 42);
                    TcpLevelOption = 0;
LABEL_13:
                    *(_DWORD *)v9 = v15;
LABEL_14:
                    *v10 = 4LL;
LABEL_15:
                    KeReleaseSpinLock(v8, v25);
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
              if ( !v12 )
              {
                goto LABEL_37;
              }
              *(_BYTE *)v9 = (*((_BYTE *)v8 + 202) & 8) != 0;
              *v10 = 1LL;
LABEL_30:
              TcpLevelOption = 0;
              goto LABEL_15;
            }
            if ( !v12 )
            {
              goto LABEL_37;
            }
            v21 = *((_BYTE *)v8 + 203);
          }
          v22 = v21 >> 5;
          goto LABEL_89;
        }
        if ( v12 < 4 )
        {
          goto LABEL_37;
        }
        v18 = *((unsigned __int8 *)v8 + 203) >> 6;
LABEL_29:
        *(_DWORD *)v9 = v18 & 1;
        *v10 = 4LL;
        goto LABEL_30;
      case 0x29:
        if ( v7 == 27 )
        {
          if ( v12 < 4 )
          {
            goto LABEL_37;
          }
          v18 = *((unsigned __int8 *)v8 + 202) >> 1;
          goto LABEL_29;
        }
        if ( v7 == 72 )
        {
LABEL_41:
          TcpLevelOption = -1073741504;
          goto LABEL_15;
        }
        break;
      default:
        if ( !v11 && v7 == 73 )
        {
          goto LABEL_41;
        }
        break;
    }
    v19 = *((_DWORD *)v8 + 4);
    if ( (v19 & 1) != 0 )
    {
      v20 = *((_WORD *)v8 + 56);
    }
    else
    {
      v20 = *(_WORD *)(v8[4] + 24);
      if ( v20 == 23 && (*((_BYTE *)v8 + 202) & 2) == 0 )
      {
        v20 = 0;
      }
    }
    TcpLevelOption = InetGetSockOptSs(
                       (__int64 *)v8 + 26,
                       v8[4],
                       (__int64)&TcpInetTransport,
                       v20,
                       (v19 & 8) != 0,
                       v11,
                       v7,
                       v9,
                       v12,
                       v10);
    goto LABEL_15;
  }
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      *(_QWORD *)(v1 + 72) = 0LL;
      v5 = Parameter[1];
      v6 = TcpSetSockOptEndpoint(
             *Parameter,
             *v5,
             v5[1],
             *((_DWORD *)v5 + 5),
             *((_DWORD *)v5 + 6),
             (int *)v5[4],
             v5[5],
             0LL,
             0LL,
             0LL);
LABEL_5:
      *((_DWORD *)Parameter + 4) = v6;
      return;
    }
    if ( v4 == 2 )
    {
      *(_QWORD *)(v1 + 72) = 0LL;
      v16 = Parameter[1];
      v6 = TcpSetSockOptEndpoint(
             *Parameter,
             *v16,
             v16[1],
             65532,
             *((_DWORD *)v16 + 6),
             (int *)v16[4],
             v16[5],
             (signed __int64 *)v16[6],
             v16[7],
             v16 + 9);
      goto LABEL_5;
    }
    *((_DWORD *)Parameter + 4) = -1073741637;
  }
  else
  {
    *((_DWORD *)Parameter + 4) = TcpIoControlEndpoint((__int64)*Parameter, v1);
  }
}
