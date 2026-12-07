/*
 * XREFs of MxInsertFreeZeroPages
 * Callers:
 *     MxSwitchToPfns
 * Callees:
 *     MxInsertPagesInFreeList
 *     RtlRbInsertNodeEx
 */

char __fastcall MxInsertFreeZeroPages(__int64 a1)
{
  char result; // al
  unsigned int v2; // edi
  _RTL_RB_TREE *v4; // r14
  unsigned int v5; // esi
  __int64 v6; // r12
  __int64 *v7; // rbp
  _RTL_BALANCED_NODE *v8; // rbx
  __int64 v9; // rax
  unsigned __int64 Root; // rdx
  BOOLEAN v11; // r8
  _RTL_BALANCED_NODE *v12; // rax

  result = KeNumberNodes;
  v2 = 64;
  if ( (unsigned __int16)KeNumberNodes > 0x40u || (v2 = (unsigned __int16)KeNumberNodes, KeNumberNodes) )
  {
    v4 = (_RTL_RB_TREE *)(a1 + 352);
    v5 = 0;
    do
    {
      result = v5;
      v6 = 250LL * v5;
      v7 = &MxBootState[v6 + 10];
      while ( 1 )
      {
        v8 = (_RTL_BALANCED_NODE *)MxBootState[v6 + 10];
        if ( v8 == (_RTL_BALANCED_NODE *)v7 )
        {
          break;
        }
        if ( (__int64 *)v8->Children[1] != v7 || (v9 = (__int64)v8->Children[0], v8->Children[0]->Children[1] != v8) )
        {
          __fastfail(3u);
        }
        MxBootState[v6 + 10] = v9;
        *(_QWORD *)(v9 + 8) = v7;
        MxInsertPagesInFreeList((__int64)v8);
        result = HIDWORD(v8[1].Left) & 6;
        if ( result == 2 )
        {
          Root = (unsigned __int64)v4->Root;
          if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
          {
            if ( Root )
            {
              Root ^= (unsigned __int64)v4;
            }
          }
          v11 = 0;
          if ( Root )
          {
            while ( 1 )
            {
              if ( v8[1].Children[1] < (_RTL_BALANCED_NODE *)*(_QWORD *)(Root + 32) )
              {
                v12 = *(_RTL_BALANCED_NODE **)Root;
                if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
                {
                  if ( !v12 )
                  {
                    goto LABEL_24;
                  }
                  v12 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v12);
                }
                if ( !v12 )
                {
LABEL_24:
                  v11 = 0;
                  break;
                }
              }
              else
              {
                v12 = *(_RTL_BALANCED_NODE **)(Root + 8);
                if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
                {
                  if ( !v12 )
                  {
                    goto LABEL_18;
                  }
                  v12 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v12);
                }
                if ( !v12 )
                {
LABEL_18:
                  v11 = 1;
                  break;
                }
              }
              Root = (unsigned __int64)v12;
            }
          }
          result = RtlRbInsertNodeEx(v4, (PRTL_BALANCED_NODE)Root, v11, v8);
        }
      }
      ++v5;
    }
    while ( v5 < v2 );
  }
  return result;
}
