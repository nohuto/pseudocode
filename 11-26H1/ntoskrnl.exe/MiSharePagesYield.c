/*
 * XREFs of MiSharePagesYield
 * Callers:
 *     MiSharePages
 * Callees:
 *     KeShouldYieldProcessor
 *     KiLeaveCriticalRegionUnsafe
 *     MiFlushTbList
 *     MiFreeDeferredCrcPages
 *     MiPageTableLockIsContended
 *     MiReleaseProcessorFlushList
 *     MiRelinkDeferredCrcEntries
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiSharePagesYield(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // rbp
  int v5; // r8d
  int v6; // ecx
  __int64 v8; // rsi
  int v9; // edx
  int v10; // eax
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  int v14; // ecx
  unsigned __int64 v15; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)a1;
  v5 = -17;
  v6 = *(_DWORD *)(a1 + 20);
  v8 = *(_QWORD *)(v2 + 32);
  *(_DWORD *)(a1 + 20) = v6 & 0xFFFFFFEF;
  if ( (v6 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 24) = 0;
    v5 = -21;
    v9 = -29;
    *(_DWORD *)(a1 + 20) = v6 & 0xFFFFFFEB;
    LOBYTE(v10) = 0;
  }
  else
  {
    ++*(_DWORD *)(a1 + 24);
    v9 = -25;
    v10 = *(_DWORD *)(a1 + 24);
  }
  if ( !*(_QWORD *)(v4 + 296) || *(_QWORD *)(v4 + 312) > 1uLL )
  {
    v14 = v5 & v6;
LABEL_21:
    *(_DWORD *)(a1 + 20) = v14 | 0x10;
    goto LABEL_7;
  }
  if ( (v6 & 8) != 0 )
  {
    v14 = v9 & v6;
    goto LABEL_21;
  }
  if ( (v10 & 7) == 0
    && (MiWorkingSetIsContended(v8, 0)
     || (v15 = *(_QWORD *)(a1 + 56)) != 0 && (unsigned int)MiPageTableLockIsContended(v8, v15)) )
  {
    *(_DWORD *)(a1 + 20) |= 0x10u;
  }
LABEL_7:
  if ( (*(_DWORD *)(a1 + 20) & 0x10) == 0 && KeShouldYieldProcessor() )
  {
    *(_DWORD *)(a1 + 20) |= 0x10u;
  }
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 20) & 0x10) == 0 )
    {
      return 0LL;
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 28);
  }
  *(_QWORD *)(a1 + 40) = MiRelinkDeferredCrcEntries(v4, a1 + 136, *(_QWORD *)(a1 + 112), a2);
  v12 = *(_QWORD *)(a1 + 112);
  if ( v12 )
  {
    *(_DWORD *)(v12 + 20) &= ~0x80u;
    MiFlushTbList(*(_QWORD *)(a1 + 112));
    MiReleaseProcessorFlushList();
    *(_QWORD *)(a1 + 112) = 0LL;
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  v13 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 128) = 0;
  if ( v13 )
  {
    MiUnlockPageTableInternal(v8, v13);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  LOBYTE(v13) = *(_BYTE *)(a1 + 48);
  MiUnlockWorkingSetShared(v8, v13);
  *(_DWORD *)(a1 + 20) &= ~0x20u;
  MiFreeDeferredCrcPages((_QWORD *)(a1 + 136));
  if ( *(_QWORD *)(a1 + 40) )
  {
    *(_QWORD *)(a1 + 136) = 0LL;
    return 3221226029LL;
  }
  else
  {
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
    *(_DWORD *)(a1 + 20) &= ~2u;
    return 3221225738LL;
  }
}
