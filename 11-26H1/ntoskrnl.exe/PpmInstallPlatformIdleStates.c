/*
 * XREFs of PpmInstallPlatformIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetPrcb
 *     KeGetProcessorIndexFromNumber
 *     KeQueryActiveProcessorAffinity2
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PpmEnableCoordinatedIdleStates
 *     PpmIdleIsStateDisabled
 *     PpmIdleUpdatePlatformDependencies
 *     PpmResetPlatformIdleAccounting
 */

__int64 __fastcall PpmInstallPlatformIdleStates(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  unsigned int v3; // r12d
  __int64 v4; // rdx
  char v5; // bp
  int v6; // r14d
  unsigned int i; // ebx
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned int v10; // ebx
  __int64 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v14; // r15
  __int64 v15; // r11
  __int64 v16; // r12
  __int64 v17; // rdi
  unsigned int v18; // eax
  unsigned int m; // ecx
  __int64 v20; // r8
  __int64 v21; // rdx
  unsigned int n; // ebx
  __int64 v23; // r13
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // r15
  bool v27; // al
  unsigned int v29; // r15d
  char *v30; // r13
  int v31; // ebx
  _DWORD *Pool2; // rax
  int *v33; // rax
  unsigned int v34; // eax
  unsigned int j; // r12d
  __int64 v36; // rdi
  _QWORD *v37; // rax
  __int64 v38; // r15
  __int64 v39; // r13
  __int64 v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int128 v43; // xmm0
  unsigned int v44; // esi
  __int64 v45; // r15
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  unsigned int k; // ebx
  __int64 v51; // r10
  __int64 v52; // rcx
  unsigned int v53; // r9d
  __int64 v54; // rdx
  __int64 v55; // r8
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v57; // rbx
  __int64 v58; // rdi
  int v59; // edx
  __int64 v60; // rcx
  __int64 v61; // rax
  unsigned int v62; // [rsp+20h] [rbp-68h]
  int v63; // [rsp+28h] [rbp-60h]
  int v64; // [rsp+2Ch] [rbp-5Ch]
  int *v65; // [rsp+30h] [rbp-58h]
  int v67; // [rsp+98h] [rbp+10h]
  unsigned int v68; // [rsp+98h] [rbp+10h]
  int v69; // [rsp+98h] [rbp+10h]
  unsigned int v70; // [rsp+A0h] [rbp+18h]
  unsigned int v71; // [rsp+A8h] [rbp+20h]

  v1 = a1;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  if ( PpmPlatformStates && !*(_BYTE *)(v1 + 40) )
  {
    v10 = -1073741431;
    goto LABEL_16;
  }
  v2 = *(unsigned int *)(v1 + 4);
  if ( !(_DWORD)v2 )
  {
LABEL_15:
    v10 = -1073741811;
LABEL_16:
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    return v10;
  }
  PpmIdleUpdatePlatformDependencies(v1);
  v3 = KeNumberProcessors_0;
  v4 = 0LL;
  v71 = KeNumberProcessors_0;
  v5 = 1;
  while ( (unsigned int)v4 < *(_DWORD *)(v1 + 4) )
  {
    if ( *(_DWORD *)(v1 + 48 * v4 + 64) > (unsigned int)KeNumberProcessors_0 )
    {
      goto LABEL_15;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  v6 = 0;
  for ( i = 0; ; ++i )
  {
    v67 = v6;
    if ( i >= v3 )
    {
      break;
    }
    v8 = *(_QWORD *)(KeGetPrcb(i) + 35008);
    if ( !v8 )
    {
      goto LABEL_15;
    }
    v6 += *(_DWORD *)(v8 + 40);
  }
  v9 = PpmPlatformStates;
  if ( !PpmPlatformStates )
  {
    v29 = (unsigned int)PpmIdleVetoList;
    v30 = 0LL;
    v31 = *(_DWORD *)(v1 + 4);
    if ( !PpmIdleVetoList
      || (v29 = *((_DWORD *)PpmIdleVetoList + 1)) == 0
      || (v30 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (v2 * v29) << 6, 'iMPP')) != 0LL )
    {
      v70 = (448 * v2 + 71) & 0xFFFFFFF8;
      v68 = v70 + 24 * v31 * (v67 + 2 * v3);
      v64 = (4 * v2 + 15) & 0xFFFFFFF8;
      v63 = (1032 * v2 + 47 + v68) & 0xFFFFFFF8;
      Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v63 + v3 * v64, 'iMPP');
      v9 = (__int64)Pool2;
      if ( Pool2 )
      {
        *Pool2 = v2;
        Pool2[1] = v3;
        v62 = v70 + 24 * v3 * v31;
        *((_QWORD *)Pool2 + 2) = *(_QWORD *)(v1 + 8);
        *((_QWORD *)Pool2 + 3) = *(_QWORD *)(v1 + 16);
        *((_QWORD *)Pool2 + 4) = *(_QWORD *)(v1 + 24);
        *((_QWORD *)Pool2 + 5) = *(_QWORD *)(v1 + 32);
        v33 = (_DWORD *)((char *)Pool2 + v68);
        *(_QWORD *)(v9 + 48) = v33;
        v65 = v33;
        v33[1] = v2;
        PpmResetPlatformIdleAccounting(v33);
        v34 = *(_DWORD *)(v1 + 4);
        if ( v34 )
        {
          for ( j = 0; j < v34; ++j )
          {
            v36 = 448LL * j;
            *(_WORD *)(v36 + v9 + 121) = 257;
            *(_WORD *)(v36 + v9 + 128) = 1;
            *(_WORD *)(v36 + v9 + 130) = 32;
            *(_DWORD *)(v36 + v9 + 132) = 0;
            memset_0((void *)(v36 + v9 + 136), 0, 0x100uLL);
            KeQueryActiveProcessorAffinity2((struct _KAFFINITY_EX *)(v36 + v9 + 128));
            v37 = (_QWORD *)(v36 + v9 + 88);
            *(_QWORD *)(v36 + v9 + 96) = v37;
            *v37 = v37;
            *(_BYTE *)(v36 + v9 + 104) = 7;
            if ( PpmIdleIsStateDisabled(0, j) )
            {
              *(_DWORD *)(v36 + v9 + 80) = 0x80000000;
            }
            if ( v29 )
            {
              if ( j == *(_DWORD *)(v1 + 4) - 1 )
              {
                *(_BYTE *)(v36 + v9 + 105) = 1;
              }
              *(_QWORD *)(v36 + v9 + 112) = v30;
              v30 += 64 * (unsigned __int64)v29;
              *(_DWORD *)(v36 + v9 + 108) = v29;
              *(_QWORD *)&v65[258 * j + 58] = v36 + v9 + 80;
            }
            v34 = *(_DWORD *)(v1 + 4);
          }
          v3 = v71;
        }
        v38 = 0LL;
        v39 = v9 + v70;
        v40 = v9 + v62;
        v69 = 0;
        if ( v34 )
        {
          v41 = 24LL * v3;
          do
          {
            v42 = 448LL * (unsigned int)v38;
            v43 = *(_OWORD *)(v1 + 48 * v38 + 72);
            *(_QWORD *)(v9 + v42 + 408) = v39;
            v39 += v41;
            *(_DWORD *)(v9 + v42 + 124) = v3;
            *(_OWORD *)(v9 + v42 + 392) = v43;
            if ( v3 )
            {
              v44 = 0;
              v45 = 448LL * (unsigned int)v38;
              do
              {
                v46 = *(_QWORD *)(v9 + v45 + 408);
                v47 = *(_QWORD *)(KeGetPrcb(v44) + 35008);
                v48 = 3LL * v44;
                *(_DWORD *)(v46 + 8 * v48) = v44++;
                v49 = *(_DWORD *)(v47 + 40);
                *(_QWORD *)(v46 + 8 * v48 + 16) = v40;
                *(_DWORD *)(v46 + 8 * v48 + 8) = v49;
                v40 += 24LL * *(unsigned int *)(v47 + 40);
              }
              while ( v44 < v3 );
              v1 = a1;
              LODWORD(v38) = v69;
              v41 = 24LL * v3;
            }
            v38 = (unsigned int)(v38 + 1);
            v69 = v38;
          }
          while ( (unsigned int)v38 < *(_DWORD *)(v1 + 4) );
        }
        for ( k = 0; k < v3; ++k )
        {
          v51 = *(_QWORD *)(KeGetPrcb(k) + 35008);
          *(_QWORD *)(v51 + 992) = v9 + v63 + k * v64;
          *(_DWORD *)(v51 + 1016) = *(_DWORD *)(v1 + 4);
          *(_QWORD *)(v51 + 1024) = v40;
          v52 = *(unsigned int *)(v1 + 4);
          v40 += 24 * v52;
          if ( (_DWORD)v52 )
          {
            v53 = 0;
            do
            {
              v54 = *(_QWORD *)(v51 + 1024);
              v55 = 3LL * ((unsigned int)v52 - v53 - 1);
              v52 = 448LL * v53;
              *(_DWORD *)(v54 + 8 * v55 + 4) = v53++;
              *(_DWORD *)(v54 + 8 * v55 + 8) = *(_DWORD *)(v9 + v52 + 124);
              *(_QWORD *)(v54 + 8 * v55 + 16) = *(_QWORD *)(v9 + v52 + 408);
              LODWORD(v52) = *(_DWORD *)(v1 + 4);
            }
            while ( v53 < (unsigned int)v52 );
          }
        }
        goto LABEL_17;
      }
      ExFreePoolWithTag(v30, 'iMPP');
    }
    v10 = -1073741670;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(PpmPlatformStates + 4) != v3 || *(_DWORD *)PpmPlatformStates != (_DWORD)v2 )
  {
    goto LABEL_15;
  }
LABEL_17:
  v11 = 0LL;
  if ( *(_DWORD *)(v1 + 4) )
  {
    do
    {
      v12 = 448LL * (unsigned int)v11;
      v13 = 0LL;
      v14 = 48 * v11;
      *(_DWORD *)(v12 + v9 + 72) = *(_DWORD *)(v1 + 48 * v11 + 56);
      for ( *(_DWORD *)(v12 + v9 + 76) = *(_DWORD *)(v1 + 48 * v11 + 60);
            (unsigned int)v13 < *(_DWORD *)(v1 + v14 + 64);
            v13 = (unsigned int)(v13 + 1) )
      {
        v15 = *(_QWORD *)(v1 + v14 + 88);
        v16 = *(_QWORD *)(v12 + v9 + 408);
        v17 = 3LL * *(unsigned int *)(v15 + 8 * v13);
        v18 = *(_DWORD *)(v16 + 24LL * *(unsigned int *)(v15 + 8 * v13) + 8);
        if ( v18 )
        {
          for ( m = 0; m < v18; ++m )
          {
            v20 = *(_QWORD *)(v16 + 8 * v17 + 16);
            v21 = 3LL * (v18 - m - 1);
            *(_OWORD *)(v20 + 8 * v21) = 0LL;
            *(_QWORD *)(v20 + 8 * v21 + 16) = 0LL;
            *(_DWORD *)(v20 + 8 * v21 + 4) = m;
            if ( !*(_BYTE *)(v1 + v14 + 52) && m == *(unsigned __int8 *)(v1 + v14 + 53) )
            {
              *(_BYTE *)(v20 + 24LL * (v18 - m - 1) + 1) = 1;
            }
            if ( m >= *(unsigned __int8 *)(v15 + 8 * v13 + 4) )
            {
              *(_BYTE *)(v20 + 24LL * (v18 - m - 1) + 2) = 1;
              if ( !*(_BYTE *)(v15 + 8 * v13 + 6) )
              {
                *(_BYTE *)(v20 + 24LL * (v18 - m - 1)) = 1;
              }
            }
            v18 = *(_DWORD *)(v16 + 8 * v17 + 8);
          }
        }
      }
      if ( *(_BYTE *)(v1 + v14 + 52) )
      {
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(v14 + v1 + 48));
        v57 = *(_QWORD *)(v12 + v9 + 408);
        v58 = 3LL * ProcessorIndexFromNumber;
        memset_0(
          *(void **)(v57 + 24LL * ProcessorIndexFromNumber + 16),
          0,
          24LL * *(unsigned int *)(v57 + 24LL * ProcessorIndexFromNumber + 8));
        v59 = *(unsigned __int8 *)(v1 + v14 + 53);
        v60 = 3LL * (unsigned int)(*(_DWORD *)(v57 + 8 * v58 + 8) - v59 - 1);
        v61 = *(_QWORD *)(v57 + 8 * v58 + 16);
        *(_DWORD *)(v61 + 8 * v60 + 4) = v59;
        *(_BYTE *)(v61 + 8 * v60 + 1) = 1;
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < *(_DWORD *)(v1 + 4) );
    v3 = v71;
  }
  for ( n = 0; n < v3; ++n )
  {
    v23 = *(_QWORD *)(KeGetPrcb(n) + 35008);
    v24 = *(_DWORD *)(v23 + 1016);
    if ( v24 )
    {
      v25 = 0LL;
      do
      {
        v26 = 24LL * (v24 - (unsigned int)v25 - 1);
        v27 = !*(_BYTE *)(v1 + 48 * v25 + 52)
           || KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(v1 + 48 * v25 + 48)) == n;
        v25 = (unsigned int)(v25 + 1);
        *(_BYTE *)((v26 | 1) + *(_QWORD *)(v23 + 1024)) = v27;
        v24 = *(_DWORD *)(v23 + 1016);
      }
      while ( (unsigned int)v25 < v24 );
    }
  }
  if ( !PpmPlatformStates )
  {
    PpmEnableCoordinatedIdleStates((unsigned int *)v9, 0);
    v5 = 0;
  }
  v10 = 0;
  if ( v5 )
  {
    goto LABEL_16;
  }
  return v10;
}
