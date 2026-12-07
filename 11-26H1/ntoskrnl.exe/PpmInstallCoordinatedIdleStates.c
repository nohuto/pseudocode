/*
 * XREFs of PpmInstallCoordinatedIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetPrcb
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PpmCheckCoordinatedStateInitiator
 *     PpmEnableCoordinatedIdleStates
 *     PpmIdleIsStateDisabled
 *     PpmIdleUpdateCoordinatedDependencies
 *     PpmResetPlatformIdleAccounting
 */

__int64 __fastcall PpmInstallCoordinatedIdleStates(unsigned int *a1)
{
  unsigned int *v1; // r14
  int updated; // ebx
  __int64 v3; // rsi
  int v4; // r13d
  __int64 v5; // rdx
  int v6; // r8d
  int v7; // r12d
  char v8; // bp
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // eax
  char *v12; // rdi
  unsigned int v13; // ebx
  char *Pool2; // r15
  int *v15; // rax
  unsigned int i; // edx
  __int64 v17; // r10
  char *v18; // rax
  unsigned int v19; // edx
  __int64 v20; // r10
  __int64 v21; // r11
  char *v22; // r15
  __int64 v23; // r12
  char *v24; // r13
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned int v29; // ebx
  char *v30; // r12
  __int64 Prcb; // rax
  unsigned int v32; // r10d
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r11
  __int64 v38; // rdx
  __int64 v39; // r9
  __int64 v40; // r13
  __int64 v41; // r12
  __int64 v42; // rcx
  int v43; // eax
  unsigned int v44; // ecx
  __int64 v45; // r14
  __int64 v46; // rdx
  __int64 v47; // r15
  __int64 v48; // rax
  unsigned __int8 v49; // cl
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rax
  unsigned int j; // ebx
  unsigned int v54; // r14d
  __int64 v55; // r9
  __int64 k; // r15
  char v57; // al
  __int64 v58; // r11
  __int64 v59; // r10
  unsigned int v61; // [rsp+20h] [rbp-68h]
  int v62; // [rsp+24h] [rbp-64h]
  int v63; // [rsp+28h] [rbp-60h]
  int v64; // [rsp+30h] [rbp-58h]
  __int64 v65; // [rsp+30h] [rbp-58h]
  int v66; // [rsp+38h] [rbp-50h]
  int v68; // [rsp+98h] [rbp+10h]
  int v69; // [rsp+98h] [rbp+10h]
  __int64 v70; // [rsp+98h] [rbp+10h]
  int v71; // [rsp+A0h] [rbp+18h]
  int v72; // [rsp+A0h] [rbp+18h]
  __int64 v73; // [rsp+A0h] [rbp+18h]
  unsigned int v74; // [rsp+A8h] [rbp+20h]

  v1 = a1;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  if ( PpmPlatformStates && !*((_BYTE *)v1 + 40) )
  {
    updated = -1073741431;
LABEL_57:
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    return (unsigned int)updated;
  }
  updated = PpmIdleUpdateCoordinatedDependencies(v1);
  if ( updated < 0 )
  {
    goto LABEL_57;
  }
  v3 = *v1;
  v66 = v3;
  if ( !(_DWORD)v3 )
  {
    goto LABEL_56;
  }
  v4 = KeNumberProcessors_0;
  v5 = 0LL;
  v6 = 0;
  v74 = KeNumberProcessors_0;
  v7 = KeNumberProcessors_0 * v3;
  v8 = 1;
  v9 = KeNumberProcessors_0 * v3;
  do
  {
    v10 = 5 * v5;
    v5 = (unsigned int)(v5 + 1);
    v10 <<= 6;
    v11 = *(unsigned int *)((char *)v1 + v10 + 348);
    v6 += v11;
    v9 += *(unsigned int *)((char *)v1 + v10 + 344) * v11;
  }
  while ( (unsigned int)v5 < (unsigned int)v3 );
  v71 = v9;
  v68 = v6;
  v12 = (char *)PpmPlatformStates;
  if ( PpmPlatformStates )
  {
    if ( *(_QWORD *)PpmPlatformStates == __PAIR64__(KeNumberProcessors_0, v3) )
    {
      goto LABEL_34;
    }
LABEL_56:
    updated = -1073741811;
    goto LABEL_57;
  }
  v13 = (unsigned int)PpmIdleVetoList;
  Pool2 = 0LL;
  if ( PpmIdleVetoList )
  {
    v13 = *((_DWORD *)PpmIdleVetoList + 1);
    if ( v13 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (v3 * v13) << 6, 'iMPP');
      if ( !Pool2 )
      {
LABEL_12:
        updated = -1073741670;
        goto LABEL_57;
      }
      v6 = v68;
      v9 = v71;
    }
  }
  v72 = (448 * v3 + 71) & 0xFFFFFFF8;
  v62 = v72 + 24 * (v9 + v6);
  v61 = (v62 + 4 * v7 + 7) & 0xFFFFFFF8;
  v63 = (4 * v3 + 15) & 0xFFFFFFF8;
  v64 = (1032 * v3 + 47 + v61) & 0xFFFFFFF8;
  v12 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, (unsigned int)(v64 + v4 * v63), 'iMPP');
  if ( !v12 )
  {
    ExFreePoolWithTag(Pool2, 'iMPP');
    goto LABEL_12;
  }
  *(_DWORD *)v12 = v3;
  v12[8] = 1;
  *((_DWORD *)v12 + 1) = v4;
  v69 = v72 + 24 * v68;
  *((_QWORD *)v12 + 2) = *((_QWORD *)v1 + 1);
  *((_QWORD *)v12 + 3) = *((_QWORD *)v1 + 2);
  *((_QWORD *)v12 + 4) = *((_QWORD *)v1 + 3);
  *((_QWORD *)v12 + 5) = *((_QWORD *)v1 + 4);
  v15 = (int *)&v12[v61];
  *((_QWORD *)v12 + 6) = v15;
  v15[1] = v3;
  PpmResetPlatformIdleAccounting(v15);
  for ( i = 0; i < *v1; i = v19 + 1 )
  {
    v17 = 448LL * i;
    v18 = &v12[v17 + 88];
    *(_QWORD *)&v12[v17 + 96] = v18;
    *(_QWORD *)v18 = v18;
    v12[v17 + 104] = 7;
    if ( PpmIdleIsStateDisabled(0, i) )
    {
      *(_DWORD *)&v12[v20 + 80] = 0x80000000;
    }
    if ( v13 )
    {
      if ( v19 == *v1 - 1 )
      {
        v12[v20 + 105] = 1;
      }
      *(_QWORD *)&v12[v20 + 112] = Pool2;
      Pool2 += 64 * (unsigned __int64)v13;
      *(_DWORD *)&v12[v20 + 108] = v13;
      *(_QWORD *)(v21 + 1032LL * v19 + 232) = &v12[v20 + 80];
    }
  }
  v22 = &v12[v69];
  v23 = 0LL;
  v24 = &v12[v72];
  do
  {
    v73 = 448LL * (unsigned int)v23;
    *(_OWORD *)&v12[v73 + 392] = *(_OWORD *)&v1[80 * v23 + 78];
    *(_QWORD *)&v12[v73 + 64] = *(_QWORD *)&v1[80 * v23 + 82];
    v12[v73 + 122] = v1[80 * v23 + 89];
    *(_WORD *)&v12[v73 + 130] = 32;
    *(_DWORD *)&v12[v73 + 132] = 0;
    *(_WORD *)&v12[v73 + 128] = 1;
    memset_0(&v12[v73 + 136], 0, 0x100uLL);
    RtlpCopyAffinityEx(
      (struct _KAFFINITY_EX *)&v12[v73 + 128],
      *(_WORD *)&v12[v73 + 130],
      (struct _KAFFINITY_EX *)&v1[80 * v23 + 12]);
    v25 = 80 * v23;
    v26 = 0LL;
    *(_DWORD *)&v12[v73 + 124] = v1[80 * v23 + 87];
    *(_QWORD *)&v12[v73 + 408] = v24;
    v27 = v1[80 * v23 + 87];
    v24 += 24 * v27;
    if ( (_DWORD)v27 )
    {
      do
      {
        v28 = 3 * v26;
        v26 = (unsigned int)(v26 + 1);
        *(_QWORD *)(*(_QWORD *)&v12[448 * (unsigned int)v23 + 408] + 8 * v28 + 16) = v22;
        v22 += 24 * v1[v25 + 86];
      }
      while ( (unsigned int)v26 < v1[v25 + 87] );
    }
    v23 = (unsigned int)(v23 + 1);
  }
  while ( (unsigned int)v23 < (unsigned int)v3 );
  v29 = 0;
  v30 = &v12[v62];
  if ( v74 )
  {
    do
    {
      Prcb = KeGetPrcb(v29);
      v32 = 0;
      v33 = *(_QWORD *)(Prcb + 35008);
      *(_QWORD *)(v33 + 1024) = v22;
      v22 += 24 * v3;
      *(_QWORD *)(v33 + 1048) = v30;
      v30 += 4 * v3;
      *(_DWORD *)(v33 + 1016) = v3;
      *(_QWORD *)(v33 + 992) = &v12[v64 + v29 * v63];
      *(_DWORD *)(v33 + 1032) = v3;
      do
      {
        v34 = *(_QWORD *)(v33 + 1024);
        v35 = 3LL * ((unsigned int)v3 - v32 - 1);
        v36 = 448LL * v32;
        *(_DWORD *)(v34 + 8 * v35 + 4) = v32++;
        *(_DWORD *)(v34 + 8 * v35 + 8) = *(_DWORD *)&v12[v36 + 124];
        *(_QWORD *)(v34 + 8 * v35 + 16) = *(_QWORD *)&v12[v36 + 408];
      }
      while ( v32 < (unsigned int)v3 );
      ++v29;
    }
    while ( v29 < v74 );
    v1 = a1;
  }
