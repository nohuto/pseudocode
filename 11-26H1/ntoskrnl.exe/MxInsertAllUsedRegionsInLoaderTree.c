/*
 * XREFs of MxInsertAllUsedRegionsInLoaderTree
 * Callers:
 *     MxCreateSparsePfnDatabase
 * Callees:
 *     MxInsertUsedRegionsInLoaderTree
 *     RtlRbInsertNodeEx
 */

char __fastcall MxInsertAllUsedRegionsInLoaderTree(__int64 a1)
{
  char result; // al
  unsigned int v2; // edi
  _RTL_RB_TREE *v4; // r15
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 *v7; // r14
  _RTL_BALANCED_NODE *v8; // r9
  __int64 v9; // rax
  unsigned __int64 Root; // rdx
  BOOLEAN v11; // r8
  unsigned __int64 v12; // rax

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
      if ( MxBootState[v6 + 24] )
      {
        result = MxInsertUsedRegionsInLoaderTree(a1, &MxBootState[v6]);
      }
      v7 = &MxBootState[v6 + 14];
      while ( 1 )
      {
        v8 = (_RTL_BALANCED_NODE *)MxBootState[v6 + 14];
        if ( v8 == (_RTL_BALANCED_NODE *)v7 )
        {
          break;
        }
        if ( (__int64 *)v8->Children[1] != v7 || (v9 = (__int64)v8->Children[0], v8->Children[0]->Children[1] != v8) )
        {
          __fastfail(3u);
        }
        MxBootState[v6 + 14] = v9;
        *(_QWORD *)(v9 + 8) = v7;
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
              v12 = *(_QWORD *)Root;
              if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
              {
                if ( !v12 )
                {
                  goto LABEL_25;
                }
                v12 ^= Root;
              }
              if ( !v12 )
              {
LABEL_25:
                v11 = 0;
                break;
              }
            }
            else
            {
              v12 = *(_QWORD *)(Root + 8);
              if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
              {
                if ( !v12 )
                {
                  goto LABEL_19;
                }
                v12 ^= Root;
              }
              if ( !v12 )
              {
LABEL_19:
                v11 = 1;
                break;
              }
            }
            Root = v12;
          }
        }
        result = RtlRbInsertNodeEx(v4, (PRTL_BALANCED_NODE)Root, v11, v8);
      }
      ++v5;
    }
    while ( v5 < v2 );
  }
  return result;
}
