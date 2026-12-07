/*
 * XREFs of HalpDmaFreeCrashdumpRegistersInternal
 * Callers:
 *     HalDmaFreeCrashDumpRegistersEx
 *     HalpDmaFreeChildAdapter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaFreeMapRegisters
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall HalpDmaFreeCrashdumpRegistersInternal(__int64 a1, signed int a2, unsigned int a3)
{
  KIRQL CurrentIrql; // r14
  __int64 v5; // rbp
  unsigned int v6; // eax
  unsigned int v7; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 **v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  char v16; // al
  __int64 i; // rdx
  char v18; // cl
  __int64 *v19; // rdx

  CurrentIrql = KeGetCurrentIrql();
  if ( !a1 || (unsigned int)a2 > 1 )
  {
    return 3221225485LL;
  }
  v5 = a2;
  v6 = *(_DWORD *)(a1 + 4LL * a2 + 280);
  if ( v6 < a3 )
  {
    return 3221225473LL;
  }
  v7 = v6 - a3;
  *(_DWORD *)(a1 + 4LL * a2 + 280) = v7;
  if ( !v7 )
  {
    if ( *(_DWORD *)(a1 + 4LL * a2 + 272) )
    {
      v14 = *(_QWORD *)(a1 + 8LL * a2 + 256);
      if ( v14 )
      {
        *(_QWORD *)(v14 + 56) = v14;
      }
      if ( *(_DWORD *)(a1 + 520) == 3 )
      {
        _mm_lfence();
        v15 = *(_QWORD *)(a1 + 8LL * a2 + 256);
        guard_dispatch_icall_no_overrides(v15 + 24);
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v15 + 24));
        *(_BYTE *)(v15 + 64) = 0;
      }
      HalpDmaFreeMapRegisters(a1, *(_QWORD *)(a1 + 8 * v5 + 256), *(_DWORD *)(a1 + 4 * v5 + 272));
      *(_QWORD *)(a1 + 8 * v5 + 256) = 0LL;
      *(_DWORD *)(a1 + 4 * v5 + 272) = 0;
    }
    v16 = 1;
    for ( i = 0LL; i != 2; ++i )
    {
      v18 = 0;
      if ( !*(_DWORD *)(a1 + 4 * i + 280) )
      {
        v18 = v16;
      }
      v16 = v18;
    }
    if ( v18 )
    {
      if ( !CurrentIrql )
      {
        CurrentIrql = KeAcquireSpinLockRaiseToDpc(&HalpDmaHibernateAdaptersLock);
      }
      v9 = (_QWORD *)(a1 + 288);
      v10 = *(_QWORD *)(a1 + 288);
      if ( *(_QWORD *)(v10 + 8) != a1 + 288 || (v11 = *(_QWORD **)(a1 + 296), (_QWORD *)*v11 != v9) )
      {
LABEL_8:
        __fastfail(3u);
      }
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      if ( !CurrentIrql )
      {
        KeReleaseSpinLock(&HalpDmaHibernateAdaptersLock, 0);
      }
      *(_QWORD *)(a1 + 296) = v9;
      *v9 = v9;
      if ( !CurrentIrql )
      {
        CurrentIrql = KeAcquireSpinLockRaiseToDpc(&HalpDmaShadowDumpAdaptersLock);
      }
      v13 = HalpDmaShadowDumpAdapters;
      if ( (__int64 *)HalpDmaShadowDumpAdapters != &HalpDmaShadowDumpAdapters )
      {
        do
        {
          v19 = *(__int64 **)v13;
          if ( *(_QWORD *)(v13 - 8) == a1 )
          {
            if ( v19[1] != v13 )
            {
              goto LABEL_8;
            }
            v12 = *(__int64 ***)(v13 + 8);
            if ( *v12 != (__int64 *)v13 )
            {
              goto LABEL_8;
            }
            *v12 = v19;
            v19[1] = (__int64)v12;
          }
          v13 = (__int64)v19;
        }
        while ( v19 != &HalpDmaShadowDumpAdapters );
      }
      if ( !CurrentIrql )
      {
        KeReleaseSpinLock(&HalpDmaShadowDumpAdaptersLock, 0);
      }
    }
  }
  return 0LL;
}
