/*
 * XREFs of NtfsMarkUserLimit @ 0x1400E6CE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     Feature_389781816__private_IsEnabledDeviceUsageNoInline @ 0x14004D2F8 (Feature_389781816__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsMarkQuotaCorrupt @ 0x14027E184 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r15
  char v6; // r12
  unsigned int Record; // edi
  __int64 v8; // r8
  __int64 v9; // [rsp+88h] [rbp-60h] BYREF
  __int128 v10; // [rsp+90h] [rbp-58h]
  PVOID Bcb; // [rsp+A0h] [rbp-48h]
  __int64 v12; // [rsp+108h] [rbp+20h] BYREF

  v12 = a2;
  v5 = *(_QWORD *)(a1 + 104);
  v9 = 0LL;
  v10 = 0LL;
  v6 = 0;
  Bcb = 0LL;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v5, a3);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 136), 0);
    v6 = 1;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v5 + 136), (__int64)&v9, a2 + 16);
    Feature_389781816__private_IsEnabledDeviceUsageNoInline();
    NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 104));
  }
  else
  {
    Record = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A0C26u);
  }
  if ( Record != -1073741608 && Record != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 4624));
    *(_DWORD *)(a2 + 8) &= ~1u;
    LOBYTE(v8) = 1;
    NtfsDereferenceQuotaControlBlock(v5, &v12, v8);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 4624));
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 136) + 184LL), 0);
  NtfsReleaseVcb(a1, v5);
  if ( (Record & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && Record < 0xFFFFFFED
      && Record != -1073741802
      && Record + 2147483643 > 1
      && Record != -1073741807
      && Record != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Record, 0x2A0CBBu);
    }
    NtfsRaiseStatusInternal(a1, Record, 0LL, 0LL, 2755771LL);
  }
}
