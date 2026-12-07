/*
 * XREFs of MiCopyTradePageMetaData
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiChangePageAttribute
 *     MiCopyPfnEntryEx
 *     MiSmallVaStillMapsFrame
 *     MiVaIsPageFileHash
 */

__int64 __fastcall MiCopyTradePageMetaData(__int64 a1)
{
  __int64 v2; // rbp
  unsigned int v3; // esi
  unsigned int v4; // edi
  __int64 v5; // rdi
  char v6; // r8
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  signed __int64 v10; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rcx
  unsigned __int64 v14; // rbp
  __int64 IsPageFileHash; // rax
  __int64 v16; // rdi
  LONG *v17; // rsi

  v2 = *(_QWORD *)(a1 + 264);
  v3 = (*(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) >> 22) & 3;
  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v2 + 24) < 0 );
  }
  v5 = *(_QWORD *)(a1 + 264);
  if ( ((*(_DWORD *)(v5 + 32) >> 22) & 3) != v3 )
  {
    MiChangePageAttribute(*(_QWORD *)(a1 + 264), v3, 9);
  }
  *(_QWORD *)(v5 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
  if ( *(_DWORD *)(a1 + 56) != 2 )
  {
    goto LABEL_10;
  }
  v14 = *(_QWORD *)(a1 + 176);
  IsPageFileHash = MiVaIsPageFileHash(*(_QWORD *)(a1 + 216), v14);
  v16 = IsPageFileHash;
  v17 = (LONG *)(IsPageFileHash + 200);
  if ( IsPageFileHash )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(IsPageFileHash + 200));
    v17 = (LONG *)(v16 + 200);
    if ( v16 == MiVaIsPageFileHash(*(_QWORD *)(a1 + 216), v14) )
    {
      if ( (unsigned int)MiSmallVaStillMapsFrame(v14, *(_QWORD *)(a1 + 240)) )
      {
        *(_QWORD *)(a1 + 232) = v16;
LABEL_10:
        v6 = 2;
        if ( (*(_DWORD *)(a1 + 8) & 0x410000) != 0x410000 )
        {
          v6 = 0;
        }
        MiCopyPfnEntryEx(*(_QWORD *)(a1 + 264), *(const __m128i **)(a1 + 256), v6);
        v7 = *(_QWORD *)(a1 + 256);
        *(_DWORD *)a1 |= 2u;
        if ( (*(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFLL) == *(_QWORD *)(a1 + 240) )
        {
          v8 = *(_QWORD *)(a1 + 248);
          v9 = *(_QWORD *)(a1 + 264);
          v10 = *(_QWORD *)(v9 + 40);
          v11 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v9 + 40),
                  v8 ^ (v10 ^ v8) & 0xFFFFFF0000000000uLL,
                  v10);
          if ( v10 != v11 )
          {
            do
            {
              v12 = v11;
              v11 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v9 + 40),
                      v8 ^ (v11 ^ v8) & 0xFFFFFF0000000000uLL,
                      v11);
            }
            while ( v12 != v11 );
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 264) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
        return 0LL;
      }
    }
  }
  _InterlockedIncrement(&dword_140EF9558);
  if ( v16 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v17);
  }
  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 264) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 256) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  return 1LL;
}
