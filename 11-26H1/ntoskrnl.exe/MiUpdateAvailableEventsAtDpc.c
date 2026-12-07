/*
 * XREFs of MiUpdateAvailableEventsAtDpc
 * Callers:
 *     MiDecreaseAvailablePages
 *     MiIncreaseAvailablePages
 *     MiInsertPageLockStandbyList
 *     MiInsertPagesInList
 *     MiUpdateAvailableEvents
 *     MiUpdatePageThresholdsDpc
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 */

void __fastcall MiUpdateAvailableEventsAtDpc(__int64 a1)
{
  LONG *v1; // rdi
  unsigned __int64 v3; // rsi
  _KEVENT *v4; // rcx
  _KEVENT *v5; // rcx

  v1 = (LONG *)(a1 + 16576);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
  v3 = *(_QWORD *)(a1 + 22464);
  v4 = *(_KEVENT **)(a1 + 352);
  if ( v3 <= *(_QWORD *)(a1 + 17024) )
  {
    KeSetEvent(v4, 0, 0);
  }
  else
  {
    KeResetEvent(v4);
  }
  v5 = *(_KEVENT **)(a1 + 360);
  if ( v3 <= *(_QWORD *)(a1 + 17032) )
  {
    KeResetEvent(v5);
  }
  else
  {
    KeSetEvent(v5, 0, 0);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v1);
}
