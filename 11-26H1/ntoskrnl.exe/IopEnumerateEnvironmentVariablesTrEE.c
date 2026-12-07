/*
 * XREFs of IopEnumerateEnvironmentVariablesTrEE
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopEfiStatusToNTSTATUS
 *     IopIssueTrEERequest
 *     memmove
 */

__int64 __fastcall IopEnumerateEnvironmentVariablesTrEE(
        struct _FILE_OBJECT *a1,
        struct _DEVICE_OBJECT *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  _DWORD *v8; // r12
  _OWORD *Pool2; // rbp
  __int64 v10; // rdi
  int v11; // ebx
  _OWORD *v12; // r15
  signed __int64 *v13; // r14
  signed __int64 *v14; // rsi
  unsigned __int64 v15; // rax
  void *v16; // r9
  signed __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rax
  signed __int64 v20; // rcx
  unsigned int v21; // ebx
  _DWORD *v22; // rdx
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // rbp
  void *v25; // rcx
  int v26; // ecx
  void *v27; // rcx
  int v28; // ecx
  ULONG pulResult; // [rsp+50h] [rbp-88h] BYREF
  int v30[2]; // [rsp+58h] [rbp-80h]
  __int64 v31; // [rsp+60h] [rbp-78h]
  unsigned __int64 v32; // [rsp+68h] [rbp-70h]
  __int64 v33; // [rsp+70h] [rbp-68h]
  _OWORD *v34; // [rsp+78h] [rbp-60h]
  _OWORD *v35; // [rsp+80h] [rbp-58h]

  pulResult = 0;
  if ( (unsigned int)(a3 - 1) > 1 )
  {
    return 3221225485LL;
  }
  v8 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x214uLL, 'ySoI');
  v34 = Pool2;
  if ( Pool2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = (signed __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x220uLL, 'ySoI');
    if ( !v14 )
    {
LABEL_6:
      v10 = a5;
      v11 = -1073741670;
LABEL_48:
      ExFreePoolWithTag(Pool2, 0);
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 0);
      }
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
      }
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
      }
      goto LABEL_54;
    }
    if ( a3 == 2 )
    {
      v12 = ExAllocatePool2(POOL_FLAG_PAGED, 0x214uLL, 'ySoI');
      if ( !v12 )
      {
        goto LABEL_6;
      }
      *(_QWORD *)v30 = 288LL;
      v13 = (signed __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'ySoI');
      if ( !v13 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      v30[0] = 0;
    }
    v10 = a5;
    v15 = a5 + (unsigned int)*a6;
    *a6 = 0;
    v32 = v15;
    v16 = Pool2 + 1;
    v33 = a5;
    v35 = Pool2 + 1;
    v31 = a5;
    while ( 1 )
    {
      *Pool2 = *(_OWORD *)(v14 + 1);
      memmove(v16, (char *)v14 + 28, *((unsigned int *)v14 + 6));
      *((_WORD *)Pool2 + ((unsigned __int64)*((unsigned int *)v14 + 6) >> 1) + 8) = 0;
      v11 = IopIssueTrEERequest(1, a1, a2, (__int64)Pool2, 0x214u, (__int64)v14, 0x220u, 0x1Cu, &pulResult);
      if ( v11 < 0 )
      {
        break;
      }
      v17 = *v14;
      if ( *v14 == 0x800000000000000EuLL )
      {
        v11 = 0;
        break;
      }
      if ( v17 < 0 )
      {
        v11 = IopEfiStatusToNTSTATUS(v17);
        break;
      }
      if ( a4 )
      {
        v18 = guard_dispatch_icall_no_overrides((__int64)(v14 + 1), (char *)v14 + 28);
        v16 = Pool2 + 1;
        if ( !v18 )
        {
          continue;
        }
      }
      if ( a3 == 2 )
      {
        *v12 = *(_OWORD *)(v14 + 1);
        memmove(v12 + 1, (char *)v14 + 28, *((unsigned int *)v14 + 6));
        LODWORD(v19) = v30[0];
        while ( 1 )
        {
          v11 = IopIssueTrEERequest(0, a1, a2, (__int64)v12, 0x214u, (__int64)v13, v19, 0x18u, &pulResult);
          if ( v11 < 0 )
          {
            goto LABEL_45;
          }
          v20 = *v13;
          if ( *v13 == 0x8000000000000005uLL )
          {
            if ( !v10 )
            {
              goto LABEL_31;
            }
            v21 = *((_DWORD *)v13 + 4) + 32;
            ExFreePoolWithTag(v13, 0);
            v13 = (signed __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v21, 'ySoI');
            if ( !v13 )
            {
              v11 = -1073741670;
              goto LABEL_45;
            }
            v19 = v21;
            v11 = -1073741789;
            *(_QWORD *)v30 = v19;
          }
          else
          {
            if ( v20 < 0 )
            {
              v11 = IopEfiStatusToNTSTATUS(v20);
LABEL_30:
              if ( v11 < 0 )
              {
                goto LABEL_45;
              }
LABEL_31:
              v22 = (_DWORD *)v31;
              v23 = (*((unsigned int *)v14 + 6) + v31 + 39) & 0xFFFFFFFFFFFFFFF8uLL;
              v24 = ((v23 | 7) + v13[2]) & 0xFFFFFFFFFFFFFFF8uLL;
              if ( v24 > v32 )
              {
                v10 = 0LL;
              }
              if ( v10 )
              {
                v25 = (void *)(v31 + 32);
                *(_OWORD *)(v31 + 16) = *(_OWORD *)(v14 + 1);
                memmove(v25, (char *)v14 + 28, *((unsigned int *)v14 + 6));
                *(_DWORD *)(v31 + 4) = v23 - v31;
                memmove((void *)v23, v13 + 3, v13[2]);
                v22 = (_DWORD *)v31;
                *(_DWORD *)(v31 + 8) = *((_DWORD *)v13 + 4);
                v22[3] = *((_DWORD *)v13 + 2);
                *v22 = v24 - (_DWORD)v22;
              }
              v8 = v22;
              v26 = *a6 - (_DWORD)v22;
              v31 = v24;
              goto LABEL_41;
            }
            LODWORD(v19) = v30[0];
          }
          if ( v11 != -1073741789 )
          {
            goto LABEL_30;
          }
        }
      }
      v8 = (_DWORD *)v33;
      v24 = (*((unsigned int *)v14 + 6) + v33 + 27) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v24 > v32 )
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v27 = (void *)(v33 + 20);
        *(_OWORD *)(v33 + 4) = *(_OWORD *)(v14 + 1);
        memmove(v27, (char *)v14 + 28, *((unsigned int *)v14 + 6));
        *v8 = v24 - (_DWORD)v8;
      }
      v26 = *a6 - (_DWORD)v8;
      v33 = v24;
LABEL_41:
      v16 = v35;
      v28 = v24 + v26;
      Pool2 = v34;
      *a6 = v28;
    }
LABEL_45:
    if ( v8 && v10 )
    {
      *v8 = 0;
    }
    goto LABEL_48;
  }
  v10 = a5;
  v11 = -1073741670;
LABEL_54:
  if ( !v10 )
  {
    if ( *a6 )
    {
      return (unsigned int)-1073741789;
    }
  }
  return (unsigned int)v11;
}
