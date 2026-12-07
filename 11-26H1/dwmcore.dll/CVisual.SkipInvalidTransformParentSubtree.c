/*
 * XREFs of ?SkipInvalidTransformParentSubtree@CVisual@@QEBA_NPEBVCVisualTree@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVisual::SkipInvalidTransformParentSubtree(CVisual *this, CVisual **a2)
{
  _DWORD *v5; // rdx
  __int64 v6; // rax
  _BYTE *v7; // r9
  _QWORD **v8; // rcx
  unsigned int v9; // r8d
  _QWORD *v10; // rcx
  __int64 v11; // rsi
  _LIST_ENTRY *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  _LIST_ENTRY *i; // rcx

  if ( (*((unsigned __int8 (__fastcall **)(CVisual **))*a2 + 24))(a2) )
  {
    return 0;
  }
  if ( this == a2[9] )
  {
    return 0;
  }
  v5 = (_DWORD *)*((_QWORD *)this + 28);
  if ( (*v5 & 0x4000000) == 0 )
  {
    return 0;
  }
  v6 = (unsigned int)v5[1];
  v7 = v5 + 2;
  v8 = 0LL;
  v9 = 0;
  if ( (_DWORD)v6 )
  {
    while ( *v7 != 6 )
    {
      ++v9;
      ++v7;
      if ( v9 >= (unsigned int)v6 )
      {
        goto LABEL_23;
      }
    }
    goto LABEL_7;
  }
LABEL_23:
  if ( v9 < (unsigned int)v6 )
  {
LABEL_7:
    v8 = (_QWORD **)((char *)&v5[2 * v9] + ((v6 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v10 = *v8;
  if ( !v10 )
  {
    return 0;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 192LL))(*v10);
  if ( !v11 )
  {
    return 0;
  }
  if ( !(*((unsigned __int8 (__fastcall **)(CVisual **))*a2 + 24))(a2) )
  {
    TreeDataListHead = CVisual::GetTreeDataListHead(this);
    if ( TreeDataListHead )
    {
      for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
      {
        v12 = i - 22;
        if ( (CVisual **)i[2].Flink == a2 )
        {
          goto LABEL_12;
        }
      }
    }
    return 0;
  }
  v12 = (_LIST_ENTRY *)((char *)this + 320);
LABEL_12:
  if ( !v12 || BYTE4(v12->Blink) )
  {
    return 0;
  }
  v13 = v11;
  while ( v11 )
  {
    if ( (CVisual *)v11 == a2[9] )
    {
      return 0;
    }
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 88);
      v13 = v14;
      if ( v14 )
      {
        if ( v11 == v14 )
        {
          break;
        }
        v13 = *(_QWORD *)(v14 + 88);
        if ( v11 == v13 )
        {
          break;
        }
      }
    }
    v11 = *(_QWORD *)(v11 + 88);
  }
  return 1;
}
