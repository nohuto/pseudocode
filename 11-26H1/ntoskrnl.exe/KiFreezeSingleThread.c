/*
 * XREFs of KiFreezeSingleThread
 * Callers:
 *     KeFreezeProcess
 *     KeStartThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiSuspendThread
 */

void __fastcall KiFreezeSingleThread(__int64 a1, struct _KTHREAD *a2, char a3)
{
  _KEVENT *p_SuspendEvent; // rsi
  unsigned __int8 FreezeFlags; // di
  unsigned __int8 v8; // cl
  char v9; // di

  if ( a3 || (a2->MiscFlags & 0x200000) == 0 )
  {
    p_SuspendEvent = &a2->SuspendEvent;
    KiAcquireKobjectLockSafe(&a2->SuspendEvent.Header.Lock);
    FreezeFlags = a2->FreezeFlags;
    a2->FreezeFlags = (a3 != 0 ? 4 : 2) | FreezeFlags;
    if ( (FreezeFlags & 6) == 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&a2->116 + 1, 0xEu);
      if ( !KiSuspendThread(a2, a1, 0) )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&a2->116 + 1, 0xEu);
        v8 = FreezeFlags;
        v9 = a2->FreezeFlags ^ (a2->FreezeFlags ^ FreezeFlags & 0xFC) & 4;
        a2->FreezeFlags = v9 ^ (v9 ^ (2 * (v8 >> 1))) & 2;
      }
    }
    _InterlockedAnd(&p_SuspendEvent->Header.Lock, 0xFFFFFF7F);
  }
}
