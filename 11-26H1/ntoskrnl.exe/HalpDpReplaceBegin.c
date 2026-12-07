/*
 * XREFs of HalpDpReplaceBegin
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpBuildResumeStructures
 *     HalpDpSortApicList
 *     HalpInterruptDpReplaceBegin
 *     memmove
 */

__int64 __fastcall HalpDpReplaceBegin(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // rsi
  __int64 v6; // rbp
  int v7; // ebx
  char *Pool2; // rax
  char *v9; // rdi
  PVOID v10; // rax
  void *v11; // rcx
  int v13; // [rsp+80h] [rbp+8h] BYREF

  v2 = 0;
  v13 = 0;
  v5 = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL);
  v6 = *(unsigned int *)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( (unsigned int)v6 < (unsigned int)v5 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4 * (v6 + 2 * v5 + 32)), 'ClaH');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *(_DWORD *)Pool2 = v5;
  Pool2[45] = (*(_DWORD *)a1 & 2) != 0;
  if ( (_DWORD)v5 )
  {
    *((_QWORD *)Pool2 + 2) = &Pool2[4 * v5 + 128];
    *((_QWORD *)Pool2 + 1) = Pool2 + 128;
    *((_QWORD *)Pool2 + 3) = &Pool2[4 * v6 + 128 + 4 * v5];
    memmove(Pool2 + 128, (const void *)(*(_QWORD *)(a1 + 8) + 20LL), 4 * v5);
    memmove(*((void **)v9 + 2), (const void *)(*(_QWORD *)(a1 + 16) + 20LL), 4 * v6);
    HalpDpSortApicList(*((_QWORD *)v9 + 1), v5);
    HalpDpSortApicList(*((_QWORD *)v9 + 2), v6);
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
      v9[44] = 1;
    }
    v7 = HalpInterruptDpReplaceBegin(
           *((_QWORD *)v9 + 1),
           *((_QWORD *)v9 + 2),
           *((_QWORD *)v9 + 3),
           *(_DWORD *)v9,
           v9[44],
           v9[45],
           &v13);
    if ( v7 < 0 )
    {
      goto LABEL_14;
    }
    v2 = v13;
    *((_DWORD *)v9 + 10) = v13;
  }
  if ( !v9[45] )
  {
LABEL_18:
    *a2 = v9;
    return 0;
  }
  if ( !(_DWORD)v5
    || (v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v2 * v5), 'ClaH'), (*((_QWORD *)v9 + 4) = v10) != 0LL) )
  {
    HalpBuildResumeStructures();
    goto LABEL_18;
  }
  v7 = -1073741670;
LABEL_14:
  v11 = (void *)*((_QWORD *)v9 + 4);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'ClaH');
  }
  ExFreePoolWithTag(v9, 'ClaH');
  return (unsigned int)v7;
}
