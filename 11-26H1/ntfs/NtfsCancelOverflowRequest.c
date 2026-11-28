/*
 * XREFs of NtfsCancelOverflowRequest @ 0x140056230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // al
  bool v6; // r12
  __int64 v7; // r15
  KIRQL v8; // r8
  _OWORD *v9; // rbx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx

  v4 = *(_QWORD *)(a2 + 56);
  v5 = *(_BYTE *)(v4 + 32);
  v6 = v5 != 18 && v5 != 2;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v7 = (*(_BYTE *)(v4 + 4) & 1) != 0 ? 5688LL : 5640LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5736));
  v9 = (_OWORD *)(v4 + 152);
  v10 = *(_QWORD *)(v4 + 152);
  v11 = *(_QWORD **)(v4 + 160);
  if ( *(_QWORD *)(v10 + 8) != v4 + 152 || (_OWORD *)*v11 != v9 )
    goto LABEL_18;
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  if ( !v6 )
  {
    *v9 = 0LL;
    *(_OWORD *)(v4 + 168) = 0LL;
    v12 = (_QWORD *)(a1 + 5672);
    v13 = *(_QWORD *)(a1 + 5672);
    if ( *(_QWORD *)(v13 + 8) == a1 + 5672 )
    {
      *(_QWORD *)v9 = v13;
      *(_QWORD *)(v4 + 160) = v12;
      *(_QWORD *)(v13 + 8) = v9;
      *v12 = v9;
      *(_BYTE *)(a2 + 68) = 0;
      goto LABEL_11;
    }
LABEL_18:
    __fastfail(3u);
  }
  --*(_DWORD *)(v7 + a1);
LABEL_11:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5736), v8);
  if ( v6 )
  {
    *(_QWORD *)(v4 + 176) = v4 + 168;
    *(_QWORD *)(v4 + 168) = v4 + 168;
    *(_QWORD *)(v4 + 160) = v4 + 152;
    *(_QWORD *)v9 = v9;
    if ( *(_DWORD *)(v7 + a1) < (unsigned int)dword_140099CC0 )
      KeSetEvent((PRKEVENT)(v7 + a1 + 8), 0, 0);
    KeEnterCriticalRegion();
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, 0xC0000120, 0x2502F0u);
    NtfsExtendedCompleteRequestInternal(v4, a2, -1073741536, a2 != 0, 0);
    KeLeaveCriticalRegion();
  }
}
