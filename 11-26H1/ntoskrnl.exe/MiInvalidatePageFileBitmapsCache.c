/*
 * XREFs of MiInvalidatePageFileBitmapsCache
 * Callers:
 *     MiFindFreePageFileSpace
 *     MiModwriterConfirmMdl
 *     MiTargetedPageFileReductionApc
 * Callees:
 *     MiBitmapsCachedEntryLengthChanged
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall MiInvalidatePageFileBitmapsCache(__int64 a1, unsigned int a2, int a3, unsigned __int64 a4)
{
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // rax
  int v11; // edx
  unsigned int *v12; // rcx
  unsigned int v13; // r10d
  unsigned __int64 v14; // rdx
  unsigned __int64 *v15; // rax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  _QWORD *v20; // rax
  __int64 *v21; // rsi
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  BOOLEAN v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 *v26; // r10
  unsigned __int64 v27; // rdx
  BOOLEAN v28; // r8
  unsigned __int64 v29; // rax
  unsigned int v30; // eax

  if ( a4 )
  {
LABEL_16:
    v11 = *(_DWORD *)(a4 + 48);
    v12 = (unsigned int *)(a4 + 52);
    if ( v11 == a2 || (v16 = a2 + a3, a2 + a3 == v11 + *v12) )
    {
      *v12 -= a3;
      v13 = *v12;
      if ( v11 == a2 )
      {
        *(_DWORD *)(a4 + 48) = v11 + a3;
      }
      v14 = a4;
      if ( !v13 )
      {
        RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 112), (PRTL_BALANCED_NODE)a4);
        RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 128), (PRTL_BALANCED_NODE)(a4 + 24));
        v15 = *(unsigned __int64 **)(a1 + 152);
        if ( *v15 == a1 + 144 )
        {
          *(_QWORD *)a4 = a1 + 144;
          *(_QWORD *)(a4 + 8) = v15;
          *v15 = a4;
          *(_QWORD *)(a1 + 152) = a4;
          return;
        }
        goto LABEL_22;
      }
    }
    else
    {
      v17 = v11 - a2;
      v18 = a2 - v11;
      v19 = v17 - a3 + *v12;
      v20 = (_QWORD *)(a1 + 144);
      v21 = *(__int64 **)(a1 + 144);
      if ( v21 != (__int64 *)(a1 + 144) )
      {
        if ( (_QWORD *)v21[1] == v20 )
        {
          v22 = *v21;
          if ( *(__int64 **)(*v21 + 8) == v21 )
          {
            *v20 = v22;
            *(_QWORD *)(v22 + 8) = v20;
            *((_DWORD *)v21 + 13) = v19;
            *((_DWORD *)v21 + 12) = v16;
            *v12 = v18;
            MiBitmapsCachedEntryLengthChanged(a1, a4, 0);
            v23 = *(_QWORD *)(a1 + 112);
            if ( (*(_BYTE *)(a1 + 120) & 1) != 0 && v23 )
            {
              v23 ^= a1 + 112;
            }
            v24 = 0;
            if ( v23 )
            {
              while ( 1 )
              {
                if ( (unsigned __int64)v21[6] >= *(_QWORD *)(v23 + 48) )
                {
                  v25 = *(_QWORD *)(v23 + 8);
                  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
                  {
                    if ( !v25 )
                    {
                      goto LABEL_40;
                    }
                    v25 ^= v23;
                  }
                  if ( !v25 )
                  {
LABEL_40:
                    v24 = 1;
                    break;
                  }
                }
                else
                {
                  v25 = *(_QWORD *)v23;
                  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
                  {
                    if ( !v25 )
                    {
                      goto LABEL_61;
                    }
                    v25 ^= v23;
                  }
                  if ( !v25 )
                  {
LABEL_61:
                    v24 = 0;
                    break;
                  }
                }
                v23 = v25;
              }
            }
            RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 112), (PRTL_BALANCED_NODE)v23, v24, (PRTL_BALANCED_NODE)v21);
            v26 = (unsigned __int64 *)(a1 + 128);
            if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
            {
              if ( *v26 )
              {
                v27 = *v26 ^ (unsigned __int64)v26;
              }
              else
              {
                v27 = 0LL;
              }
            }
            else
            {
              v27 = *v26;
            }
            v28 = 0;
            if ( v27 )
            {
              while ( 1 )
              {
                if ( *((_DWORD *)v21 + 12) < *(_DWORD *)(v27 + 24) )
                {
                  v29 = *(_QWORD *)v27;
                  if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
                  {
                    if ( !v29 )
                    {
                      goto LABEL_68;
                    }
                    v29 ^= v27;
                  }
                  if ( !v29 )
                  {
LABEL_68:
                    v28 = 0;
                    break;
                  }
                }
                else
                {
                  v29 = *(_QWORD *)(v27 + 8);
                  if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
                  {
                    if ( !v29 )
                    {
                      goto LABEL_47;
                    }
                    v29 ^= v27;
                  }
                  if ( !v29 )
                  {
LABEL_47:
                    v28 = 1;
                    break;
                  }
                }
                v27 = v29;
              }
            }
            RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 128), (PRTL_BALANCED_NODE)v27, v28, (PRTL_BALANCED_NODE)v21 + 1);
            return;
          }
        }
LABEL_22:
        __fastfail(3u);
      }
      if ( v18 <= v19 )
      {
        *v12 = v19;
        *(_DWORD *)(a4 + 48) = v16;
        v30 = *(_DWORD *)(a1 + 108);
        if ( v30 <= v18 )
        {
          v30 = v18;
        }
      }
      else
      {
        *v12 = v18;
        v30 = *(_DWORD *)(a1 + 108);
        if ( v30 <= v19 )
        {
          v30 = v19;
        }
      }
      *(_DWORD *)(a1 + 108) = v30;
      v14 = a4;
    }
    MiBitmapsCachedEntryLengthChanged(a1, v14, 0);
    return;
  }
  v7 = a1 + 128;
  v8 = *(_QWORD *)v7;
  if ( (*(_BYTE *)(a1 + 136) & 1) != 0 && v8 )
  {
    v8 ^= v7;
  }
  if ( v8 )
  {
    do
    {
      v9 = *(_DWORD *)(v8 + 24);
      if ( a2 + a3 <= v9 )
      {
        v10 = *(_QWORD *)v8;
      }
      else
      {
        if ( a2 < *(_DWORD *)(v8 + 28) + v9 )
        {
          break;
        }
        v10 = *(_QWORD *)(v8 + 8);
      }
      if ( (*(_BYTE *)(a1 + 136) & 1) != 0 && v10 )
      {
        v8 ^= v10;
      }
      else
      {
        v8 = v10;
      }
    }
    while ( v8 );
    if ( v8 )
    {
      a4 = v8 - 24;
      goto LABEL_16;
    }
  }
}
