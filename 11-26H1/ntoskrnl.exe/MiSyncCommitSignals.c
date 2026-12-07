/*
 * XREFs of MiSyncCommitSignals
 * Callers:
 *     MiComputeCommitThresholds
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 */

void __fastcall MiSyncCommitSignals(__int64 a1, int a2)
{
  KIRQL v4; // di
  unsigned __int64 v5; // rcx
  _KEVENT *v6; // rcx
  LONG *v7; // rcx
  LONG *v8; // rcx
  int v9; // eax

  if ( a2 )
  {
    v4 = 17;
  }
  else
  {
    v8 = (LONG *)(a1 + 17272);
    if ( KeGetCurrentIrql() == 2 )
    {
      v4 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v8);
    }
    else
    {
      v4 = ExAcquireSpinLockExclusive(v8);
    }
  }
  v5 = *(_QWORD *)(a1 + 23104);
  if ( v5 >= *(_QWORD *)(a1 + 17240) )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL);
    if ( v5 >= *(_QWORD *)(a1 + 17248) )
    {
      if ( !v9 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 376), 0, 0);
      }
      if ( *(_QWORD *)(a1 + 23448) == *(_QWORD *)(a1 + 17224) )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 384), 0, 0);
      }
    }
    else if ( v9 == 1 )
    {
      KeResetEvent(*(PRKEVENT *)(a1 + 376));
      KeResetEvent(*(PRKEVENT *)(a1 + 384));
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) == 1 )
    {
      v6 = *(_KEVENT **)(a1 + 368);
      goto LABEL_8;
    }
  }
  else
  {
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) )
    {
      KeSetEvent(*(PRKEVENT *)(a1 + 368), 0, 0);
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL) == 1 )
    {
      KeResetEvent(*(PRKEVENT *)(a1 + 376));
      v6 = *(_KEVENT **)(a1 + 384);
LABEL_8:
      KeResetEvent(v6);
    }
  }
  if ( !a2 )
  {
    v7 = (LONG *)(a1 + 17272);
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockExclusive(v7, v4);
    }
  }
}
