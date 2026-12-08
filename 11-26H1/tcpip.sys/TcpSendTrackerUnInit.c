/*
 * XREFs of TcpSendTrackerUnInit
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall TcpSendTrackerUnInit(_RTL_RB_TREE *a1)
{
  PRTL_BALANCED_NODE Min; // rax
  unsigned __int64 v3; // rbx
  _QWORD *i; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  _RTL_BALANCED_NODE *v9; // rbp
  unsigned __int64 v10; // r8
  _LOOKASIDE_LIST_EX *v11; // rbx

  Min = a1[3].Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (PRTL_BALANCED_NODE)1 )
    {
      return;
    }
    v3 = (unsigned __int64)Min ^ ((unsigned __int64)&a1[3] | 1);
  }
  else
  {
    v3 = (unsigned __int64)a1[3].Min;
  }
  if ( v3 )
  {
    while ( 1 )
    {
      i = *(_QWORD **)(v3 + 8);
      if ( i )
      {
        for ( ; *i; i = (_QWORD *)*i )
        {
          ;
        }
      }
      else
      {
        v5 = (_QWORD *)v3;
        for ( i = (_QWORD *)(*(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (_QWORD *)*i == v5 )
          {
            break;
          }
          v5 = i;
        }
      }
      RtlRbRemoveNode(a1 + 3, (PRTL_BALANCED_NODE)v3);
      v6 = *(_QWORD *)(v3 + 24);
      v7 = (_QWORD *)(v3 + 24);
      if ( v6 != v3 + 24 )
      {
        if ( *(_QWORD **)(v6 + 8) != v7 || (v8 = *(_QWORD **)(v3 + 32), (_QWORD *)*v8 != v7) )
        {
          __fastfail(3u);
        }
        *v8 = v6;
        *(_QWORD *)(v6 + 8) = v8;
        *(_QWORD *)(v3 + 32) = v7;
        *v7 = v7;
      }
      v9 = (_RTL_BALANCED_NODE *)(v3 - 16);
      if ( a1[2].Root == (PRTL_BALANCED_NODE)(v3 - 16) )
      {
        a1[2].Root = 0LL;
      }
      if ( a1[2].Min == v9 )
      {
        a1[2].Min = 0LL;
      }
      v10 = (unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 64) + 1) << 7;
      v11 = (_LOOKASIDE_LIST_EX *)((char *)SendTrackerTransmitLookaside + (v10 | 0x40));
      if ( !*((_BYTE *)SendTrackerTransmitLookaside + v10 + 176) )
      {
        PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)v11);
      }
      ExFreeToLookasideListEx(v11, v9);
      if ( !i )
      {
        break;
      }
      v3 = (unsigned __int64)i;
    }
  }
}
