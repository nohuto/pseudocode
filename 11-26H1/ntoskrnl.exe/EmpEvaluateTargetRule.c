/*
 * XREFs of EmpEvaluateTargetRule
 * Callers:
 *     EmClientRuleEvaluate
 *     EmpEvaluateUpdateRuleEvalState
 * Callees:
 *     EmpEvaluateNodeLink
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EmpEvaluateTargetRule(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r14
  char *v5; // r13
  unsigned int v6; // esi
  char *v7; // r12
  __int64 v8; // rbx
  char *Pool2; // rax
  char *v10; // rdi
  char *v11; // r11
  unsigned int v12; // r8d
  unsigned __int64 v13; // rbp
  unsigned int v14; // esi
  SIZE_T v15; // rdx
  unsigned __int64 v16; // rdx
  char *v17; // r15
  char *v18; // r10
  unsigned int v19; // ebp
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  int v22; // r9d
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  int v26; // r9d
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v30; // [rsp+20h] [rbp-B8h]
  __int64 v31; // [rsp+30h] [rbp-A8h]
  __int64 v32; // [rsp+40h] [rbp-98h]
  __int64 v33; // [rsp+58h] [rbp-80h]
  unsigned int v34; // [rsp+60h] [rbp-78h]
  char *v35; // [rsp+68h] [rbp-70h]
  unsigned __int64 v36; // [rsp+70h] [rbp-68h]
  char *v37; // [rsp+78h] [rbp-60h]
  __int64 v38; // [rsp+80h] [rbp-58h]
  char *v39; // [rsp+88h] [rbp-50h]
  unsigned int v40; // [rsp+E0h] [rbp+8h]
  unsigned int v43; // [rsp+F8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 16);
  v38 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  v6 = *(_DWORD *)(v38 + 44);
  v7 = 0LL;
  v8 = *(unsigned int *)(v38 + 40);
  v43 = v6;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'veME');
  v39 = Pool2;
  v35 = Pool2;
  v10 = Pool2;
  v11 = Pool2;
  v12 = Pool2 != 0LL ? 0x1000 : 0;
  v40 = v12;
  if ( !__PAIR64__(v6, v8) )
  {
    LODWORD(v36) = 1;
    v18 = 0LL;
    v17 = 0LL;
LABEL_13:
    v19 = v6 + v8;
    v37 = v18;
    v20 = 0;
    v34 = 0;
    while ( 1 )
    {
      if ( (_DWORD)v8 )
      {
        v21 = 0;
        v22 = v20 * v19;
        do
        {
          v23 = v21;
          v24 = *(unsigned int *)(v4 + 4LL * (v22 + v21++));
          *(_QWORD *)&v18[8 * v23] = *((_QWORD *)EmpStringTable + v24);
        }
        while ( v21 < (unsigned int)v8 );
        v20 = v34;
      }
      if ( (unsigned int)v8 < v19 )
      {
        v25 = v8;
        v26 = v20 * v19;
        do
        {
          v27 = *(_DWORD *)(v4 + 4LL * (v26 + v25));
          v28 = v25 - (unsigned int)v8;
          ++v25;
          *(_DWORD *)&v17[4 * v28] = v27;
        }
        while ( v25 < v19 );
      }
      LODWORD(v33) = 1;
      LODWORD(v32) = 0;
      LODWORD(v31) = a3;
      LODWORD(v30) = v6;
      v14 = EmpEvaluateNodeLink(
              *(int **)(v38 + 96),
              (__int64)v5,
              v8,
              (__int64)v7,
              v30,
              a2,
              v31,
              0LL,
              v32,
              v11,
              v40,
              v33);
      if ( v14 - 1 <= 1 )
      {
        break;
      }
      v18 = v37;
      v20 = v34 + 1;
      v11 = v35;
      v34 = v20;
      if ( v20 >= (unsigned int)v36 )
      {
        break;
      }
      v6 = v43;
    }
    v10 = v39;
    goto LABEL_24;
  }
  v13 = *(unsigned int *)(a1 + 24);
  v14 = 1;
  if ( (_DWORD)v8 )
  {
    v15 = 8 * v8;
    if ( Pool2 && v15 <= 0x1000 )
    {
      v11 = &Pool2[v15];
      v12 -= v15;
      v35 = &Pool2[v15];
      v5 = Pool2;
    }
    else
    {
      v5 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'veME');
      if ( !v5 )
      {
        goto LABEL_34;
      }
      v12 = v40;
      v11 = v10;
      v35 = v10;
    }
    v40 = v12;
  }
  v36 = v13 / ((unsigned __int64)v43 + v8);
  if ( v43 )
  {
    if ( v11 && (v16 = (4LL * v43 + 7) & 0xFFFFFFFFFFFFFFF8uLL, v12 >= v16) )
    {
      v7 = v11;
      v35 = &v11[v16];
      v40 = v12 - v16;
    }
    else
    {
      v7 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v43, 'veME');
      if ( !v7 )
      {
        goto LABEL_28;
      }
    }
  }
  if ( (_DWORD)v36 )
  {
    v11 = v35;
    v17 = v7;
    v6 = v43;
    v18 = v5;
    goto LABEL_13;
  }
LABEL_24:
  if ( v7 && (!v10 || v7 < v10 || v7 >= v10 + 4096) )
  {
    ExFreePoolWithTag(v7, 'veME');
  }
LABEL_28:
  if ( v5 )
  {
    if ( v10 && v5 >= v10 && v5 < v10 + 4096 )
    {
      goto LABEL_35;
    }
    ExFreePoolWithTag(v5, 'veME');
  }
LABEL_34:
  if ( v10 )
  {
LABEL_35:
    ExFreePoolWithTag(v10, 'veME');
  }
  return v14;
}