LABEL_34:
  v37 = 0LL;
  do
  {
    v38 = 448LL * (unsigned int)v37;
    v39 = 80 * v37;
    v40 = 0LL;
    v65 = v38;
    *(_DWORD *)&v12[v38 + 72] = v1[80 * v37 + 84];
    *(_DWORD *)&v12[v38 + 76] = v1[80 * v37 + 85];
    v12[v38 + 121] = v1[80 * v37 + 88];
    if ( v1[80 * v37 + 87] )
    {
      do
      {
        v41 = *(_QWORD *)&v1[v39 + 90];
        v42 = *(_QWORD *)&v12[v38 + 408];
        v70 = v42;
        v43 = *(_DWORD *)(v41 + 16LL * (unsigned int)v40);
        *(_DWORD *)(v42 + 24 * v40) = v43;
        if ( v43 == -1 )
        {
          v12[v38 + 123] = 1;
        }
        *(_DWORD *)(v42 + 24 * v40 + 8) = *(_DWORD *)(v41 + 16LL * (unsigned int)v40 + 4);
        v44 = *(_DWORD *)(v41 + 16LL * (unsigned int)v40 + 4);
        if ( v44 )
        {
          v45 = 0LL;
          do
          {
            v46 = *(_QWORD *)(v41 + 16LL * (unsigned int)v40 + 8);
            v47 = *(_QWORD *)(v70 + 24 * v40 + 16);
            v48 = v44 + ~(_DWORD)v45;
            v49 = *(_BYTE *)(v46 + 4 * v45);
            v50 = 3 * v48;
            *(_DWORD *)(v47 + 8 * v50 + 4) = v49;
            *(_BYTE *)(v47 + 8 * v50) = *(_BYTE *)(v46 + 4 * v45 + 1) == 0;
            *(_BYTE *)(v47 + 8 * v50 + 1) = *(_BYTE *)(v46 + 4 * v45 + 2);
            *(_BYTE *)(v47 + 8 * v50 + 2) = *(_BYTE *)(v46 + 4 * v45 + 3);
            if ( *(_DWORD *)(v70 + 24 * v40) == -1 )
            {
              v51 = 448LL * v49;
              *(_DWORD *)(v47 + 24 * v48 + 8) = *(_DWORD *)&v12[v51 + 124];
              v52 = *(_QWORD *)&v12[v51 + 408];
            }
            else
            {
              *(_DWORD *)(v47 + 24 * v48 + 8) = 0;
              v52 = 0LL;
            }
            *(_QWORD *)(v47 + 8 * v50 + 16) = v52;
            v45 = (unsigned int)(v45 + 1);
            v44 = *(_DWORD *)(v41 + 16LL * (unsigned int)v40 + 4);
          }
          while ( (unsigned int)v45 < v44 );
          v1 = a1;
          v39 = 80 * v37;
          v38 = v65;
        }
        v40 = (unsigned int)(v40 + 1);
      }
      while ( (unsigned int)v40 < v1[v39 + 87] );
      LODWORD(v3) = v66;
    }
    v37 = (unsigned int)(v37 + 1);
  }
  while ( (unsigned int)v37 < (unsigned int)v3 );
  for ( j = 0; j < v74; ++j )
  {
    v54 = 0;
    for ( k = *(_QWORD *)(KeGetPrcb(j) + 35008); v54 < (unsigned int)v3; *(_BYTE *)((v58 | 1) + v59) = v57 )
    {
      v57 = PpmCheckCoordinatedStateInitiator(
              j,
              *(_DWORD *)(24LL * ((unsigned int)v3 - v54 - 1) + *(_QWORD *)(k + 1024) + 8),
              *(_QWORD *)(24LL * ((unsigned int)v3 - v54 - 1) + *(_QWORD *)(k + 1024) + 16),
              v55);
      ++v54;
    }
  }
  if ( !PpmPlatformStates )
  {
    PpmEnableCoordinatedIdleStates((unsigned int *)v12, 1);
    v8 = 0;
  }
  updated = 0;
  if ( v8 )
  {
    goto LABEL_57;
  }
  return (unsigned int)updated;
}
