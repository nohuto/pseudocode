/*
 * XREFs of Ipv4SetAllEchoRequestParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest
 *     IppFindEchoRequest
 *     IppRemoveEchoRequest
 *     Ipv4SetEchoRequestCreate
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(_DWORD **a1)
{
  int v1; // edx
  __int64 v3; // rsi
  int v4; // edx
  KIRQL v5; // r14
  __int64 v6; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  KSPIN_LOCK *v8; // rdi
  _MDL *v10; // rcx
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 12);
  v11 = 0;
  if ( v1 == 4 )
  {
    return 3221225485LL;
  }
  v3 = *((_QWORD *)*a1 + 4);
  v4 = v1 - 6;
  if ( !v4 )
  {
    return Ipv4SetEchoRequestCreate((__int64)a1, *((_QWORD *)*a1 + 4));
  }
  if ( v4 != 1 )
  {
    return 3221225485LL;
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 20048));
  EchoRequest = IppFindEchoRequest(v3 + 19936, v6, a1[2]);
  v8 = EchoRequest;
  if ( EchoRequest )
  {
    IppRemoveEchoRequest((__int64)EchoRequest);
    KeAcquireSpinLockAtDpcLevel(v8);
    v10 = (_MDL *)v8[9];
    *((_DWORD *)v8 + 17) |= 4u;
    if ( v10 )
    {
      MmUnlockPages(v10);
      IoFreeMdl((PMDL)v8[9]);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 20064));
    RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 20056), (__int64)(v8 + 4), (__int64)&v11);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 20064));
    KeReleaseSpinLockFromDpcLevel(v8);
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 20048), v5);
    IppDereferenceEchoRequest(v8);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 20048), v5);
    return 3221226021LL;
  }
}
