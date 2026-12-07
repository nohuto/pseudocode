/*
 * XREFs of MiUpdateCommitCounts
 * Callers:
 *     MiChargeCommitSlow
 *     MiReplenishLocalCommit
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 */

void __fastcall MiUpdateCommitCounts(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rax
  signed __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  LONG *v14; // rcx
  KIRQL v15; // di
  unsigned __int64 v16; // rdx
  _KEVENT *v17; // rcx
  LONG *v18; // rcx
  int v19; // eax
  bool v20; // zf

  v5 = a2 + a3;
  v8 = *(_QWORD *)(a1 + 17248);
  v9 = *(_QWORD *)(a1 + 17240);
  if ( a2 + a3 > a2 )
  {
    if ( v5 >= v8 && a2 < v8 || v5 >= v9 && a2 < v9 )
    {
LABEL_17:
      v14 = (LONG *)(a1 + 17272);
      if ( KeGetCurrentIrql() == 2 )
      {
        v15 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v14);
      }
      else
      {
        v15 = ExAcquireSpinLockExclusive(v14);
      }
      v16 = *(_QWORD *)(a1 + 23104);
      if ( v16 >= *(_QWORD *)(a1 + 17240) )
      {
        v19 = *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL);
        if ( v16 >= *(_QWORD *)(a1 + 17248) )
        {
          if ( !v19 )
          {
            KeSetEvent(*(PRKEVENT *)(a1 + 376), 0, 0);
          }
          if ( *(_QWORD *)(a1 + 23448) == *(_QWORD *)(a1 + 17224) )
          {
            KeSetEvent(*(PRKEVENT *)(a1 + 384), 0, 0);
          }
          v20 = *(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) == 1;
        }
        else
        {
          if ( v19 == 1 )
          {
            KeResetEvent(*(PRKEVENT *)(a1 + 376));
            KeResetEvent(*(PRKEVENT *)(a1 + 384));
          }
          v20 = *(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) == 1;
        }
        if ( !v20 )
        {
          goto LABEL_25;
        }
        v17 = *(_KEVENT **)(a1 + 368);
      }
      else
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 368), 0, 0);
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL) != 1 )
        {
          goto LABEL_25;
        }
        KeResetEvent(*(PRKEVENT *)(a1 + 376));
        v17 = *(_KEVENT **)(a1 + 384);
      }
      KeResetEvent(v17);
LABEL_25:
      v18 = (LONG *)(a1 + 17272);
      if ( v15 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v18);
      }
      else
      {
        ExReleaseSpinLockExclusive(v18, v15);
      }
    }
  }
  else if ( a2 >= v8 && v5 < v8 || a2 >= v9 && v5 < v9 )
  {
    goto LABEL_17;
  }
  if ( (a4 & 0x10) == 0 )
  {
    v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 23168), a3);
    v11 = *(_QWORD *)(a1 + 17216);
    v12 = a3 + v10;
    do
    {
      if ( v12 <= v11 )
      {
        break;
      }
      v13 = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 17216), v12, v11);
    }
    while ( v13 != v11 );
  }
}
