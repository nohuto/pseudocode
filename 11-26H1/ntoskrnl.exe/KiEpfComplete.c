/*
 * XREFs of KiEpfComplete
 * Callers:
 *     KiEpfDrainCompletionQueue
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeSignalGate
 *     KxReleaseSpinLock
 */

void __fastcall KiEpfComplete(unsigned __int64 a1)
{
  __int64 v2; // rbx
  _KGATE *i; // rax
  _KGATE *v4; // rdi
  struct _LIST_ENTRY *v5; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  _KGATE *v7; // rax
  __int64 v8; // rdx

  v2 = KiEpfHashTable + 32LL * (((unsigned int)a1 + (unsigned int)(a1 >> 12)) % 0x25);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16));
  for ( i = *(_KGATE **)v2; ; i = *(_KGATE **)&i->Header.Lock )
  {
    v4 = 0LL;
    if ( i == (_KGATE *)v2 )
    {
      break;
    }
    v4 = i;
    v5 = *(struct _LIST_ENTRY **)&i->Header.Lock;
    if ( i->Header.WaitListHead.Blink == (struct _LIST_ENTRY *)a1 )
    {
      if ( (_KGATE *)v5->Blink == i )
      {
        Flink = i->Header.WaitListHead.Flink;
        if ( (_KGATE *)Flink->Flink == i )
        {
          Flink->Flink = v5;
          v5->Blink = Flink;
          goto LABEL_13;
        }
      }
LABEL_16:
      __fastfail(3u);
    }
  }
  v7 = *(_KGATE **)v2;
  if ( *(_QWORD *)v2 == v2 )
  {
    ++*(_DWORD *)(v2 + 24);
  }
  else
  {
    if ( v7->Header.WaitListHead.Flink != (struct _LIST_ENTRY *)v2 )
    {
      goto LABEL_16;
    }
    v8 = *(_QWORD *)&v7->Header.Lock;
    if ( *(_KGATE **)(*(_QWORD *)&v7->Header.Lock + 8LL) != v7 )
    {
      goto LABEL_16;
    }
    *(_QWORD *)v2 = v8;
    v4 = v7;
    *(_QWORD *)(v8 + 8) = v2;
  }
LABEL_13:
  KxReleaseSpinLock((PKSPIN_LOCK)(v2 + 16));
  if ( v4 )
  {
    _InterlockedIncrement(&dword_140F160A4);
    KeSignalGate(v4 + 1, 0);
  }
}
