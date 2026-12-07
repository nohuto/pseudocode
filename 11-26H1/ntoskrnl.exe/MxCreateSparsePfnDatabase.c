/*
 * XREFs of MxCreateSparsePfnDatabase
 * Callers:
 *     MiCreatePfnDatabase
 * Callees:
 *     MxAddSmallFreeDescriptorsToFreeList
 *     MxCreateNodeFreeZeroList
 *     MxCreatePfnsForPfns
 *     MxInsertAllUsedRegionsInLoaderTree
 *     MxInstallMoreMemory
 *     MxMapPfnRange
 *     MxReducePhysicalPageCount
 */

ULONG_PTR __fastcall MxCreateSparsePfnDatabase(__int64 a1)
{
  __int64 v1; // rax
  int v2; // esi
  ULONG_PTR v4; // r10
  unsigned __int64 v5; // rbx
  ULONG_PTR v6; // rbp
  __int64 v7; // r15
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  BOOL v10; // r8d
  __int64 v11; // rcx
  _QWORD *v12; // rax
  unsigned __int64 v13; // rax
  BOOL v14; // r8d
  unsigned int v15; // edi
  unsigned int i; // ebx
  __int128 v18; // [rsp+30h] [rbp-68h]

  v1 = *(_QWORD *)(a1 + 360);
  v2 = 3;
  v18 = 0LL;
  v4 = -1LL;
  if ( (v1 & 1) != 0 )
  {
    if ( v1 == 1 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = v1 ^ ((a1 + 352) | 1);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 360);
  }
  v6 = 0LL;
  BYTE4(v7) = 0;
  while ( 1 )
  {
    v8 = 0x15C5C0C00048LL;
    if ( !v5 )
    {
      break;
    }
    v9 = *(unsigned int *)(v5 + 24);
    if ( (unsigned int)v9 <= 0x2C && _bittest64(&v8, (int)v9) )
    {
      if ( v4 == -1LL )
      {
        goto LABEL_36;
      }
    }
    else
    {
      if ( v4 == -1LL )
      {
        goto LABEL_35;
      }
      if ( v4 + v6 == *(_QWORD *)(v5 + 32)
        && (((v7 & 0x100000000LL) == 0 || v2 == 2 || v2 == 24)
         && ((*(_DWORD *)(v5 + 28) & 1) == 0 || (_DWORD)v9 == 2 || (_DWORD)v9 == 24)
         || (v7 & 0x100000000LL) != 0
         && v2 != 2
         && v2 != 24
         && (*(_DWORD *)(v5 + 28) & 1) != 0
         && (_DWORD)v9 != 2
         && (_DWORD)v9 != 24) )
      {
        v6 += *(_QWORD *)(v5 + 40);
        goto LABEL_36;
      }
    }
    v10 = (v7 & 0x100000000LL) != 0 && v2 != 2 && v2 != 24;
    if ( !(unsigned int)MxMapPfnRange(v4, v6, v10, 1u) )
    {
      goto LABEL_59;
    }
    if ( (unsigned int)v9 > 0x2C || (v11 = 0x15C5C0C00048LL, !_bittest64(&v11, v9)) )
    {
LABEL_35:
      v7 = *(_QWORD *)(v5 + 24);
      v6 = *(_QWORD *)(v5 + 40);
      v2 = v7;
      v4 = *(_QWORD *)(v5 + 32);
      v18 = *(_OWORD *)(v5 + 16);
      goto LABEL_36;
    }
    v4 = -1LL;
LABEL_36:
    v12 = *(_QWORD **)(v5 + 8);
    if ( v12 )
    {
      v5 = *(_QWORD *)(v5 + 8);
      if ( *v12 )
      {
        do
        {
          v5 = *(_QWORD *)v5;
        }
        while ( *(_QWORD *)v5 );
      }
    }
    else
    {
      do
      {
        v13 = v5;
        v5 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v5 && *(_QWORD *)v5 != v13 );
    }
  }
  if ( v4 != -1LL )
  {
    v14 = (BYTE12(v18) & 1) != 0 && v2 != 2 && v2 != 24;
    if ( !(unsigned int)MxMapPfnRange(v4, v6, v14, 1u) )
    {
      goto LABEL_59;
    }
  }
  if ( !(unsigned int)MxMapPfnRange(qword_140E2DB60 + 1, 0xFFFFFFFFFFFFFFFFuLL, 1, 0)
    || qword_140E34B70 != qword_140E2DB60 + 1 && !(unsigned int)MxMapPfnRange(qword_140E34B70, 0x800uLL, 1, 0) )
  {
    goto LABEL_59;
  }
  v15 = 64;
  if ( (unsigned __int16)KeNumberNodes <= 0x40u )
  {
    v15 = (unsigned __int16)KeNumberNodes;
  }
  if ( !(unsigned int)MxCreatePfnsForPfns() )
  {
LABEL_59:
    MxInstallMoreMemory(0);
  }
  for ( i = 0; i < v15; ++i )
  {
    MxCreateNodeFreeZeroList(i);
    MxAddSmallFreeDescriptorsToFreeList(i);
  }
  MxInsertAllUsedRegionsInLoaderTree(a1);
  return MxReducePhysicalPageCount();
}
