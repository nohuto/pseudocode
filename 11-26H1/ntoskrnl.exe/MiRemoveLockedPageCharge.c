/*
 * XREFs of MiRemoveLockedPageCharge
 * Callers:
 *     MiCanBatchHardFaultPages
 *     MiFileOnlyPfnMarkedBad
 *     MiHandleTransitionFault
 *     MiHardFaultPageRelease
 *     MiMigratePfn
 *     MiPurgeSubsection
 *     MiSwapHardFaultPage
 *     MiWalkImageReleasePage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     MiBadRefCount
 *     MiRestockOverCommit
 */

__int64 __fastcall MiRemoveLockedPageCharge(__int64 a1)
{
  int v1; // r8d
  int v2; // eax
  int v3; // r8d
  unsigned __int64 v4; // rbp
  __int64 v5; // rdx
  BOOL v6; // edi
  char v7; // dl
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  struct _KPRCB *v10; // r8
  __int64 i; // rdx
  signed __int32 v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v19; // zf
  signed __int32 v20; // eax
  __int64 result; // rax
  LONG *v22; // rcx
  KIRQL v23; // si
  unsigned __int64 v24; // rcx
  _KEVENT *v25; // rcx
  LONG *v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  LONG *v29; // rcx
  KIRQL v30; // r9

  if ( !(unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    MiBadRefCount(a1);
  }
  v1 = *(_DWORD *)(a1 + 32);
  v2 = v1 ^ (unsigned __int16)((v1 - 1) ^ v1);
  *(_DWORD *)(a1 + 32) = v2;
  if ( (_WORD)v1 != 1 || (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
  {
    if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) == 0 && (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
    {
      v3 = *(_DWORD *)(a1 + 32);
      v4 = 1LL;
      if ( !(_WORD)v3 )
      {
        goto LABEL_11;
      }
      v5 = *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL;
      if ( (_WORD)v3 == 1 )
      {
        if ( v5 || (*(_BYTE *)(a1 + 34) & 8) != 0 )
        {
          LODWORD(v5) = 1;
        }
        if ( (_DWORD)v5 )
        {
LABEL_11:
          v6 = (_WORD)v2 == 0;
          if ( (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
            || (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL )
          {
            v7 = *(_BYTE *)(a1 + 35);
            if ( (v7 & 0x20) != 0 )
            {
              result = (_WORD)v2 == 0;
              *(_BYTE *)(a1 + 35) = v7 & 0xDF;
              return result;
            }
          }
          v8 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
          if ( (*(__int64 *)(a1 + 40) >= 0 || (*(_DWORD *)(a1 + 16) & 0x400LL) == 0)
            && ((*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
             || (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL
             || (*(_BYTE *)(a1 + 35) & 0x20) == 0)
            && ((_WORD)v2 || (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) == 0) )
          {
LABEL_25:
            if ( (ULONG_PTR *)v8 == &MiSystemPartition )
            {
LABEL_26:
              CurrentPrcb = KeGetCurrentPrcb();
              CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
              if ( CachedResidentAvailable != -1 )
              {
                do
                {
                  if ( (unsigned __int64)(CachedResidentAvailable + 1LL) > 0x100 )
                  {
                    break;
                  }
                  v20 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                          CachedResidentAvailable + 1,
                          CachedResidentAvailable);
                  v19 = CachedResidentAvailable == v20;
                  CachedResidentAvailable = v20;
                  if ( v19 )
                  {
                    return v6;
                  }
                }
                while ( v20 != -1 );
                v27 = 1LL;
                if ( CachedResidentAvailable > 192
                  && CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
                {
                  v27 = CachedResidentAvailable - 192 + 1LL;
                }
                if ( !v27 )
                {
                  return v6;
                }
                v4 = v27;
              }
            }
            _InterlockedAdd64((volatile signed __int64 *)(v8 + 22528), v4);
            return v6;
          }
          v9 = 1LL;
          if ( !*(_QWORD *)(v8 + 17288) )
          {
LABEL_16:
            if ( (ULONG_PTR *)v8 == &MiSystemPartition && !*(_DWORD *)(v8 + 17296) )
            {
              v10 = KeGetCurrentPrcb();
              _m_prefetchw((const void *)&v10->CachedCommit);
              for ( i = v10->CachedCommit; i + v9 <= 0x100; i = v12 )
              {
                v12 = _InterlockedCompareExchange((volatile signed __int32 *)&v10->CachedCommit, i + v9, i);
                if ( v12 == i )
                {
                  goto LABEL_26;
                }
              }
            }
            _InterlockedAdd64((volatile signed __int64 *)(v8 + 23168), -(__int64)v9);
            v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 23104), -(__int64)v9);
            v14 = *(_QWORD *)(v8 + 17248);
            v15 = *(_QWORD *)(v8 + 17240);
            v16 = v13 - v9;
            if ( v13 - v9 > v13 )
            {
              if ( (v16 < v14 || v13 >= v14) && (v16 < v15 || v13 >= v15) )
              {
                goto LABEL_25;
              }
            }
            else if ( (v13 < v14 || v16 >= v14) && (v13 < v15 || v16 >= v15) )
            {
              goto LABEL_25;
            }
            v22 = (LONG *)(v8 + 17272);
            if ( KeGetCurrentIrql() == 2 )
            {
              v23 = 17;
              ExAcquireSpinLockExclusiveAtDpcLevel(v22);
            }
            else
            {
              v23 = ExAcquireSpinLockExclusive(v22);
            }
            v24 = *(_QWORD *)(v8 + 23104);
            if ( v24 >= *(_QWORD *)(v8 + 17240) )
            {
              v28 = *(_DWORD *)(*(_QWORD *)(v8 + 376) + 4LL);
              if ( v24 >= *(_QWORD *)(v8 + 17248) )
              {
                if ( !v28 )
                {
                  KeSetEvent(*(PRKEVENT *)(v8 + 376), 0, 0);
                }
                if ( *(_QWORD *)(v8 + 23448) == *(_QWORD *)(v8 + 17224) )
                {
                  KeSetEvent(*(PRKEVENT *)(v8 + 384), 0, 0);
                }
              }
              else if ( v28 == 1 )
              {
                KeResetEvent(*(PRKEVENT *)(v8 + 376));
                KeResetEvent(*(PRKEVENT *)(v8 + 384));
              }
              if ( *(_DWORD *)(*(_QWORD *)(v8 + 368) + 4LL) != 1 )
              {
                goto LABEL_61;
              }
              v25 = *(_KEVENT **)(v8 + 368);
            }
            else
            {
              if ( !*(_DWORD *)(*(_QWORD *)(v8 + 368) + 4LL) )
              {
                KeSetEvent(*(PRKEVENT *)(v8 + 368), 0, 0);
              }
              if ( *(_DWORD *)(*(_QWORD *)(v8 + 376) + 4LL) != 1 )
              {
                goto LABEL_61;
              }
              KeResetEvent(*(PRKEVENT *)(v8 + 376));
              v25 = *(_KEVENT **)(v8 + 384);
            }
            KeResetEvent(v25);
LABEL_61:
            v26 = (LONG *)(v8 + 17272);
            if ( v23 == 17 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel(v26);
            }
            else
            {
              ExReleaseSpinLockExclusive(v26, v23);
            }
            goto LABEL_25;
          }
          v29 = (LONG *)(v8 + 17272);
          if ( KeGetCurrentIrql() == 2 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel(v29);
            v9 = MiRestockOverCommit(v8, 1uLL);
          }
          else
          {
            ExAcquireSpinLockExclusive(v29);
            v9 = MiRestockOverCommit(v8, 1uLL);
            if ( v30 != 17 )
            {
              ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 17272), v30);
              goto LABEL_88;
            }
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 17272));
LABEL_88:
          if ( !v9 )
          {
            goto LABEL_25;
          }
          goto LABEL_16;
        }
      }
      else if ( (_WORD)v3 == 2 && v5 && (*(_BYTE *)(a1 + 34) & 8) != 0 )
      {
        goto LABEL_11;
      }
    }
    return 0LL;
  }
  return 1LL;
}
