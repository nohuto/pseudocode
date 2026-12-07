/*
 * XREFs of HvlpSelectVpSet
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     __security_check_cookie
 *     HviGetImplementationLimits
 *     HvlIsSingleGroupRequired
 *     HvlpComputeLpComparisonMetrics
 *     HvlpLpComparison
 *     memset_0
 */

__int64 __fastcall HvlpSelectVpSet(unsigned int a1, __int64 a2)
{
  char v3; // r14
  char v4; // r15
  unsigned int i; // esi
  unsigned int j; // edx
  __int64 v8; // rcx
  unsigned int v9; // esi
  unsigned int v10; // ecx
  unsigned int v11; // ebp
  unsigned int v12; // ecx
  __int64 v13; // rdx
  unsigned int v14; // r9d
  unsigned int k; // edx
  char IsSingleGroupRequired; // al
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned __int64 v19; // r11
  int v20; // ebp
  unsigned int v21; // r11d
  int v22; // r8d
  unsigned int v23; // ecx
  int v24; // r9d
  unsigned int v25; // ecx
  unsigned int v26; // r8d
  unsigned int m; // r8d
  unsigned __int64 v28; // r9
  unsigned int v29; // edx
  unsigned int n; // esi
  unsigned int v31; // r9d
  unsigned int ii; // edx
  __int64 jj; // r8
  __int64 v34; // rcx
  unsigned int kk; // esi
  char v36; // al
  unsigned int mm; // edx
  unsigned int v38; // ecx
  __int128 v40; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v41[64]; // [rsp+40h] [rbp-98h] BYREF

  HvlpMinrootConfigurationError = 0;
  v3 = 0;
  v40 = 0LL;
  v4 = 0;
  HviGetImplementationLimits(&v40);
  if ( (HvlpFlags & 0x800000) != 0 && (HvlpRootFlags & 0x800) == 0 )
  {
    v3 = 1;
    for ( i = 0; i < a1; ++i )
    {
      HvlpComputeLpComparisonMetrics(a1, a2, i);
      if ( *(_BYTE *)(a2 + 40LL * i + 2) && !*(_DWORD *)(a2 + 40LL * i + 28) )
      {
        v3 = 0;
        break;
      }
    }
  }
  for ( j = 0; j < a1; ++j )
  {
    v8 = 5LL * j;
    *(_WORD *)(a2 + 8 * v8 + 12) = *(_WORD *)(a2 + 40LL * j + 8);
    *(_WORD *)(a2 + 8 * v8) = 1;
    if ( (HvlpRootFlags & 0x800) != 0 )
    {
      *(_BYTE *)(a2 + 40LL * j + 3) = 0;
    }
    else
    {
      *(_BYTE *)(a2 + 40LL * j + 3) = *(_BYTE *)(a2 + 40LL * j + 2);
    }
  }
  if ( !v3 )
  {
    goto LABEL_63;
  }
  if ( (KeRootProcPerNodeSpecified & 1) != 0 )
  {
    KeRootProcPerNodeSpecified = 0;
    HvlpMinrootConfigurationError = 1;
  }
  if ( (KeRootProcPerCoreSpecified & 1) != 0 )
  {
    KeRootProcPerCoreSpecified = 0;
    HvlpMinrootConfigurationError = 1;
  }
  if ( (KeRootProcSpecified & 1) != 0 )
  {
    HvlpMinrootConfigurationError = 1;
    ++KeRootProcSpecified;
  }
  v9 = KeRootProcNumaNodesSpecified;
  if ( KeRootProcNumaNodesSpecified )
  {
    v10 = 0;
    do
    {
      if ( *((_WORD *)&KeRootProcNumaNodes + v10) == *(_WORD *)(a2 + 8) )
      {
        break;
      }
      ++v10;
    }
    while ( v10 < KeRootProcNumaNodesSpecified );
    if ( v10 == KeRootProcNumaNodesSpecified )
    {
      v9 = 0;
      KeRootProcNumaNodesSpecified = 0;
      HvlpMinrootConfigurationError = 1;
    }
  }
  if ( !KeRootProcSpecified )
  {
    goto LABEL_51;
  }
  memset_0(v41, 0, sizeof(v41));
  v11 = 0;
  if ( !v9 )
  {
    v9 = (unsigned __int16)KeNumberNodes;
  }
  v12 = 0;
  if ( !v9 )
  {
LABEL_44:
    if ( KeRootProcNumaNodesSpecified )
    {
      KeRootProcNumaNodesSpecified = 0;
      HvlpMinrootConfigurationError = 1;
    }
    goto LABEL_51;
  }
  do
  {
    if ( KeRootProcNumaNodesSpecified )
    {
      v13 = *((unsigned __int16 *)&KeRootProcNumaNodes + v12);
      if ( (unsigned __int16)v13 >= 0x40u || v41[v13] )
      {
        goto LABEL_42;
      }
      v14 = *((unsigned __int16 *)&KeRootProcNumaNodes + v12);
      v41[v13] = 1;
    }
    else
    {
      v14 = v12;
    }
    for ( k = 0; k < a1; ++k )
    {
      if ( *(_BYTE *)(a2 + 40LL * k + 2) && *(unsigned __int16 *)(a2 + 40LL * k + 8) == v14 )
      {
        ++v11;
        break;
      }
    }
LABEL_42:
    ++v12;
  }
  while ( v12 < v9 );
  v4 = 0;
  if ( !v11 )
  {
    goto LABEL_44;
  }
  if ( KeRootProcSpecified <= v11 )
  {
    IsSingleGroupRequired = HvlIsSingleGroupRequired();
    HvlpMinrootConfigurationError = 1;
    if ( IsSingleGroupRequired )
    {
      KeRootProcSpecified = 64;
      if ( v11 >= 0x40 )
      {
        LOWORD(KeRootProcNumaNodes) = *(_WORD *)(a2 + 8);
        KeRootProcNumaNodesSpecified = 1;
      }
    }
    else
    {
      KeRootProcSpecified = 0;
    }
  }
LABEL_51:
  if ( KeRootProcNumaNodeLpsSpecified )
  {
    if ( KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(a2 + 8)]
      && _bittest64((const signed __int64 *)qword_140FC7D48[2 * *(unsigned __int16 *)(a2 + 8)], 0) )
    {
      v17 = 1;
      v18 = -KeGetCurrentPrcb()->LogicalProcessorsPerCore;
      while ( v17 < a1 )
      {
        if ( (v18 & *(_DWORD *)(a2 + 40LL * v17 + 4)) == (v18 & *(_DWORD *)(a2 + 4)) )
        {
          v19 = *(unsigned int *)(a2 + 40LL * v17 + 36);
          if ( v19 >= KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(a2 + 8)]
            || !_bittest64(
                  (const signed __int64 *)(qword_140FC7D48[2 * *(unsigned __int16 *)(a2 + 8)] + 8 * (v19 >> 6)),
                  *(_DWORD *)(a2 + 40LL * v17 + 36) & 0x3F) )
          {
            goto LABEL_60;
          }
        }
        ++v17;
      }
    }
    else
    {
LABEL_60:
      if ( HvlIsSingleGroupRequired() )
      {
        LOWORD(KeRootProcNumaNodes) = *(_WORD *)(a2 + 8);
        KeRootProcSpecified = 64;
        KeRootProcNumaNodesSpecified = 1;
      }
      KeRootProcNumaNodeLpsSpecified = 0;
      HvlpMinrootConfigurationError = 1;
    }
  }
