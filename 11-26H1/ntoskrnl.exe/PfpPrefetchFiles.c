/*
 * XREFs of PfpPrefetchFiles
 * Callers:
 *     PfpPrefetchRequestPerform
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmPrefetchPagesEx
 *     PfpCheckPrefetchAbort
 *     PfpFileBuildReadSupport
 *     PfpReadSupportCleanup
 *     PfpReadSupportInitialize
 */

__int64 __fastcall PfpPrefetchFiles(__int64 *a1, char a2)
{
  __int64 v2; // rbx
  __int64 *v3; // r15
  char v4; // r12
  unsigned int v5; // esi
  int v6; // r14d
  unsigned int v7; // ebx
  __int64 v8; // r9
  int v9; // r8d
  unsigned int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // r10d
  int v15; // ebp
  __int64 v16; // r9
  char *Pool2; // rax
  char *v18; // r14
  signed int v19; // esi
  __int64 v20; // rdi
  __int64 v21; // r13
  __int64 v22; // rbp
  _DWORD *v23; // rdx
  __int64 v24; // r15
  __int64 v25; // rdx
  char v26; // r8
  int v27; // r11d
  int v28; // r10d
  __int64 i; // rdi
  __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // ecx
  int j; // edi
  __int64 v34; // rdi
  int v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+40h] [rbp-58h]
  int v39; // [rsp+B0h] [rbp+18h]
  int v40; // [rsp+B8h] [rbp+20h]

  v2 = *a1;
  v3 = a1;
  v36 = *a1;
  v4 = a2;
  v5 = *(_DWORD *)(*a1 + 8);
  v6 = ((SharedUserData.TickCount.High1Time * SharedUserData.TickCountMultiplier) << 8)
     + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24);
  v40 = *(_WORD *)(*a1 + 30) & 7;
  if ( !v5 )
  {
    goto LABEL_2;
  }
  v15 = 0;
  v34 = *(_QWORD *)(v2 + 32);
  v16 = 0LL;
  v39 = 0;
  v35 = *(_DWORD *)(*a1 + 28);
  do
  {
    if ( (*(_QWORD *)(v3[2] + ((unsigned __int64)(unsigned int)v16 << 6) + 24) & 0x400000000LL) != 0 )
    {
      v11 = *(_DWORD *)(v34 + 40 * v16 + 12);
      if ( v11 >> 1 )
      {
        v12 = 0LL;
        while ( 1 )
        {
          v13 = *(_QWORD *)(v34 + 40 * v16 + 16);
          v14 = *(_DWORD *)(v13 + 48 * v12);
          if ( (v14 & 0xA) != 0 || !*(_DWORD *)(v13 + 48 * v12 + 16) )
          {
            goto LABEL_15;
          }
          if ( a2 )
          {
            if ( (v14 & 1) == 0 )
            {
              goto LABEL_15;
            }
          }
          else
          {
            ++*(_DWORD *)(v2 + 84);
            v11 = *(_DWORD *)(v34 + 40 * v16 + 12);
          }
          ++v15;
LABEL_15:
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= v11 >> 1 )
          {
            v39 = v15;
            break;
          }
        }
      }
    }
    v16 = (unsigned int)(v16 + 1);
  }
  while ( (unsigned int)v16 < v5 );
  if ( !v15 )
  {
LABEL_2:
    v7 = -1073741275;
    goto LABEL_3;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v15 << 6), 'ASfP');
  v18 = Pool2;
  if ( Pool2 )
  {
    v19 = 0;
    memset_0(Pool2, 0, (unsigned int)(v15 << 6));
    v20 = 0LL;
    if ( !*(_DWORD *)(v2 + 8) )
    {
      goto LABEL_21;
    }
    do
    {
      if ( (*(_QWORD *)(v3[2] + ((unsigned __int64)(unsigned int)v20 << 6) + 24) & 0x400000000LL) != 0 )
      {
        v21 = *(_QWORD *)(v2 + 32);
        v22 = 0LL;
        if ( *(_DWORD *)(v21 + 40 * v20 + 12) >> 1 )
        {
          do
          {
            v23 = (_DWORD *)(*(_QWORD *)(v21 + 40 * v20 + 16) + 48 * v22);
            if ( (*v23 & 0xA) == 0 && v23[4] && (!a2 || (*v23 & 1) != 0) )
            {
              v24 = (__int64)&v18[56 * v19];
              PfpReadSupportInitialize(v24);
              if ( (int)PfpFileBuildReadSupport(a1, v25, v20, v26, v24) < 0 )
              {
                PfpReadSupportCleanup(a1[5], v24);
                PfpReadSupportInitialize(v24);
              }
              else
              {
                ++v19;
              }
            }
            v22 = (unsigned int)(v22 + 1);
          }
          while ( (unsigned int)v22 < *(_DWORD *)(v21 + 40 * v20 + 12) >> 1 );
          v2 = v36;
          v3 = a1;
        }
      }
      v20 = (unsigned int)(v20 + 1);
    }
    while ( (unsigned int)v20 < *(_DWORD *)(v2 + 8) );
    if ( v19 )
    {
      if ( PfpCheckPrefetchAbort(v3) )
      {
        v4 = a2;
        v7 = -1073741248;
      }
      else
      {
        v27 = 0;
        v28 = 0;
        for ( i = (__int64)&v18[56 * v39]; v28 < v19; ++v28 )
        {
          v30 = 56LL * v28;
          **(_QWORD **)&v18[v30] = *(_QWORD *)&v18[v30 + 16];
          *(_QWORD *)(i + 8LL * v28) = *(_QWORD *)&v18[v30];
          v31 = *(_QWORD *)&v18[v30];
          v32 = *(_DWORD *)(v31 + 8);
          v27 += v32;
          if ( v32 )
          {
            *(_QWORD *)(v31 + 16) |= v35 & 7 | (unsigned int)(8 * v40);
          }
        }
        v4 = a2;
        if ( a2 )
        {
          *(_DWORD *)(v2 + 100) += v27;
        }
        else
        {
          *(_DWORD *)(v2 + 96) += v27;
        }
        v7 = MmPrefetchPagesEx((unsigned int)v19, i, 0LL);
      }
      for ( j = 0; j < v19; ++j )
      {
        PfpReadSupportCleanup(v3[5], (__int64)&v18[56 * j]);
      }
    }
    else
    {
      v4 = a2;
LABEL_21:
      v7 = -1073741275;
    }
    ExFreePoolWithTag(v18, 0);
    v6 = ((SharedUserData.TickCount.High1Time * SharedUserData.TickCountMultiplier) << 8)
       + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24);
  }
  else
  {
    v6 = ((SharedUserData.TickCount.High1Time * SharedUserData.TickCountMultiplier) << 8)
       + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24);
    v7 = -1073741670;
  }
LABEL_3:
  v8 = *v3;
  v9 = ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
     + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24)
     - v6;
  if ( v4 )
  {
    *(_DWORD *)(v8 + 116) += v9;
  }
  else
  {
    *(_DWORD *)(v8 + 112) += v9;
  }
  return v7;
}
