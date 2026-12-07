/*
 * XREFs of PepNotifyQueryCoordinatedStates
 * Callers:
 *     RegisterKernelCoordinatedStates
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 *     PepQueryName
 *     ValidateCoordinatedDependencyOptions
 *     ValidateCoordinatedState
 */

__int64 __fastcall PepNotifyQueryCoordinatedStates(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r14d
  _DWORD *Pool2; // rax
  _DWORD *v5; // r15
  int v6; // ebx
  _BYTE *v7; // rdi
  __int64 v8; // rsi
  unsigned int v9; // ebp
  int v10; // r8d
  int v11; // r10d
  unsigned int v12; // r9d
  unsigned int v13; // edx
  int v14; // ecx
  unsigned int v15; // ebx
  unsigned int v16; // r12d
  char *v17; // rax
  char *v18; // rax
  char *v19; // rbx
  char *v20; // rbp
  __int64 v21; // r12
  unsigned int v22; // edx
  __int64 v23; // rcx
  SIZE_T v24; // rbx
  __int64 i; // rbp
  unsigned int v26; // r13d
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // r9
  int v30; // edx
  unsigned int v31; // eax
  __int64 j; // rsi
  void *v33; // rcx
  unsigned int v37; // [rsp+90h] [rbp+18h]
  SIZE_T v38; // [rsp+90h] [rbp+18h]

  v2 = dword_1400199B4;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * dword_1400199B4 + 4), (ULONG)1919119952);
  v5 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v2;
    v7 = 0LL;
    v8 = 0LL;
    v6 = PoFxProcessorNotification(*(_QWORD *)(a1 + 1120), 29LL, (__int64)Pool2);
    if ( v6 >= 0 )
    {
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v37 = 0;
      v12 = 0;
      if ( v2 )
      {
        do
        {
          v13 = v5[4 * v12 + 4];
          v14 = v5[4 * v12 + 3];
          v10 += v14;
          v11 += v14 * v13;
          if ( v9 >= v13 )
          {
            v13 = v9;
          }
          ++v12;
          v9 = v13;
        }
        while ( v12 < v2 );
        v37 = v13;
      }
      v15 = (320 * v2) | 0x30;
      v16 = v15 + 16 * v10;
      v17 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v16 + 4 * v11, (ULONG)1919119952);
      v7 = v17;
      if ( !v17 )
      {
        goto LABEL_10;
      }
      v18 = &v17[v15];
      v19 = &v7[v16];
      if ( v2 )
      {
        v20 = v18;
        do
        {
          v21 = ((unsigned int)v8 + 4 * v8) << 6;
          KeInitializeAffinityEx2((__int64)&v7[v21 + 48], 32LL);
          v7[v21 + 356] = 1;
          v22 = 0;
          *(_DWORD *)&v7[v21 + 336] = v5[4 * (unsigned int)v8 + 1];
          *(_DWORD *)&v7[v21 + 340] = v5[4 * (unsigned int)v8 + 2];
          *(_DWORD *)&v7[v21 + 348] = v5[4 * (unsigned int)v8 + 3];
          *(_DWORD *)&v7[v21 + 344] = v5[4 * (unsigned int)v8 + 4];
          *(_QWORD *)&v7[v21 + 360] = v20;
          v20 += 16 * (unsigned int)v5[4 * (unsigned int)v8 + 3];
          if ( v5[4 * (unsigned int)v8 + 3] )
          {
            do
            {
              v23 = v22++;
              *(_QWORD *)(*(_QWORD *)&v7[v21 + 360] + 16 * v23 + 8) = v19;
              v19 += 4 * (unsigned int)v5[4 * (unsigned int)v8 + 4];
            }
            while ( v22 < v5[4 * (unsigned int)v8 + 3] );
          }
          PepQueryName(a1, v8, 0x1Bu, (__int64)&v7[v21 + 312]);
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < v2 );
        v9 = v37;
      }
      v24 = 4 * v9 + 24;
      v38 = v24;
      v8 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, (ULONG)1919119952);
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
        {
          v26 = 0;
          v27 = 320 * i;
          while ( v26 < *(_DWORD *)&v7[v27 + 348] )
          {
            memset((void *)v8, 0, v24);
            *(_DWORD *)v8 = i;
            *(_DWORD *)(v8 + 4) = v26;
            *(_DWORD *)(v8 + 8) = *(_DWORD *)&v7[v27 + 344];
            v6 = ((__int64 (__fastcall *)(_QWORD, __int64))qword_1400196B0)(*(_QWORD *)(a1 + 1120), v8);
            if ( v6 < 0 )
            {
              goto LABEL_31;
            }
            v6 = ValidateCoordinatedDependencyOptions((__int64)v7, i, v26, *(_DWORD *)&v7[v27 + 344], v8);
            if ( v6 < 0 )
            {
              goto LABEL_31;
            }
            v28 = *(_QWORD *)(v8 + 16);
            v29 = *(_QWORD *)&v7[v27 + 360];
            if ( v28 )
            {
              v30 = *(_DWORD *)(v28 + 56);
            }
            else
            {
              v30 = -1;
            }
            *(_DWORD *)(v29 + 16LL * v26) = v30;
            v31 = *(_DWORD *)(v8 + 12);
            *(_DWORD *)(v29 + 16LL * v26 + 4) = v31;
            memmove(*(void **)(v29 + 16LL * v26 + 8), (const void *)(v8 + 24), 4LL * v31);
            v24 = v38;
            ++v26;
          }
          v6 = ValidateCoordinatedState((__int64)v7, i);
          if ( v6 < 0 )
          {
            goto LABEL_31;
          }
          v24 = v38;
        }
        v6 = 0;
        *a2 = v7;
        v7 = 0LL;
      }
      else
      {
LABEL_10:
        v6 = -1073741670;
      }
    }
LABEL_31:
    ExFreePoolWithTag(v5, (ULONG)1919119952);
    if ( v8 )
    {
      ExFreePoolWithTag((PVOID)v8, (ULONG)1919119952);
    }
    if ( v7 )
    {
      for ( j = 0LL; (unsigned int)j < v2; j = (unsigned int)(j + 1) )
      {
        v33 = *(void **)&v7[320 * j + 320];
        if ( v33 )
        {
          ExFreePoolWithTag(v33, (ULONG)1919119952);
        }
      }
      ExFreePoolWithTag(v7, (ULONG)1919119952);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