LABEL_63:
  *(_BYTE *)(a2 + 1) = 1;
  v20 = 1;
  *(_BYTE *)(a2 + 3) = 1;
  while ( 2 )
  {
    v21 = 0;
    if ( a1 )
    {
      while ( 2 )
      {
        if ( *(_BYTE *)(a2 + 40LL * v21) )
        {
          if ( *(_BYTE *)(a2 + 40LL * v21 + 1) || !*(_BYTE *)(a2 + 40LL * v21 + 2) || v20 == (_DWORD)v40 )
          {
            goto LABEL_93;
          }
          if ( KeRootProcPerNodeSpecified )
          {
            v22 = 0;
            v23 = 0;
            do
            {
              if ( *(_BYTE *)(a2 + 40LL * v23 + 1) && *(_WORD *)(a2 + 40LL * v23 + 8) == *(_WORD *)(a2 + 40LL * v21 + 8) )
              {
                ++v22;
              }
              ++v23;
            }
            while ( v23 < a1 );
            if ( v22 == KeRootProcPerNodeSpecified )
            {
              goto LABEL_93;
            }
          }
          if ( KeRootProcPerCoreSpecified )
          {
            v24 = 0;
            v25 = 0;
            v26 = -KeGetCurrentPrcb()->LogicalProcessorsPerCore;
            do
            {
              if ( *(_BYTE *)(a2 + 40LL * v25 + 1)
                && (v26 & *(_DWORD *)(a2 + 40LL * v25 + 4)) == (v26 & *(_DWORD *)(a2 + 40LL * v21 + 4)) )
              {
                ++v24;
              }
              ++v25;
            }
            while ( v25 < a1 );
            if ( v24 == KeRootProcPerCoreSpecified )
            {
              goto LABEL_93;
            }
          }
          if ( KeRootProcNumaNodesSpecified )
          {
            for ( m = 0; m < KeRootProcNumaNodesSpecified; ++m )
            {
              if ( *((_WORD *)&KeRootProcNumaNodes + m) == *(_WORD *)(a2 + 40LL * v21 + 12) )
              {
                goto LABEL_88;
              }
            }
LABEL_93:
            *(_BYTE *)(a2 + 40LL * v21) = 0;
          }
          else
          {
LABEL_88:
            if ( KeRootProcSpecified && v20 == KeRootProcSpecified )
            {
              goto LABEL_93;
            }
            if ( KeRootProcNumaNodeLpsSpecified )
            {
              v28 = *(unsigned int *)(a2 + 40LL * v21 + 36);
              if ( v28 >= KeRootProcNumaNodeLps[2 * *(unsigned __int16 *)(a2 + 40LL * v21 + 8)]
                || !_bittest64(
                      (const signed __int64 *)(qword_140FC7D48[2 * *(unsigned __int16 *)(a2 + 40LL * v21 + 8)]
                                             + 8 * (v28 >> 6)),
                      *(_DWORD *)(a2 + 40LL * v21 + 36) & 0x3F) )
              {
                goto LABEL_93;
              }
            }
          }
        }
        if ( ++v21 >= a1 )
        {
          v29 = 0;
          while ( !*(_BYTE *)(a2 + 40LL * v29) )
          {
            if ( ++v29 >= a1 )
            {
              goto LABEL_100;
            }
          }
          goto LABEL_101;
        }
        continue;
      }
    }
    v29 = 0;
LABEL_100:
    if ( v29 != a1 )
    {
LABEL_101:
      for ( n = 0; n < a1; ++n )
      {
        if ( *(_BYTE *)(a2 + 40LL * n) )
        {
          HvlpComputeLpComparisonMetrics(a1, a2, n);
        }
      }
      v31 = -1;
      for ( ii = 0; ii < a1; ++ii )
      {
        if ( *(_BYTE *)(a2 + 40LL * ii) )
        {
          v31 = ii;
          break;
        }
      }
      for ( jj = v31 + 1; (unsigned int)jj < a1; jj = (unsigned int)(jj + 1) )
      {
        if ( *(_BYTE *)(a2 + 40 * jj) )
        {
          if ( (unsigned int)HvlpLpComparison(5 * jj, a2, jj, v31) == -1 )
          {
            v31 = jj;
          }
        }
      }
      ++v20;
      v34 = 5LL * v31;
      *(_BYTE *)(a2 + 8 * v34 + 1) = 1;
      *(_BYTE *)(a2 + 8 * v34 + 3) = 1;
      continue;
    }
    break;
  }
  if ( v3 )
  {
    for ( kk = 1; kk < a1; ++kk )
    {
      if ( *(_BYTE *)(a2 + 40LL * kk + 1) )
      {
        HvlpComputeLpComparisonMetrics(a1, a2, kk);
        if ( !*(_DWORD *)(a2 + 40LL * kk + 28) )
        {
          *(_BYTE *)(a2 + 40LL * kk + 1) = 0;
          v36 = 0;
          if ( (HvlpRootFlags & 0x800) == 0 )
          {
            v36 = *(_BYTE *)(a2 + 40LL * kk + 2);
          }
          *(_BYTE *)(a2 + 40LL * kk + 3) = v36;
          v4 = 1;
          HvlpMinrootConfigurationError = 1;
        }
      }
    }
  }
  if ( !KeRootProcNumaNodesSpecified && !KeRootProcNumaNodeLpsSpecified && !v4 )
  {
    for ( mm = 0; mm < a1; ++mm )
    {
      if ( *(_BYTE *)(a2 + 40LL * mm + 2) )
      {
        v38 = 0;
        if ( a1 )
        {
          while ( *(_WORD *)(a2 + 40LL * v38 + 8) != *(_WORD *)(a2 + 40LL * mm + 8) || !*(_BYTE *)(a2 + 40LL * v38 + 1) )
          {
            if ( ++v38 >= a1 )
            {
              goto LABEL_135;
            }
          }
        }
        else
        {
LABEL_135:
          if ( v38 == a1 )
          {
            return 3221225473LL;
          }
        }
      }
    }
  }
  return 0LL;
}
