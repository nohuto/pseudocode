/*
 * XREFs of MiSignalCommitSignals
 * Callers:
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     MiAddPageToInsertList
 *     MiReleaseWriteInProgressCharges
 *     MiReplenishLocalCommit
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 */

void __fastcall MiSignalCommitSignals(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  LONG *v6; // rcx
  KIRQL v7; // di
  unsigned __int64 v8; // rax
  _KEVENT *v9; // rcx
  LONG *v10; // rcx
  bool v11; // cf
  int v12; // eax
  bool v13; // zf

  v4 = *(_QWORD *)(a1 + 17248);
  v5 = *(_QWORD *)(a1 + 17240);
  if ( a2 > a3 )
  {
    if ( a2 >= v4 && a3 < v4 || a2 >= v5 && a3 < v5 )
    {
LABEL_12:
      v6 = (LONG *)(a1 + 17272);
      if ( KeGetCurrentIrql() == 2 )
      {
        v7 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v6);
      }
      else
      {
        v7 = ExAcquireSpinLockExclusive(v6);
      }
      v8 = *(_QWORD *)(a1 + 23104);
      if ( v8 >= *(_QWORD *)(a1 + 17240) )
      {
        v11 = v8 < *(_QWORD *)(a1 + 17248);
        v12 = *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL);
        if ( v11 )
        {
          if ( v12 == 1 )
          {
            KeResetEvent(*(PRKEVENT *)(a1 + 376));
            KeResetEvent(*(PRKEVENT *)(a1 + 384));
          }
          v13 = *(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) == 1;
        }
        else
        {
          if ( !v12 )
          {
            KeSetEvent(*(PRKEVENT *)(a1 + 376), 0, 0);
          }
          if ( *(_QWORD *)(a1 + 23448) == *(_QWORD *)(a1 + 17224) )
          {
            KeSetEvent(*(PRKEVENT *)(a1 + 384), 0, 0);
          }
          v13 = *(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) == 1;
        }
        if ( !v13 )
        {
          goto LABEL_20;
        }
        v9 = *(_KEVENT **)(a1 + 368);
      }
      else
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 368), 0, 0);
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL) != 1 )
        {
          goto LABEL_20;
        }
        KeResetEvent(*(PRKEVENT *)(a1 + 376));
        v9 = *(_KEVENT **)(a1 + 384);
      }
      KeResetEvent(v9);
LABEL_20:
      v10 = (LONG *)(a1 + 17272);
      if ( v7 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v10);
      }
      else
      {
        ExReleaseSpinLockExclusive(v10, v7);
      }
    }
  }
  else if ( a3 >= v4 && a2 < v4 || a3 >= v5 && a2 < v5 )
  {
    goto LABEL_12;
  }
}
