/*
 * XREFs of MxInsertUsedRegionsInLoaderTree
 * Callers:
 *     MxInsertAllUsedRegionsInLoaderTree
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MxExtractUnusedRegions
 *     MxGetUsedSplitDescriptor
 *     RtlRbInsertNodeEx
 */

char __fastcall MxInsertUsedRegionsInLoaderTree(__int64 a1, _QWORD *a2)
{
  int v4; // r15d
  __int64 v5; // rax
  _OWORD *v6; // r12
  __int64 v7; // rcx
  char *v8; // rbx
  _RTL_BALANCED_NODE **v9; // r14
  _RTL_BALANCED_NODE *v10; // rdi
  _RTL_BALANCED_NODE *UsedSplitDescriptor; // r9
  unsigned __int64 v12; // rdx
  BOOLEAN v13; // r8
  unsigned __int64 v14; // rax
  _RTL_BALANCED_NODE *v15; // rdi
  _RTL_BALANCED_NODE *v16; // rax
  _RTL_BALANCED_NODE *v17; // r9
  unsigned __int64 v18; // rdx
  BOOLEAN v19; // r8
  unsigned __int64 v20; // rax
  _DWORD v22[2]; // [rsp+20h] [rbp-1C8h] BYREF
  char v23; // [rsp+28h] [rbp-1C0h] BYREF

  v22[1] = 0;
  memset_0(v22, 0, 0x184uLL);
  MxExtractUnusedRegions(a2, v22);
  v4 = v22[0];
  v5 = 0LL;
  v6 = (_OWORD *)a2[24];
  v7 = a2[17];
  if ( v22[0] )
  {
    v8 = &v23;
    v9 = (_RTL_BALANCED_NODE **)(a1 + 352);
    do
    {
      v10 = (_RTL_BALANCED_NODE *)(v5 + v7);
      if ( v5 + v7 == *((_QWORD *)v8 + 4) )
      {
        v5 += *((_QWORD *)v8 + 5);
      }
      else
      {
        UsedSplitDescriptor = (_RTL_BALANCED_NODE *)MxGetUsedSplitDescriptor((__int64)a2, v6);
        UsedSplitDescriptor[1].Children[1] = v10;
        UsedSplitDescriptor[1].ParentValue = *((_QWORD *)v8 + 4) - (_QWORD)v10;
        v12 = (unsigned __int64)*v9;
        if ( (*(_BYTE *)(a1 + 360) & 1) != 0 && v12 )
        {
          v12 ^= (unsigned __int64)v9;
        }
        v13 = 0;
        if ( v12 )
        {
          while ( 1 )
          {
            if ( (unsigned __int64)v10 < *(_QWORD *)(v12 + 32) )
            {
              v14 = *(_QWORD *)v12;
              if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
              {
                if ( !v14 )
                {
                  break;
                }
                v14 ^= v12;
              }
              if ( !v14 )
              {
                break;
              }
            }
            else
            {
              v14 = *(_QWORD *)(v12 + 8);
              if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
              {
                if ( !v14 )
                {
                  goto LABEL_14;
                }
                v14 ^= v12;
              }
              if ( !v14 )
              {
LABEL_14:
                v13 = 1;
                break;
              }
            }
            v12 = v14;
          }
        }
        RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 352), (PRTL_BALANCED_NODE)v12, v13, UsedSplitDescriptor);
        v7 = *((_QWORD *)v8 + 4);
        v5 = *((_QWORD *)v8 + 5);
      }
      v8 += 48;
      --v4;
    }
    while ( v4 );
  }
  v15 = (_RTL_BALANCED_NODE *)(v5 + v7);
  v16 = (_RTL_BALANCED_NODE *)(a2[17] + a2[18]);
  if ( v15 != v16 )
  {
    v17 = (_RTL_BALANCED_NODE *)MxGetUsedSplitDescriptor((__int64)a2, v6);
    v17[1].Children[1] = v15;
    v17[1].ParentValue = a2[17] + a2[18] - (_QWORD)v15;
    v18 = *(_QWORD *)(a1 + 352);
    if ( (*(_BYTE *)(a1 + 360) & 1) != 0 && v18 )
    {
      v18 ^= a1 + 352;
    }
    v19 = 0;
    if ( v18 )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)v15 < *(_QWORD *)(v18 + 32) )
        {
          v20 = *(_QWORD *)v18;
          if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
          {
            if ( !v20 )
            {
              break;
            }
            v20 ^= v18;
          }
          if ( !v20 )
          {
            break;
          }
        }
        else
        {
          v20 = *(_QWORD *)(v18 + 8);
          if ( (*(_BYTE *)(a1 + 360) & 1) != 0 )
          {
            if ( !v20 )
            {
              goto LABEL_27;
            }
            v20 ^= v18;
          }
          if ( !v20 )
          {
LABEL_27:
            v19 = 1;
            break;
          }
        }
        v18 = v20;
      }
    }
    LOBYTE(v16) = RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 352), (PRTL_BALANCED_NODE)v18, v19, v17);
  }
  return (char)v16;
}
