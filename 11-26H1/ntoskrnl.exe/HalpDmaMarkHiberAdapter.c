/*
 * XREFs of HalpDmaMarkHiberAdapter
 * Callers:
 *     HaliLocateHiberRanges
 * Callees:
 *     HalpIommuDomainMarkHiberLogicalRange
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoSetHiberRange
 */

void __fastcall HalpDmaMarkHiberAdapter(PVOID MemoryMap)
{
  unsigned int v1; // r15d
  unsigned int i; // ebx
  __int64 v4; // rbp
  unsigned int v5; // edi
  KIRQL v6; // al
  __int64 v7; // rbx
  __int64 j; // rdi
  __int64 v9; // rbp
  unsigned int k; // ebx
  int v11; // ebp
  _QWORD *m; // rdi
  unsigned int *v13; // r8
  __int64 *n; // rbx
  __int64 ii; // rdi
  unsigned int v16; // ebp
  _QWORD *jj; // r14
  unsigned int *v18; // r8
  __int64 *kk; // rbx
  __int64 mm; // rbx
  unsigned int nn; // edi
  __int64 v22; // rax
  __int64 v23; // rcx
  void *v24; // r8
  KIRQL v25; // [rsp+60h] [rbp+8h]

  v1 = 0;
  if ( MemoryMap )
  {
    if ( HalpDmaHibernateAdapter )
    {
      for ( i = 0; i < HalpDmaHibernateRegisterSetIndex; ++i )
      {
        v4 = *((_QWORD *)&HalpDmaHibernateRegisterSets + 2 * i);
        v5 = *((_DWORD *)&HalpDmaHibernateRegisterSets + 4 * i + 2);
        if ( *((_DWORD *)HalpDmaHibernateAdapter + 130) )
        {
          HalpIommuDomainMarkHiberLogicalRange(
            MemoryMap,
            *(_QWORD *)(*((_QWORD *)HalpDmaHibernateAdapter + 64) + 40LL),
            **(_QWORD **)(v4 + 24),
            v5);
        }
        for ( ; v5; --v5 )
        {
          PoSetHiberRange(MemoryMap, 2u, (PVOID)v4, 0x48uLL, 'DlaH');
          v4 = *(_QWORD *)(v4 + 8);
        }
      }
    }
    v6 = KeAcquireSpinLockRaiseToDpc(&HalpDmaHibernateAdaptersLock);
    v7 = HalpDmaHibernateAdapters;
    v25 = v6;
    if ( (__int64 *)HalpDmaHibernateAdapters != &HalpDmaHibernateAdapters )
    {
      do
      {
        for ( j = 0LL; j != 2; ++j )
        {
          v9 = *(_QWORD *)(v7 + 8 * j - 32);
          if ( *(_DWORD *)(v7 + 232) )
          {
            HalpIommuDomainMarkHiberLogicalRange(
              MemoryMap,
              *(_QWORD *)(*(_QWORD *)(v7 + 224) + 40LL),
              **(_QWORD **)(v9 + 24),
              *(unsigned int *)(v7 + 4 * j - 16));
          }
          if ( *(_DWORD *)(v7 + 4 * j - 16) )
          {
            do
            {
              PoSetHiberRange(MemoryMap, 2u, (PVOID)v9, 0x48uLL, 'DlaH');
              v9 = *(_QWORD *)(v9 + 8);
              ++v1;
            }
            while ( v1 < *(_DWORD *)(v7 + 4 * j - 16) );
          }
          v1 = 0;
        }
        v7 = *(_QWORD *)v7;
      }
      while ( (__int64 *)v7 != &HalpDmaHibernateAdapters );
      v6 = v25;
    }
    KeReleaseSpinLock(&HalpDmaHibernateAdaptersLock, v6);
  }
  else
  {
    if ( HalpDmaHibernateAdapter )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpDmaHibernateAdapter, 0x290uLL, 0);
      for ( k = 0; k < HalpDmaHibernateRegisterSetIndex; ++k )
      {
        v11 = *((_DWORD *)&HalpDmaHibernateRegisterSets + 4 * k + 2);
        for ( m = (_QWORD *)*((_QWORD *)&HalpDmaHibernateRegisterSets + 2 * k); v11; --v11 )
        {
          PoSetHiberRange(0LL, 0x14000u, (PVOID)(*m >> 12), 1uLL, 'DlaH');
          m = (_QWORD *)m[1];
        }
      }
      v13 = (unsigned int *)*((_QWORD *)HalpDmaHibernateAdapter + 38);
      if ( v13 )
      {
        PoSetHiberRange(0LL, 0x10000u, v13, 8 * (((unsigned __int64)v13[10] + 4095) >> 12) + 48, 'DlaH');
      }
    }
    PoSetHiberRange(0LL, 0x10000u, &HalpDmaHibernateAdapters, 0x10uLL, 0);
    PoSetHiberRange(0LL, 0x10000u, &HalpDmaHibernateAdaptersLock, 8uLL, 0);
    if ( HalpDmaHibernateAdaptersLock )
    {
      _mm_pause();
    }
    for ( n = (__int64 *)HalpDmaHibernateAdapters; n != &HalpDmaHibernateAdapters; n = (__int64 *)*n )
    {
      PoSetHiberRange(0LL, 0x10000u, n - 36, 0x290uLL, 0);
      for ( ii = 0LL; ii != 2; ++ii )
      {
        v16 = 0;
        for ( jj = (_QWORD *)n[ii - 4]; v16 < *((_DWORD *)n + ii - 4); ++v16 )
        {
          PoSetHiberRange(0LL, 0x14000u, (PVOID)(*jj >> 12), 1uLL, 'DlaH');
          jj = (_QWORD *)jj[1];
        }
      }
      v18 = (unsigned int *)n[2];
      if ( v18 )
      {
        PoSetHiberRange(0LL, 0x10000u, v18, 8 * (((unsigned __int64)v18[10] + 4095) >> 12) + 48, 'DlaH');
      }
    }
    PoSetHiberRange(0LL, 0x10000u, &HalpDmaShadowDumpAdapters, 0x10uLL, 0);
    PoSetHiberRange(0LL, 0x10000u, &HalpDmaShadowDumpAdaptersLock, 8uLL, 0);
    if ( HalpDmaShadowDumpAdaptersLock )
    {
      _mm_pause();
    }
    for ( kk = (__int64 *)HalpDmaShadowDumpAdapters; kk != &HalpDmaShadowDumpAdapters; kk = (__int64 *)*kk )
    {
      PoSetHiberRange(0LL, 0x10000u, kk - 4, 0x30uLL, 0);
    }
    for ( mm = HalpDmaControllers; (__int64 *)mm != &HalpDmaControllers; mm = *(_QWORD *)mm )
    {
      for ( nn = 0; nn < *(_DWORD *)(mm + 44); ++nn )
      {
        v22 = *(_QWORD *)(mm + 56);
        v23 = 160LL * nn;
        v24 = *(void **)(v22 + v23 + 128);
        if ( v24 )
        {
          PoSetHiberRange(0LL, 0x10000u, v24, *(unsigned int *)(v22 + v23 + 120), 'DlaH');
        }
      }
    }
  }
}
