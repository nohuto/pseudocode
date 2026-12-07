/*
 * XREFs of TcpSendTrackerIsSegmentFullySacked
 * Callers:
 *     TcpBeginTcbSend
 * Callees:
 *     <none>
 */

char __fastcall TcpSendTrackerIsSegmentFullySacked(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v7; // r11
  unsigned __int64 v8; // rax
  int v9; // r11d
  _QWORD *i; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rdx
  unsigned __int64 v14; // rax
  char v15; // dl
  _QWORD *v16; // rax
  _DWORD *v17; // rcx
  _QWORD *v18; // r9
  _QWORD *v19; // rax
  int v20; // eax

  if ( *a2 )
  {
    i = (_QWORD *)(*a2 + 16LL);
    goto LABEL_23;
  }
  v7 = *(_QWORD *)(a1 + 56);
  v8 = *(_QWORD *)(a1 + 48);
  if ( (v7 & 1) != 0 && v8 )
  {
    v8 ^= a1 + 48;
  }
  v9 = v7 & 1;
  i = 0LL;
  while ( 1 )
  {
    if ( !v8 )
    {
      goto LABEL_23;
    }
    if ( a3 == *(_DWORD *)(v8 - 12) )
    {
      break;
    }
    if ( a3 - *(_DWORD *)(v8 - 12) < 0 )
    {
      v11 = *(_QWORD *)v8;
      i = (_QWORD *)v8;
    }
    else
    {
      v11 = *(_QWORD *)(v8 + 8);
    }
    if ( v9 && v11 )
    {
      v8 ^= v11;
    }
    else
    {
      v8 = v11;
    }
  }
  v12 = *(_QWORD *)v8;
  i = (_QWORD *)v8;
  if ( v9 && v12 )
  {
    v12 ^= v8;
  }
  v13 = 0LL;
  if ( v12 )
  {
    while ( a3 - *(_DWORD *)(v12 - 12) >= 0 )
    {
      if ( a3 - *(_DWORD *)(v12 - 12) > 0 )
      {
        v14 = *(_QWORD *)(v12 + 8);
LABEL_16:
        if ( v9 && v14 )
        {
          goto LABEL_51;
        }
        goto LABEL_17;
      }
      v14 = *(_QWORD *)v12;
      v13 = (_QWORD *)v12;
      if ( v9 && v14 )
      {
LABEL_51:
        v12 ^= v14;
        goto LABEL_18;
      }
LABEL_17:
      v12 = v14;
LABEL_18:
      if ( !v12 )
      {
        if ( v13 )
        {
          i = v13;
        }
        goto LABEL_23;
      }
    }
    v14 = *(_QWORD *)v12;
    goto LABEL_16;
  }
LABEL_23:
  if ( !i )
  {
    return 0;
  }
  v15 = 1;
  do
  {
    v16 = (_QWORD *)i[1];
    v17 = i - 2;
    v18 = i;
    if ( v16 )
    {
      i = (_QWORD *)i[1];
      if ( *v16 )
      {
        do
        {
          i = (_QWORD *)*i;
        }
        while ( *i );
      }
    }
    else
    {
      v19 = i;
      for ( i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*i == v19 )
        {
          break;
        }
        v19 = i;
      }
    }
    if ( !i && *((_DWORD *)v18 - 3) - a4 < 0 )
    {
      v15 = 0;
    }
    if ( *v17 - a4 >= 0 )
    {
      break;
    }
    v20 = *((_DWORD *)v18 - 3) - a3;
    *a2 = v17;
    if ( v20 > 0 && (*(_BYTE *)(v18 - 1) & 6) != 2 )
    {
      v15 = 0;
    }
  }
  while ( i );
  return v15;
}
