/*
 * XREFs of OlmNotifyWakeEventInterface @ 0x1C01240D8
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1C0130E40 (TcpNlClientIndicateWakeEvent.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C009A334 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009A388 (_OlmReferenceInterface.c)
 *     OlmSearchInterface @ 0x1C009A43C (OlmSearchInterface.c)
 */

void __fastcall OlmNotifyWakeEventInterface(int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  PVOID *v9; // rax
  __int64 v10; // r8
  int v11; // r9d
  PVOID *v12; // rdi
  KIRQL v13; // al
  __int64 v14; // r8
  int v15; // r9d

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v12 = v9;
  if ( v9 )
  {
    OlmReferenceInterface((__int64)v9, 8425, v10, v11);
    KeReleaseSpinLock(&InterfaceListLock, v8);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 4);
    if ( !a2 && a3 && a4 == 4 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v12 + 4, v13);
      NetioNcmHandlePatternEviction(a3, 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v12 + 4, v13);
    }
    OlmDereferenceInterface((volatile signed __int32 *)v12, 8448, v14, v15);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
  }
}
