/*
 * XREFs of IppNotificationTimeoutRoutine @ 0x140197944
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x14001EB0C (IppEchoRequestSetTimeout.c)
 * Callees:
 *     IppNotifyEchoRequestChange @ 0x1400F9AA0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1400F9BC4 (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1400F9BFC (IppDereferenceEchoRequest.c)
 */

void __fastcall IppNotificationTimeoutRoutine(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        char a4,
        PRKEVENT Event,
        volatile signed __int32 *a6)
{
  unsigned int v9; // esi
  KSPIN_LOCK **v10; // r14
  KSPIN_LOCK *i; // rdi
  KSPIN_LOCK *v12; // rcx
  KSPIN_LOCK *v13; // r15
  int v14; // eax
  KSPIN_LOCK *v15; // rcx

  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v9 = 0;
LABEL_2:
  if ( v9 < 7 )
  {
    v10 = (KSPIN_LOCK **)(a2 + 16LL * v9);
    for ( i = *v10; ; i = v13 )
    {
      if ( i == (KSPIN_LOCK *)v10 )
      {
        ++v9;
        goto LABEL_2;
      }
      KeAcquireSpinLockAtDpcLevel(i - 2);
      v12 = i - 2;
      v13 = (KSPIN_LOCK *)*i;
      if ( (*((_DWORD *)i + 13) & 3) == 1 )
      {
        v14 = IppNotifyEchoRequestChange((__int64)v12);
        v15 = i - 2;
        if ( v14 )
        {
          KeReleaseSpinLockFromDpcLevel(v15);
          break;
        }
        *((_DWORD *)i + 13) |= 6u;
        IppRemoveEchoRequest((__int64)v15);
        KeReleaseSpinLockFromDpcLevel(i - 2);
        IppDereferenceEchoRequest(i - 2);
        if ( _InterlockedExchangeAdd(a6, 0xFFFFFFFF) == 1 )
        {
          if ( a4 )
            KeSetEvent(Event, 0, 0);
          break;
        }
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v12);
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
