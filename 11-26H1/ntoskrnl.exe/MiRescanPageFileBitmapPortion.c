/*
 * XREFs of MiRescanPageFileBitmapPortion
 * Callers:
 *     MiCoalescePageFileBitmapsCache
 *     MiRescanPagefileBitmaps
 * Callees:
 *     RtlFindNextClearRunUlong
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

__int64 __fastcall MiRescanPageFileBitmapPortion(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 *a5)
{
  __int64 v5; // rax
  __int64 *v7; // rbp
  unsigned int v8; // edx
  int v9; // r13d
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // r8
  unsigned int v13; // esi
  _RTL_BALANCED_NODE **v14; // r14
  unsigned __int64 *v15; // r15
  unsigned int v16; // eax
  int v17; // r12d
  unsigned int v18; // eax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  unsigned __int64 v21; // rdx
  BOOLEAN v22; // r8
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  BOOLEAN v25; // r8
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // eax
  unsigned int v29[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v30; // [rsp+38h] [rbp-50h]
  int v31; // [rsp+A0h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  v7 = a5;
  v29[1] = 0;
  v31 = 0;
  v8 = a3 & 0x1F;
  v9 = a3 & 0xFFFFFFE0;
  v10 = *a5;
  v30 = v5 + 4 * ((unsigned __int64)((unsigned int)a3 & 0xFFFFFFE0) >> 5);
  v29[0] = v8 + a4;
  result = RtlFindNextClearRunUlong(v29, v8, a3, 0xFFFFFFFF, &v31);
  v13 = result;
  if ( !(_DWORD)result )
  {
    goto LABEL_8;
  }
  v14 = (_RTL_BALANCED_NODE **)(a1 + 112);
  v15 = (unsigned __int64 *)(a1 + 128);
  do
  {
    v16 = *(_DWORD *)(v10 + 52);
    v17 = v31;
    if ( v13 <= v16 )
    {
      v18 = *(_DWORD *)(a1 + 108);
      if ( v18 <= v13 )
      {
        v18 = v13;
      }
      *(_DWORD *)(a1 + 108) = v18;
      goto LABEL_7;
    }
    if ( v16 )
    {
      RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 112), (PRTL_BALANCED_NODE)v10);
      RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 128), (PRTL_BALANCED_NODE)(v10 + 24));
      v28 = *(_DWORD *)(a1 + 108);
      if ( v28 <= *(_DWORD *)(v10 + 52) )
      {
        v28 = *(_DWORD *)(v10 + 52);
      }
      *(_DWORD *)(a1 + 108) = v28;
    }
    else
    {
      v19 = *(_QWORD *)v10;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || (v20 = *(_QWORD **)(v10 + 8), *v20 != v10) )
      {
        __fastfail(3u);
      }
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
    }
    *(_DWORD *)(v10 + 52) = v13;
    *(_DWORD *)(v10 + 48) = v17 + v9;
    v21 = (unsigned __int64)*v14;
    if ( (*(_BYTE *)(a1 + 120) & 1) != 0 && v21 )
    {
      v21 ^= (unsigned __int64)v14;
    }
    v22 = 0;
    if ( v21 )
    {
      while ( 1 )
      {
        if ( __PAIR64__(v13, *(_DWORD *)(v10 + 48)) >= *(_QWORD *)(v21 + 48) )
        {
          v23 = *(_QWORD *)(v21 + 8);
          if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
          {
            if ( !v23 )
            {
              goto LABEL_23;
            }
            v23 ^= v21;
          }
          if ( !v23 )
          {
LABEL_23:
            v22 = 1;
            break;
          }
        }
        else
        {
          v23 = *(_QWORD *)v21;
          if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
          {
            if ( !v23 )
            {
              break;
            }
            v23 ^= v21;
          }
          if ( !v23 )
          {
            break;
          }
        }
        v21 = v23;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 112), (PRTL_BALANCED_NODE)v21, v22, (PRTL_BALANCED_NODE)v10);
    if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
    {
      if ( *v15 )
      {
        v24 = *v15 ^ (unsigned __int64)v15;
      }
      else
      {
        v24 = 0LL;
      }
    }
    else
    {
      v24 = *v15;
    }
    v25 = 0;
    if ( !v24 )
    {
      goto LABEL_31;
    }
    while ( 1 )
    {
      if ( *(_DWORD *)(v10 + 48) >= *(_DWORD *)(v24 + 24) )
      {
        v26 = *(_QWORD *)(v24 + 8);
        if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
        {
          if ( !v26 )
          {
            goto LABEL_30;
          }
          v26 ^= v24;
        }
        if ( !v26 )
        {
LABEL_30:
          v25 = 1;
          goto LABEL_31;
        }
        goto LABEL_56;
      }
      v26 = *(_QWORD *)v24;
      if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
      {
        if ( !v26 )
        {
          break;
        }
        v26 ^= v24;
      }
      if ( !v26 )
      {
        break;
      }
LABEL_56:
      v24 = v26;
    }
    v25 = 0;
LABEL_31:
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 128), (PRTL_BALANCED_NODE)v24, v25, (PRTL_BALANCED_NODE)(v10 + 24));
    ++*(_DWORD *)(a1 + 96);
    v10 = *(_QWORD *)(a1 + 144);
    if ( v10 == a1 + 144 )
    {
      v27 = *(_QWORD *)(a1 + 120);
      if ( (v27 & 1) != 0 )
      {
        if ( v27 == 1 )
        {
          v10 = 0LL;
        }
        else
        {
          v10 = v27 ^ ((unsigned __int64)v14 | 1);
        }
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 120);
      }
    }
LABEL_7:
    result = RtlFindNextClearRunUlong(v29, v17 + v13, v12, 0xFFFFFFFF, &v31);
    v13 = result;
  }
  while ( (_DWORD)result );
LABEL_8:
  *v7 = v10;
  return result;
}
