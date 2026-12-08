/*
 * XREFs of MiCreateDecayPfn
 * Callers:
 *     MiDecommitSharedPageTail
 *     MiFinishHardFault
 *     MiWalkImageReleasePage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiInsertPageInList
 *     MiPrepareDecayNodeForReuse
 *     RtlpInterlockedPopEntrySList
 */

__int64 MiCreateDecayPfn()
{
  PSLIST_ENTRY v0; // rax
  __int64 v1; // rbx
  __int64 v2; // r8
  int v3; // r9d
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 i; // rdx
  unsigned __int64 v7; // rdi
  unsigned int v8; // edi
  unsigned int v9; // edi
  unsigned __int64 v11; // r14
  ULONG_PTR v12; // rsi
  unsigned int v13; // ebp
  char v14; // di
  unsigned __int64 v15; // r14
  unsigned __int16 *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  signed __int64 v19; // rdx
  signed __int64 v20; // rax
  signed __int64 v21; // rcx
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  _KSCHEDULING_GROUP_POLICY v23; // [rsp+50h] [rbp+8h] BYREF

  do
  {
    v0 = RtlpInterlockedPopEntrySList(&ListHead);
    v1 = (__int64)v0;
    if ( v0 )
    {
      v12 = (__int64)&v0[0x22000000000LL] / 48;
    }
    else
    {
      v2 = 0LL;
      v23.Value = 0;
      v3 = (qword_140E34BA0 & 4) != 0 ? 0x20 : 0;
      if ( !dword_140E34B98 )
      {
        return 0LL;
      }
      LOBYTE(v2) = (qword_140E34BA0 & 4) != 0;
      v4 = (_QWORD *)(qword_140E34BA0 - 4 * v2);
      v5 = v4;
      for ( i = ~*v4 | (unsigned int)-((qword_140E34BA0 & 4) != 0); i == -1; i = ~*v5 )
      {
        if ( ++v5 > &v4[(unsigned __int64)(unsigned int)(v3 + dword_140E34B98 - 1) >> 6] )
        {
          return 0LL;
        }
      }
      _BitScanForward64(&v7, ~i);
      v8 = ((unsigned int)(v5 - v4) << 6) + v7;
      if ( v8 > v3 + dword_140E34B98 - 1 )
      {
        return 0LL;
      }
      if ( v8 == -1 )
      {
        return 0LL;
      }
      v9 = v8 - v3;
      if ( v9 == -1 )
      {
        return 0LL;
      }
      v11 = v9;
      v12 = v9 + qword_140E34B70;
      v1 = 48 * v12 - 0x220000000000LL;
      v13 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v13 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v13);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v1 + 24) < 0 );
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34B90);
      v14 = v9 & 7;
      v15 = v11 >> 3;
      if ( ((*(char *)(v15 + qword_140E34BA0) >> v14) & 1) != 0 )
      {
        *(_BYTE *)(qword_140E34BA0 + v15) = *(_BYTE *)(v15 + qword_140E34BA0) & ~(1 << v14);
      }
      else
      {
        v12 = -1LL;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E34B90 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E34B90, retaddr);
      }
      if ( v12 != -1LL )
      {
        MiPrepareDecayNodeForReuse(v12);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  while ( v12 == -1LL );
  v16 = (unsigned __int16 *)*((_QWORD *)qword_140E2EF88
                            + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  v17 = (v12 & 0xFFFFFFFFFFLL) << 12;
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & (((v12 & 0xFFFFFFFFFFLL) << 12) | 0x880)) != 0 )
    {
      v18 = v17 | 0x890;
    }
    else
    {
      v18 = qword_140E2DB00 | v17 | 0x880;
    }
  }
  else
  {
    v18 = ((v12 & 0xFFFFFFFFFFLL) << 12) | 0x880;
  }
  *(_QWORD *)(v1 + 16) = v18;
  v19 = *(_QWORD *)(v1 + 40);
  v20 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v1 + 40),
          v12 ^ (v12 ^ v19) & 0xFFFFFF0000000000uLL,
          v19);
  if ( v19 != v20 )
  {
    do
    {
      v21 = v20;
      v20 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v1 + 40),
              v12 ^ (v20 ^ v12) & 0xFFFFFF0000000000uLL,
              v20);
    }
    while ( v21 != v20 );
  }
  v23.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v23);
    }
    while ( *(__int64 *)(v1 + 24) < 0 );
  }
  *(_DWORD *)(v1 + 32) |= 0x8000000u;
  *(_QWORD *)(v1 + 40) = ((unsigned __int64)*v16 << 43) ^ (*(_QWORD *)(v1 + 40) ^ ((unsigned __int64)*v16 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  if ( (*(_QWORD *)(v1 + 40) & 0x20000000000000LL) == 0 )
  {
    *(_DWORD *)(v1 + 32) = *(_DWORD *)(v1 + 32) & 0xF8FFFFFF | 0x5000000;
  }
  MiInsertPageInList(v1, 4u);
  _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v1;
}
