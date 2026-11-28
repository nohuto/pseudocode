/*
 * XREFs of OlmDeactivateAfInterface @ 0x1C009964C
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C00995A0 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyDetachAf @ 0x1C0123A28 (OlmNotifyDetachAf.c)
 * Callees:
 *     OlmCompleteDeactivation @ 0x1C009971C (OlmCompleteDeactivation.c)
 */

void __fastcall OlmDeactivateAfInterface(__int64 *a1, __int16 a2, KIRQL a3)
{
  KSPIN_LOCK *v3; // rdi
  KSPIN_LOCK v7; // rcx
  __int64 **v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rdx
  KSPIN_LOCK v11; // rcx
  __int64 **v12; // rax

  v3 = (KSPIN_LOCK *)(a1 + 4);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 4);
  if ( a2 == 2 )
  {
    if ( (a1[41] & 1) != 0 )
    {
      KeInitializeEvent((PRKEVENT)(a1 + 7), SynchronizationEvent, 0);
      *((_DWORD *)a1 + 82) &= ~1u;
      KeReleaseSpinLockFromDpcLevel(v3);
      if ( (a1[41] & 2) == 0 )
      {
        v11 = *a1;
        v12 = (__int64 **)a1[1];
        if ( *(__int64 **)(*a1 + 8) != a1 || *v12 != a1 )
          __fastfail(3u);
        *v12 = (__int64 *)v11;
        *(_QWORD *)(v11 + 8) = v12;
        InterfaceEntryRemoved = 1;
      }
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      v10 = a1 + 5;
      goto LABEL_9;
    }
  }
  else if ( a2 == 23 && (a1[41] & 2) != 0 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 14), SynchronizationEvent, 0);
    *((_DWORD *)a1 + 82) &= ~2u;
    KeReleaseSpinLockFromDpcLevel(v3);
    if ( (a1[41] & 1) == 0 )
    {
      v7 = *a1;
      v8 = (__int64 **)a1[1];
      if ( *(__int64 **)(*a1 + 8) != a1 || *v8 != a1 )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      InterfaceEntryRemoved = 1;
    }
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    v10 = a1 + 12;
LABEL_9:
    LOBYTE(v9) = a3;
    OlmCompleteDeactivation(a1, v10, v9);
    return;
  }
  KeReleaseSpinLockFromDpcLevel(v3);
  KeReleaseSpinLock(&InterfaceListLock, a3);
}
