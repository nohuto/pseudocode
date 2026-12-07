/*
 * XREFs of CcDeleteNumaNode
 * Callers:
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcInitializeNumaNode
 *     CcInitializeNumaNodeForVolume
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CcDeleteNumaNode(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD **v3; // rdi
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD **v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _QWORD **v9; // rbx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax

  v2 = *(unsigned int *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v2 + 128) = 0LL;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v2 + 64) = 0LL;
  }
  v3 = (_QWORD **)(a1 + 56);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
LABEL_19:
      __fastfail(3u);
    }
    *v3 = v5;
    v5[1] = v3;
    ExFreePoolWithTag(v4, 'qWcC');
  }
  v6 = (_QWORD **)(a1 + 136);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
    {
      break;
    }
    if ( (_QWORD **)v7[1] != v6 )
    {
      goto LABEL_19;
    }
    v8 = (_QWORD *)*v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
    {
      goto LABEL_19;
    }
    *v6 = v8;
    v8[1] = v6;
    ExFreePoolWithTag(v7, 'qWcC');
  }
  v9 = (_QWORD **)(a1 + 160);
  while ( 1 )
  {
    v10 = *v9;
    if ( *v9 == v9 )
    {
      break;
    }
    if ( (_QWORD **)v10[1] != v9 )
    {
      goto LABEL_19;
    }
    v11 = (_QWORD *)*v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
    {
      goto LABEL_19;
    }
    *v9 = v11;
    v11[1] = v9;
    ExFreePoolWithTag(v10, 'qWcC');
  }
}
