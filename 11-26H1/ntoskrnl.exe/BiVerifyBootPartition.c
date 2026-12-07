/*
 * XREFs of BiVerifyBootPartition
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiGetNtPartitionPath
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_1606127930__private_IsEnabledDeviceUsageNoInline
 *     Feature_2731249976__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall BiVerifyBootPartition(int *a1, _QWORD *a2, _QWORD *a3, int **a4, _QWORD *a5, unsigned int *a6)
{
  char *v7; // r15
  int v8; // eax
  int *v9; // r13
  int v10; // edi
  unsigned int v11; // edx
  int v12; // r12d
  unsigned int v13; // ebp
  unsigned int v14; // r14d
  __int64 v15; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // ecx
  unsigned int v18; // edx
  int v19; // ebx
  int v20; // eax
  unsigned int v21; // esi
  _DWORD *v22; // rsi
  unsigned int v23; // r14d
  unsigned int v24; // edx
  unsigned int v25; // eax
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  char *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rcx
  size_t v31; // rbx
  int v32; // ebp
  char *Pool2; // rax
  unsigned int v35; // [rsp+30h] [rbp-68h] BYREF
  PVOID P; // [rsp+38h] [rbp-60h] BYREF
  _DWORD *v37; // [rsp+40h] [rbp-58h]
  _DWORD *v38; // [rsp+48h] [rbp-50h]
  unsigned int v39; // [rsp+A0h] [rbp+8h]

  v35 = 0;
  v7 = 0LL;
  P = 0LL;
  v8 = *a1;
  v37 = 0LL;
  if ( v8 == 2 )
  {
    v38 = a1 + 4;
    v9 = a1 + 8;
LABEL_3:
    v10 = 56;
    v11 = 56;
    v12 = 56;
    v13 = 92;
    v14 = 76;
    goto LABEL_17;
  }
  v38 = 0LL;
  if ( v8 == 6 )
  {
    v9 = a1 + 8;
    v37 = a1 + 4;
    goto LABEL_3;
  }
  if ( v8 == 10 )
  {
    v15 = (unsigned int)a1[9];
    if ( *(int *)((char *)a1 + v15 + 16) == 6 )
    {
      v37 = (int *)((char *)a1 + v15 + 32);
      v9 = (int *)((char *)a1 + v15 + 48);
      goto LABEL_3;
    }
    return (unsigned int)-1073741811;
  }
  if ( v8 != 8 || !a1[6] )
  {
    return (unsigned int)-1073741811;
  }
  IsEnabledDeviceUsageNoInline = Feature_1606127930__private_IsEnabledDeviceUsageNoInline();
  v17 = a1[6];
  v18 = v17 + 16;
  if ( IsEnabledDeviceUsageNoInline && (v18 < 0x10 || v17 + 20 < v18 || a1[2] < (unsigned int)(v17 + 20)) )
  {
    goto LABEL_15;
  }
  v10 = v17 + 40;
  v9 = (int *)((char *)a1 + v18);
  v14 = v17 + 60;
  v12 = v17 + 40;
  v13 = v17 + 76;
  v11 = v17 + 40;
LABEL_17:
  v20 = *v9;
  v39 = v11;
  v21 = 0;
  if ( !*v9 )
  {
    goto LABEL_46;
  }
  if ( v20 != 6 )
  {
    if ( v20 != 7 )
    {
LABEL_20:
      v19 = -1073741811;
      goto LABEL_56;
    }
LABEL_46:
    v19 = 0;
    if ( a2 )
    {
      *a2 = v37;
    }
    if ( a3 )
    {
      *a3 = v38;
    }
    if ( a4 )
    {
      *a4 = v9;
    }
    if ( a6 )
    {
      *a6 = v21;
    }
    if ( a5 )
    {
      *a5 = v7;
      v7 = 0LL;
    }
    goto LABEL_56;
  }
  v22 = (int *)((char *)a1 + v11);
  if ( !(unsigned int)Feature_2731249976__private_IsEnabledDeviceUsageNoInline() )
  {
    v26 = (unsigned int)a1[2];
    if ( v26 >= (unsigned __int64)v14 + 16 && (unsigned int)v26 >= v10 + v22[2] && !*v22 && v22[4] == 5 )
    {
      v23 = v39;
      goto LABEL_35;
    }
LABEL_15:
    v19 = -1073741811;
    goto LABEL_56;
  }
  v23 = v39;
  if ( v13 < v39 )
  {
    goto LABEL_20;
  }
  v24 = a1[2];
  if ( v24 < v13 )
  {
    goto LABEL_20;
  }
  v25 = v22[2];
  if ( v25 + v12 < v25 || v24 < v25 + v12 || *v22 || v22[4] != 5 )
  {
    goto LABEL_15;
  }
LABEL_35:
  v19 = BiConvertBootEnvironmentDeviceToNt((_DWORD)v22, 0, 0, (unsigned int)&P, (__int64)&v35);
  if ( v19 < 0 )
  {
    goto LABEL_56;
  }
  if ( v35 < 0x2E )
  {
    goto LABEL_15;
  }
  if ( *(_DWORD *)P != 3 )
  {
    goto LABEL_15;
  }
  v27 = *((unsigned int *)P + 5);
  if ( *(_DWORD *)((char *)P + v27) != 2 )
  {
    goto LABEL_15;
  }
  v28 = (char *)P + v27;
  v29 = -1LL;
  v30 = -1LL;
  do
  {
    ++v30;
  }
  while ( *(_WORD *)&v28[2 * v30 + 20] );
  v31 = (unsigned int)(2 * v30);
  do
  {
    ++v29;
  }
  while ( *((_WORD *)P + v29 + 12) );
  v32 = 2 * v29;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(v31 + 2 * v29 + 2), 'KDCB');
  v7 = Pool2;
  if ( Pool2 )
  {
    v21 = v23;
    memmove(Pool2, v28 + 20, v31);
    memmove(&v7[v31], (char *)P + 24, (unsigned int)(v32 + 2));
    goto LABEL_46;
  }
  v19 = -1073741801;
LABEL_56:
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'KDCB');
  }
  return (unsigned int)v19;
}
