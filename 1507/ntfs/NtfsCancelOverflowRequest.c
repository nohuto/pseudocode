/*
 * XREFs of NtfsCancelOverflowRequest @ 0x1C0001530
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  bool v5; // r12
  __int64 v6; // rdi
  KSPIN_LOCK *v7; // r13
  KIRQL v8; // al
  __int64 *v9; // rbx
  __int64 *v10; // rdx
  __int64 **v11; // rcx
  __int64 v12; // r9
  __int64 *v13; // r14
  __int64 v14; // rax
  KIRQL v15; // [rsp+60h] [rbp+8h]

  v4 = *(_QWORD *)(a2 + 56);
  v5 = ((*(_BYTE *)(v4 + 24) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = a1 + 5656;
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    v6 = a1 + 5608;
  v7 = (KSPIN_LOCK *)(a1 + 5704);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5704));
  v15 = v8;
  v9 = (__int64 *)(v4 + 112);
  v10 = *(__int64 **)(v4 + 112);
  v11 = *(__int64 ***)(v4 + 120);
  if ( v10[1] != v4 + 112 || *v11 != v9 )
    __fastfail(3u);
  *v11 = v10;
  v10[1] = (__int64)v11;
  if ( v5 )
  {
    --*(_DWORD *)v6;
  }
  else
  {
    memset((void *)(v4 + 112), 0, 0x20uLL);
    v13 = (__int64 *)(a1 + 5640);
    v14 = *v13;
    *v9 = *v13;
    *(_QWORD *)(v4 + 120) = v13;
    if ( *(__int64 **)(v14 + 8) != v13 )
      __fastfail(3u);
    *(_QWORD *)(v14 + 8) = v9;
    *v13 = (__int64)v9;
    *(_BYTE *)(a2 + 68) = 0;
    v8 = v15;
  }
  KeReleaseSpinLock(v7, v8);
  if ( v5 )
  {
    *(_QWORD *)(v4 + 136) = v4 + 128;
    *(_QWORD *)(v4 + 128) = v4 + 128;
    *(_QWORD *)(v4 + 120) = v4 + 112;
    *v9 = (__int64)v9;
    if ( *(_DWORD *)v6 < (unsigned int)dword_1C0071338 )
      KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
    KeEnterCriticalRegion();
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, 3221225760LL, 2425575LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(v4, a2, 3221225760LL, v12, 0);
    KeLeaveCriticalRegion();
  }
}
