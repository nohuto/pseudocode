/*
 * XREFs of Ipv4SetAllEchoRequestParameters @ 0x140029740
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     IppFindEchoRequest @ 0x140029898 (IppFindEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1400F9BC4 (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1400F9BFC (IppDereferenceEchoRequest.c)
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(_QWORD *a1)
{
  int v1; // edx
  KSPIN_LOCK *v3; // rsi
  int v4; // edx
  KIRQL v5; // r14
  __int64 v6; // rdx
  __int64 EchoRequest; // rax
  __int64 v8; // rdi
  struct _MDL *v10; // rcx
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 12);
  v11 = 0;
  if ( v1 == 4 )
    return 3221225485LL;
  v3 = *(KSPIN_LOCK **)(*a1 + 32LL);
  v4 = v1 - 6;
  if ( !v4 )
    return Ipv4SetEchoRequestCreate((__int64)a1, *(_QWORD *)(*a1 + 32LL));
  if ( v4 != 1 )
    return 3221225485LL;
  v5 = KeAcquireSpinLockRaiseToDpc(v3 + 2506);
  EchoRequest = IppFindEchoRequest(v3 + 2492, v6, a1[2]);
  v8 = EchoRequest;
  if ( EchoRequest )
  {
    IppRemoveEchoRequest(EchoRequest);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
    v10 = *(struct _MDL **)(v8 + 72);
    *(_DWORD *)(v8 + 68) |= 4u;
    if ( v10 )
    {
      MmUnlockPages(v10);
      IoFreeMdl(*(PMDL *)(v8 + 72));
    }
    KeAcquireSpinLockAtDpcLevel(v3 + 2508);
    RtlCleanupTimerWheelEntry(v3[2507], v8 + 32, &v11);
    KeReleaseSpinLockFromDpcLevel(v3 + 2508);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    KeReleaseSpinLock(v3 + 2506, v5);
    IppDereferenceEchoRequest((PVOID)v8);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(v3 + 2506, v5);
    return 3221226021LL;
  }
}
