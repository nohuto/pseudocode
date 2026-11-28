/*
 * XREFs of NtfsMoveMcb @ 0x1C0039D38
 * Callers:
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0004C9C (NtfsEnchainNewMcbs.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0004F58 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001CF7C (NtfsInitializeNtfsMcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsMoveMcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  PVOID *v8; // rcx
  PVOID **v9; // rax
  unsigned int i; // edx
  __int64 v11; // rcx
  __int64 v12; // r8
  PVOID *v13; // rsi
  PVOID **v14; // rax

  v4 = a2 + 384;
  NtfsUninitializeNtfsMcb(a2 + 384);
  NtfsInitializeNtfsMcb(v4, a2, (_QWORD *)(a2 + 288), *(_DWORD *)(a2 + 392));
  *(_DWORD *)(a2 + 392) = *(_DWORD *)(a1 + 392);
  *(_DWORD *)(a2 + 396) = *(_DWORD *)(a1 + 396);
  *(_DWORD *)(a2 + 400) = *(_DWORD *)(a1 + 400);
  ExAcquireAutoExpandPushLockExclusive(a1 + 416, 0LL);
  if ( *(_DWORD *)(a1 + 400) > 3u )
  {
    *(_QWORD *)(a2 + 408) = *(_QWORD *)(a1 + 408);
  }
  else
  {
    *(_OWORD *)(a2 + 288) = *(_OWORD *)(a1 + 288);
    *(_OWORD *)(a2 + 304) = *(_OWORD *)(a1 + 304);
    *(_OWORD *)(a2 + 320) = *(_OWORD *)(a1 + 320);
    *(_OWORD *)(a2 + 336) = *(_OWORD *)(a1 + 336);
    *(_OWORD *)(a2 + 352) = *(_OWORD *)(a1 + 352);
    *(_OWORD *)(a2 + 368) = *(_OWORD *)(a1 + 368);
    if ( *(_DWORD *)(a1 + 400) == 1 && *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 408) + 16LL) = a2 + 320;
      KeAcquireGuardedMutex(&NtfsMcbMutex);
      NtfsEnchainNewMcbs();
      v5 = *(_QWORD **)(*(_QWORD *)(a1 + 408) + 16LL);
      if ( v5[1] )
      {
        v6 = *v5;
        v7 = (_QWORD *)v5[1];
        if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v7 != v5 )
          __fastfail(3u);
        *v7 = v6;
        *(_QWORD *)(v6 + 8) = v7;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) + 8LL) = 0LL;
        --NtfsMcbCurrentLevel;
      }
      if ( *(_DWORD *)(a2 + 392) != 1 || (*(_DWORD *)(*(_QWORD *)v4 + 496LL) & 0x400000) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + 16LL) + 8LL) = 0LL;
      }
      else
      {
        v8 = *(PVOID **)(*(_QWORD *)(a2 + 408) + 16LL);
        v9 = (PVOID **)qword_1C00708E8;
        *v8 = &NtfsMcbLruQueue;
        v8[1] = v9;
        if ( *v9 != &NtfsMcbLruQueue )
          __fastfail(3u);
        *v9 = v8;
        qword_1C00708E8 = (__int64)v8;
        ++NtfsMcbCurrentLevel;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
    }
  }
  ExReleaseAutoExpandPushLockExclusive(a1 + 416, 0LL);
  ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
  for ( i = 0; i < *(_DWORD *)(a2 + 396); ++i )
  {
    v11 = 32LL * i;
    v12 = *(_QWORD *)(v11 + *(_QWORD *)(a2 + 408) + 16);
    if ( v12 )
    {
      *(_QWORD *)(v12 + 16) = a2 + 384;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + v11 + 16) + 24LL) = *(_QWORD *)(a2 + 408) + v11;
    }
  }
  NtfsInitializeNtfsMcb(a1 + 384, a1, (_QWORD *)(a1 + 288), *(_DWORD *)(a1 + 392));
  v13 = (PVOID *)(a1 + 320);
  *(_QWORD *)(a1 + 336) = a1 + 384;
  *(_QWORD *)(a1 + 344) = *(_QWORD *)(a1 + 408);
  if ( !FsRtlInitializeBaseMcbEx((PBASE_MCB)(a1 + 352), *(POOL_TYPE *)(a1 + 392), 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 3935259);
    ExRaiseStatus(-1073741670);
  }
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  if ( *(_DWORD *)(a1 + 392) != 1 || (*(_DWORD *)(*(_QWORD *)(a1 + 384) + 496LL) & 0x400000) != 0 )
  {
    *(_QWORD *)(a1 + 328) = 0LL;
  }
  else
  {
    v14 = (PVOID **)qword_1C00708E8;
    *v13 = &NtfsMcbLruQueue;
    *(_QWORD *)(a1 + 328) = v14;
    if ( *v14 != &NtfsMcbLruQueue )
      __fastfail(3u);
    *v14 = v13;
    qword_1C00708E8 = a1 + 320;
    ++NtfsMcbCurrentLevel;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) = v13;
  KeReleaseGuardedMutex(&NtfsMcbMutex);
  ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
}
