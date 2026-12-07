/*
 * XREFs of FlSetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpNdisRequest
 *     FltpSetIdentifier
 *     memcmp
 *     memmove
 */

__int64 __fastcall FlSetAllInterfaceParameters(__int64 a1)
{
  const void *v1; // rdi
  __int64 *Interface; // rax
  __int64 v3; // rbx
  unsigned int v5; // r14d
  __int64 v6; // rax
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]
  _LOCK_STATE_EX v9; // [rsp+A0h] [rbp+38h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    return 3221225485LL;
  }
  v1 = *(const void **)(a1 + 32);
  if ( !v1 )
  {
    return 3221225485LL;
  }
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  v3 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221226021LL;
  }
  if ( !ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)Interface[9], 1u) )
  {
    FlpDereferenceInterface(v3);
    return 3221226021LL;
  }
  v5 = *(unsigned __int8 *)(v3 + 1162);
  FlpInterfaceAcquireWriteLock(v3, &v9);
  if ( !memcmp((const void *)(v3 + 1464), v1, v5) )
  {
    FlpInterfaceReleaseReadLock(v3, &v9);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 72), 1u);
  }
  else
  {
    memmove((void *)(v3 + 1464), v1, v5);
    FltpSetIdentifier(v3);
    FlpInterfaceReleaseReadLock(v3, &v9);
    v6 = *(_QWORD *)(v3 + 296);
    BYTE8(v7) |= 2u;
    *(_QWORD *)&v7 = v6;
    v8 = v3 + 1160;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL) + 24LL))(&v7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 72), 1u);
    FlpNdisRequest(v3, 0, 1u, *(_DWORD *)(v3 + 936), v3 + 1464, v5, 0LL);
  }
  FlpDereferenceInterface(v3);
  return 0LL;
}
