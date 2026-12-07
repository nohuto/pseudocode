/*
 * XREFs of MiLogNonStealNonPagedPoolEntries
 * Callers:
 *     MiLogNonStealNonPagedPoolWorker
 * Callees:
 *     ExAllocatePoolMm
 *     MiNonStealTagsTreeFind
 *     RtlRbInsertNodeEx
 */

void __fastcall MiLogNonStealNonPagedPoolEntries(PRTL_RB_TREE Tree, __int64 *a2, unsigned __int64 a3)
{
  __int64 *i; // r14
  unsigned __int64 Root; // rdi
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  _RTL_BALANCED_NODE *PoolMm; // rax
  __int64 v10; // rbx
  BOOLEAN v11; // r8
  int v12; // ebp
  unsigned __int64 v13; // rax
  __int64 v14; // [rsp+58h] [rbp+10h]

  if ( (unsigned __int64)a2 < a3 )
  {
    for ( i = a2; (unsigned __int64)i < a3; ++i )
    {
      v14 = *i;
      *i = 0LL;
      if ( v14 < 0 )
      {
        Root = (unsigned __int64)Tree->Root;
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 && Root )
        {
          Root ^= (unsigned __int64)Tree;
        }
        while ( Root )
        {
          if ( (unsigned int)v14 > *(_DWORD *)(Root + 24) )
          {
            v7 = *(_QWORD *)(Root + 8);
          }
          else
          {
            if ( (unsigned int)v14 >= *(_DWORD *)(Root + 24) )
            {
              break;
            }
            v7 = *(_QWORD *)Root;
          }
          if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v7 )
          {
            Root ^= v7;
          }
          else
          {
            Root = v7;
          }
        }
        if ( Root )
        {
          goto LABEL_14;
        }
        PoolMm = (_RTL_BALANCED_NODE *)ExAllocatePoolMm(
                                         64LL,
                                         56LL,
                                         1951295821LL,
                                         KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
        Root = (unsigned __int64)PoolMm;
        if ( PoolMm )
        {
          LODWORD(PoolMm[1].Children[0]) = v14;
          v10 = (__int64)Tree->Root;
          if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v10 )
          {
            v10 ^= (unsigned __int64)Tree;
          }
          v11 = 0;
          v12 = *(_BYTE *)&Tree->0 & 1;
          if ( v10 )
          {
            while ( 1 )
            {
              if ( (int)MiNonStealTagsTreeFind((_DWORD *)(Root + 24), v10) >= 0 )
              {
                v13 = *(_QWORD *)(v10 + 8);
                if ( v12 )
                {
                  if ( !v13 )
                  {
                    goto LABEL_37;
                  }
                  v13 ^= v10;
                }
                if ( !v13 )
                {
LABEL_37:
                  v11 = 1;
                  break;
                }
              }
              else
              {
                v13 = *(_QWORD *)v10;
                if ( v12 )
                {
                  if ( !v13 )
                  {
                    goto LABEL_47;
                  }
                  v13 ^= v10;
                }
                if ( !v13 )
                {
LABEL_47:
                  v11 = 0;
                  break;
                }
              }
              v10 = v13;
            }
          }
          RtlRbInsertNodeEx(Tree, (PRTL_BALANCED_NODE)v10, v11, (PRTL_BALANCED_NODE)Root);
LABEL_14:
          if ( (v14 & 0x7FFFFFFF00000000LL) != 0 )
          {
            if ( (v14 & 0x7FFFFC0000000000LL) != 0 )
            {
              if ( (v14 & 0x7FFFF00000000000LL) != 0 )
              {
                if ( (v14 & 0xFFF00000000LL) != 0 )
                {
                  v8 = 48LL;
                  if ( (WORD2(v14) & 0xFFFu) <= 0x20 )
                  {
                    v8 = 44LL;
                  }
                }
                else
                {
                  v8 = 40LL;
                }
              }
              else
              {
                v8 = 36LL;
              }
            }
            else
            {
              v8 = 32LL;
            }
          }
          else
          {
            v8 = 28LL;
          }
          ++*(_DWORD *)(Root + v8);
          continue;
        }
        _InterlockedIncrement(&dword_140E2CB14);
      }
    }
  }
}
