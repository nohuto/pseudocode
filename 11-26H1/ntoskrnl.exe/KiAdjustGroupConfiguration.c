/*
 * XREFs of KiAdjustGroupConfiguration
 * Callers:
 *     KiAllocateProcessorNumber
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     qsort
 */

void __fastcall KiAdjustGroupConfiguration(__int64 a1)
{
  unsigned __int16 v2; // r8
  unsigned __int16 i; // dx
  __int64 v4; // rcx
  unsigned __int16 v5; // bx
  unsigned __int16 j; // dx
  __int64 v7; // rcx
  unsigned __int16 k; // r11
  __int64 v9; // r10
  int v10; // r9d
  __int64 v11; // rdx
  int v12; // r8d
  unsigned int v13; // ecx
  __int16 v14; // cx
  unsigned __int16 v15; // r8
  unsigned __int16 m; // dx
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned __int16 v19; // dx
  char v20; // cl
  __int64 v21; // rcx
  _QWORD *Pool2; // rdi
  unsigned __int16 v23; // r9
  unsigned __int16 v24; // bx
  unsigned __int16 n; // dx
  __int64 v26; // r8
  __int64 v27; // rax
  unsigned __int16 ii; // dx
  __int64 v29; // rax
  char v30; // bp
  unsigned __int16 jj; // r8
  unsigned __int16 v32; // r9
  unsigned __int16 kk; // dx
  __int64 v34; // rcx
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned __int16 v37; // dx
  __int64 v38; // r10
  __int16 v39; // r9
  unsigned __int16 v40; // cx
  unsigned int v41; // r11d
  unsigned int v42; // eax
  unsigned __int16 mm; // r8
  __int64 v44; // rdx
  _DWORD v45[64]; // [rsp+20h] [rbp-128h] BYREF

  memset_0(v45, 0, 0x80uLL);
  if ( (*(_BYTE *)(a1 + 5) & 4) == 0 )
  {
    v2 = KiMaximumGroups;
    for ( i = 0; i < v2; v45[v4] = KiMaximumGroupSize )
    {
      v4 = i++;
    }
    v5 = KiSubNodeCount;
    for ( j = 0; j < v5; ++j )
    {
      if ( (*(_BYTE *)(KiSubNodeConfigBlock + 24LL * j + 5) & 1) != 0 )
      {
        v7 = *(unsigned __int16 *)(KiSubNodeConfigBlock + 24LL * j + 6);
        v45[v7] -= *(unsigned __int8 *)(KiSubNodeConfigBlock + 24LL * j + 4);
      }
    }
    for ( k = 0; k < v5; ++k )
    {
      v9 = KiSubNodeConfigBlock + 24LL * k;
      if ( (*(_BYTE *)(v9 + 5) & 7) == 3 && !*(_QWORD *)(v9 + 16) )
      {
        v10 = *(unsigned __int8 *)(a1 + 4);
        v11 = KiSubNodeConfigBlock + 24LL * k;
        v12 = *(unsigned __int8 *)(v9 + 4);
        if ( (unsigned __int8)v12 > (unsigned __int8)v10 )
        {
          v11 = a1;
        }
        v13 = *(unsigned __int8 *)(v9 + 4) - v10;
        if ( (unsigned __int8)v12 <= (unsigned __int8)v10 )
        {
          v13 = *(unsigned __int8 *)(a1 + 4) - v12;
        }
        if ( v45[*(unsigned __int16 *)(v11 + 6)] >= v13 )
        {
          v14 = *(_WORD *)(v9 + 6);
          *(_WORD *)(v9 + 6) = *(_WORD *)(a1 + 6);
          *(_BYTE *)(a1 + 5) |= 2u;
          *(_WORD *)(a1 + 6) = v14;
          *(_BYTE *)(v9 + 5) &= ~2u;
          return;
        }
      }
    }
    v15 = KiMaximumGroups;
    for ( m = 0; m < v15; v45[v17 + 32] = KiMaximumGroupSize )
    {
      v17 = m++;
    }
    v18 = (unsigned __int16)KiSubNodeCount;
    v19 = 0;
    if ( KiSubNodeCount )
    {
      do
      {
        v20 = *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v19 + 5);
        if ( (v20 & 1) != 0 && ((v20 & 4) != 0 || *(_QWORD *)(KiSubNodeConfigBlock + 24LL * v19 + 16)) )
        {
          v21 = *(unsigned __int16 *)(KiSubNodeConfigBlock + 24LL * v19 + 6);
          v45[v21 + 32] -= *(unsigned __int8 *)(KiSubNodeConfigBlock + 24LL * v19 + 4);
        }
        ++v19;
      }
      while ( v19 < (unsigned __int16)v18 );
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v18, 'CGAK');
    if ( Pool2 )
    {
      v23 = KiSubNodeCount;
      v24 = 0;
      for ( n = 0; n < v23; ++n )
      {
        v26 = KiSubNodeConfigBlock + 24LL * n;
        if ( (*(_BYTE *)(v26 + 5) & 5) == 1 && !*(_QWORD *)(v26 + 16) )
        {
          v27 = v24++;
          Pool2[v27] = v26;
        }
      }
      qsort(Pool2, v24, 8uLL, KiCompareSubNodeConfigurationCapacity);
      for ( ii = 0; ii < v24; *(_WORD *)(Pool2[v29] + 8LL) = *(_WORD *)(Pool2[v29] + 6LL) )
      {
        v29 = ii++;
      }
      v30 = 0;
      for ( jj = 0; jj < (unsigned __int16)KiActiveGroups; ++jj )
      {
        v32 = KiMaximumGroups;
        for ( kk = 0; kk < v32; v45[v34] = v45[v34 + 32] )
        {
          v34 = kk++;
        }
        v35 = *(unsigned __int8 *)(a1 + 4);
        v36 = v45[jj];
        if ( v36 >= v35 )
        {
          *(_WORD *)(a1 + 6) = jj;
          v45[jj] = v36 - v35;
          v37 = 0;
          if ( v24 )
          {
            while ( 1 )
            {
              v38 = Pool2[v37];
              if ( v38 != a1 )
              {
                v39 = KiMaximumGroups;
                v40 = 0;
                if ( KiMaximumGroups )
                {
                  v41 = *(unsigned __int8 *)(v38 + 4);
                  do
                  {
                    v42 = v45[v40];
                    if ( v42 >= v41 )
                    {
                      *(_WORD *)(v38 + 6) = v40;
                      v45[v40] = v42 - v41;
                    }
                    v39 = KiMaximumGroups;
                    ++v40;
                  }
                  while ( v40 < (unsigned __int16)KiMaximumGroups );
                }
                if ( v40 == v39 )
                {
                  break;
                }
              }
              if ( ++v37 >= v24 )
              {
                goto LABEL_49;
              }
            }
          }
          else
          {
LABEL_49:
            if ( v37 == v24 )
            {
              v30 = 1;
              break;
            }
          }
        }
      }
      for ( mm = 0; mm < v24; *(_WORD *)(v44 + 8) = 0 )
      {
        v44 = Pool2[mm];
        if ( v30 )
        {
          *(_BYTE *)(v44 + 5) = (*(_WORD *)(v44 + 6) < (unsigned __int16)KiActiveGroups ? 2 : 0) | *(_BYTE *)(v44 + 5) & 0xFD;
        }
        else
        {
          *(_WORD *)(v44 + 6) = *(_WORD *)(v44 + 8);
        }
        ++mm;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
  }
}
