/*
 * XREFs of FlSetAllGlobalParameters @ 0x1401AA310
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlSetAllGlobalParameters(__int64 a1)
{
  bool v1; // zf
  _BYTE *v2; // rbx
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 *v6; // rsi
  PEX_RUNDOWN_REF_CACHE_AWARE *v7; // r15
  KIRQL v8; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 2;
  v8 = 0;
  if ( !v1 )
    return 3221225485LL;
  v2 = *(_BYTE **)(a1 + 32);
  if ( !v2 || *(_DWORD *)(a1 + 40) < 2u )
    return 3221225485LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( !*(_QWORD *)(v3 + 624) )
    return 3221225659LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 440), &v8);
  *(_BYTE *)(v3 + 640) = *v2;
  *(_BYTE *)(v3 + 641) = v2[1];
  v5 = *(_QWORD *)(v3 + 472);
  while ( v5 != v3 + 464 )
  {
    v6 = (__int64 *)(v5 + 8);
    if ( (*(_DWORD *)(v5 + 960) & 1) != 0
      && (v7 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64),
          ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64), 1u)) )
    {
      RtlReleaseReadLock(v3 + 440, v8);
      (*(void (__fastcall **)(__int64, __int64))(v3 + 632))(v5 - 16, 4LL);
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 440), &v8);
      v5 = *v6;
      ExReleaseRundownProtectionCacheAwareEx(*v7, 1u);
    }
    else
    {
      v5 = *v6;
    }
  }
  RtlReleaseReadLock(v3 + 440, v8);
  return 0LL;
}
