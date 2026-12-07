/*
 * XREFs of IopTranslateAndAdjustReqDesc
 * Callers:
 *     IopSetupArbiterAndTranslators
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall IopTranslateAndAdjustReqDesc(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v7; // rdi
  char *Pool2; // r13
  _DWORD *v9; // r12
  char v10; // dl
  __int64 v11; // rcx
  unsigned int v12; // r15d
  int v13; // ebx
  __int64 v14; // rbp
  int v15; // edi
  _OWORD *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  _OWORD *v19; // rax
  _OWORD *v20; // rbp
  _OWORD *v21; // rcx
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int64 v24; // r15
  _OWORD *v25; // r12
  unsigned int v26; // eax
  __int64 v27; // rax
  __int64 i; // rbx
  int *v29; // [rsp+30h] [rbp-78h]
  char *v30; // [rsp+38h] [rbp-70h]
  __int64 v31; // [rsp+40h] [rbp-68h]
  _OWORD **v32; // [rsp+50h] [rbp-58h]
  char v33; // [rsp+B0h] [rbp+8h]
  __int64 v36; // [rsp+C8h] [rbp+20h]

  v3 = (_DWORD *)(a1 + 56);
  v4 = a1;
  v5 = *(unsigned int *)(a1 + 56);
  if ( !(_DWORD)v5 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a2 + 24);
  *a3 = 0LL;
  v31 = v7;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v5, '  pP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v30 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * (unsigned int)*v3, '  pP');
  v9 = v30;
  if ( !v30 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 3221225626LL;
  }
  v10 = 0;
  v11 = *(_QWORD *)(v4 + 64);
  v12 = 0;
  v13 = 0;
  v36 = v11;
  v14 = 0LL;
  v33 = 0;
  v32 = (_OWORD **)(v4 + 64);
  if ( *v3 )
  {
    while ( 1 )
    {
      v29 = (int *)&v30[4 * v14];
      v15 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v7 + 8), v11, *(_QWORD *)(v4 + 72), v29, &Pool2[8 * v14]);
      if ( v15 >= 0 && (v17 = *v29) != 0 )
      {
        v18 = v36;
        v10 = 1;
        v33 = 1;
      }
      else
      {
        v18 = v36;
        *(_QWORD *)&Pool2[8 * v14] = v36;
        v17 = 1;
        *(_DWORD *)&v30[4 * v14] = 0;
        v10 = v33;
      }
      v11 = v18 + 32;
      v12 += v17;
      v36 = v11;
      if ( v15 >= 0 && v13 != 288 )
      {
        v13 = v15;
      }
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= *v3 )
      {
        break;
      }
      v7 = v31;
    }
  }
  else
  {
    v15 = -1073741823;
  }
  if ( v10 )
  {
    v15 = v13;
  }
  v16 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * v12, '  pP');
  if ( !v16 )
  {
    goto LABEL_12;
  }
  v19 = ExAllocatePool2(POOL_FLAG_PAGED, 0x128uLL, '  pP');
  v20 = v19;
  if ( v19 )
  {
    v21 = v19;
    v22 = 2LL;
    do
    {
      *v21 = *(_OWORD *)v4;
      v21[1] = *(_OWORD *)(v4 + 16);
      v21[2] = *(_OWORD *)(v4 + 32);
      v21[3] = *(_OWORD *)(v4 + 48);
      v21[4] = *(_OWORD *)(v4 + 64);
      v21[5] = *(_OWORD *)(v4 + 80);
      v21[6] = *(_OWORD *)(v4 + 96);
      v23 = *(_OWORD *)(v4 + 112);
      v4 += 128LL;
      v21[7] = v23;
      v21 += 8;
      --v22;
    }
    while ( v22 );
    *v21 = *(_OWORD *)v4;
    v21[1] = *(_OWORD *)(v4 + 16);
    *((_QWORD *)v21 + 4) = *(_QWORD *)(v4 + 32);
    *((_QWORD *)v20 + 36) = a2;
    *((_QWORD *)v20 + 2) = 0LL;
    *((_QWORD *)v20 + 4) = 0LL;
    *((_QWORD *)v20 + 6) = (char *)v20 + 40;
    *((_QWORD *)v20 + 5) = (char *)v20 + 40;
    *((_DWORD *)v20 + 14) = v12;
    v24 = 0LL;
    *((_QWORD *)v20 + 14) = (char *)v20 + 136;
    *((_QWORD *)v20 + 8) = v16;
    v25 = *v32;
    if ( !*v3 )
    {
LABEL_39:
      v9 = v30;
      *a3 = v20;
      goto LABEL_40;
    }
    while ( 1 )
    {
      v26 = *(_DWORD *)&v30[4 * v24];
      if ( !v26 )
      {
        break;
      }
      memmove(v16, *(const void **)&Pool2[8 * v24], 32LL * v26);
      v27 = 32LL * *(unsigned int *)&v30[4 * v24];
LABEL_38:
      v25 += 2;
      v24 = (unsigned int)(v24 + 1);
      v16 = (_OWORD *)((char *)v16 + v27);
      if ( (unsigned int)v24 >= *v3 )
      {
        goto LABEL_39;
      }
    }
    *v16 = *v25;
    v16[1] = v25[1];
    if ( *((_BYTE *)v16 + 1) == 1 )
    {
      goto LABEL_36;
    }
    if ( *((_BYTE *)v16 + 1) != 2 )
    {
      if ( *((_BYTE *)v16 + 1) == 3 )
      {
        goto LABEL_36;
      }
      if ( *((_BYTE *)v16 + 1) != 4 )
      {
        if ( *((_BYTE *)v16 + 1) == 6 )
        {
          *((_DWORD *)v16 + 3) = 2;
          *((_DWORD *)v16 + 4) = 1;
          goto LABEL_37;
        }
        if ( *((_BYTE *)v16 + 1) != 7 )
        {
LABEL_37:
          v27 = 32LL;
          goto LABEL_38;
        }
LABEL_36:
        *((_QWORD *)v16 + 2) = 2LL;
        *((_QWORD *)v16 + 3) = 1LL;
        goto LABEL_37;
      }
    }
    *((_DWORD *)v16 + 2) = 2;
    *((_DWORD *)v16 + 3) = 1;
    goto LABEL_37;
  }
  ExFreePoolWithTag(v16, 0);
LABEL_12:
  v15 = -1073741670;
LABEL_40:
  for ( i = 0LL; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
  {
    if ( v9[i] )
    {
      ExFreePoolWithTag(*(PVOID *)&Pool2[8 * i], 0);
    }
  }
  ExFreePoolWithTag(Pool2, 0);
  ExFreePoolWithTag(v9, 0);
  return (unsigned int)v15;
}
