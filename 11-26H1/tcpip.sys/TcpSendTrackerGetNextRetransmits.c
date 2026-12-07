/*
 * XREFs of TcpSendTrackerGetNextRetransmits
 * Callers:
 *     TcpSackRetransmitTcbSend
 * Callees:
 *     TcpSendTrackerCreateTransmit
 */

_RTL_BALANCED_NODE *__fastcall TcpSendTrackerGetNextRetransmits(
        _RTL_RB_TREE *a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  PRTL_BALANCED_NODE Root; // rax
  _RTL_BALANCED_NODE *v5; // r10
  int v6; // ebx
  int v7; // r13d
  _DWORD *v8; // r15
  unsigned int v9; // r11d
  _QWORD *p_ParentValue; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  unsigned __int64 v14; // r12
  _RTL_BALANCED_NODE *result; // rax
  _QWORD *i; // rsi
  _QWORD *v17; // rbp
  _QWORD *v18; // rcx
  _DWORD *v19; // r14
  int v20; // edx
  _RTL_BALANCED_NODE *v21; // rdx
  PRTL_BALANCED_NODE v22; // rax
  unsigned __int64 v23; // rcx
  BOOLEAN v24; // r8
  int v25; // ecx
  int v26; // r8d
  unsigned __int64 v27; // rax
  PRTL_BALANCED_NODE Min; // rcx
  _RTL_BALANCED_NODE *v29; // [rsp+90h] [rbp+8h]
  unsigned int v30; // [rsp+98h] [rbp+10h]

  v30 = a2;
  Root = a1[2].Root;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = a2;
  if ( Root )
  {
    p_ParentValue = &Root->ParentValue;
  }
  else
  {
    Min = a1[3].Min;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      if ( Min == (PRTL_BALANCED_NODE)1 )
      {
        p_ParentValue = 0LL;
      }
      else
      {
        p_ParentValue = (_QWORD *)((unsigned __int64)Min ^ ((unsigned __int64)&a1[3] | 1));
      }
    }
    else
    {
      p_ParentValue = Min->Children;
    }
  }
  while ( p_ParentValue )
  {
    v5 = (_RTL_BALANCED_NODE *)(p_ParentValue - 2);
    if ( (*(_BYTE *)(p_ParentValue - 1) & 6) == 6 )
    {
      v7 = (int)v5->Children[0];
      break;
    }
    v12 = (_QWORD *)p_ParentValue[1];
    if ( v12 )
    {
      p_ParentValue = (_QWORD *)p_ParentValue[1];
      if ( *v12 )
      {
        do
        {
          p_ParentValue = (_QWORD *)*p_ParentValue;
        }
        while ( *p_ParentValue );
      }
    }
    else
    {
      v13 = p_ParentValue;
      for ( p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL);
            p_ParentValue;
            p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*p_ParentValue == v13 )
        {
          break;
        }
        v13 = p_ParentValue;
      }
    }
  }
  v14 = (unsigned __int64)&a1[3];
  a1[2].Root = v5;
  while ( p_ParentValue && v9 )
  {
    i = (_QWORD *)p_ParentValue[1];
    v17 = p_ParentValue;
    if ( i )
    {
      for ( ; *i; i = (_QWORD *)*i )
      {
        ;
      }
    }
    else
    {
      v18 = p_ParentValue;
      for ( i = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*i == v18 )
        {
          break;
        }
        v18 = i;
      }
    }
    if ( (*(_BYTE *)(p_ParentValue - 1) & 6) != 6 )
    {
      break;
    }
    v19 = p_ParentValue - 2;
    a1[2].Root = (PRTL_BALANCED_NODE)(p_ParentValue - 2);
    v20 = *((_DWORD *)p_ParentValue - 4);
    if ( *((_DWORD *)p_ParentValue - 3) - v20 > v9 )
    {
      result = (_RTL_BALANCED_NODE *)TcpSendTrackerCreateTransmit(
                                       *(_DWORD *)(p_ParentValue - 1) & 1,
                                       v9 + v20,
                                       *((_DWORD *)p_ParentValue - 3),
                                       *((_DWORD *)p_ParentValue - 1),
                                       (*((_DWORD *)p_ParentValue - 2) >> 1) & 3,
                                       *((_DWORD *)p_ParentValue - 2) >> 3,
                                       *(_DWORD *)(p_ParentValue - 1) & 1);
      v29 = result;
      v21 = result;
      if ( !result )
      {
        return result;
      }
      LODWORD(result[2].Right) = *((_DWORD *)v17 + 10);
      HIDWORD(result[2].Right) = *((_DWORD *)v17 + 11);
      *(_DWORD *)&result[2].16 = *((_DWORD *)v17 + 12);
      HIDWORD(result[2].ParentValue) = *((_DWORD *)v17 + 13);
      LOBYTE(result[3].Children[0]) = *((_BYTE *)v17 + 56);
      HIDWORD(result[3].Left) = *((_DWORD *)v17 + 15);
      *((_DWORD *)v17 - 3) = *v19 + v30;
      v22 = a1[3].Min;
      v23 = *(_QWORD *)v14;
      if ( ((unsigned __int8)v22 & 1) != 0 )
      {
        if ( !v23 )
        {
LABEL_49:
          v24 = 0;
          goto LABEL_31;
        }
        v23 ^= v14;
      }
      v24 = 0;
      if ( v23 )
      {
        v26 = (unsigned __int8)v22 & 1;
        while ( 1 )
        {
          if ( LODWORD(v21->Children[0]) - *(_DWORD *)(v23 - 16) < 0 )
          {
            v27 = *(_QWORD *)v23;
            if ( v26 )
            {
              if ( !v27 )
              {
                goto LABEL_49;
              }
              v27 ^= v23;
            }
            if ( !v27 )
            {
              goto LABEL_49;
            }
          }
          else
          {
            v27 = *(_QWORD *)(v23 + 8);
            if ( v26 )
            {
              if ( !v27 )
              {
LABEL_44:
                v24 = 1;
                break;
              }
              v27 ^= v23;
            }
            if ( !v27 )
            {
              goto LABEL_44;
            }
          }
          v23 = v27;
        }
      }
LABEL_31:
      RtlRbInsertNodeEx(a1 + 3, (PRTL_BALANCED_NODE)v23, v24, (PRTL_BALANCED_NODE)&v21->16);
      v9 = v30;
      if ( v19 == (_DWORD *)a1[2].Min )
      {
        a1[2].Min = v29;
      }
    }
    p_ParentValue = i;
    v25 = *((_DWORD *)v17 - 3) - *v19;
    v9 -= v25;
    v6 += v25;
    v30 = v9;
    if ( !v8 )
    {
      v8 = v19;
    }
  }
  if ( v6 )
  {
    *a3 = v7;
    *a4 = v6;
  }
  return (_RTL_BALANCED_NODE *)v8;
}
