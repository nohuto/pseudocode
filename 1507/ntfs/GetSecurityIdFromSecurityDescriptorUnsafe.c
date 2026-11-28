/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F39CC
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtOfsAddRecords @ 0x1C00F37A8 (NtOfsAddRecords.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F3CB8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsQueryLength @ 0x1C00F6128 (NtOfsQueryLength.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r8
  int v15; // [rsp+38h] [rbp-70h] BYREF
  __int64 v16; // [rsp+40h] [rbp-68h]
  int v17; // [rsp+48h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-58h]
  int v19; // [rsp+58h] [rbp-50h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h]
  int v21; // [rsp+68h] [rbp-40h]
  __int64 v22; // [rsp+70h] [rbp-38h]

  ++*(_DWORD *)a2;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 672LL));
  NtfsAcquireSharedFcb(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
    0);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4448LL);
  NtOfsLookupSecurityDescriptorInIndex(a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2036934);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2036934LL);
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 168LL));
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL));
    if ( v4 == *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4448LL) || (NtOfsLookupSecurityDescriptorInIndex(a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4448LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL));
      v8 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      v10 = *(unsigned int *)(a2 + 24);
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v10 + 15) & 0xFFFFFFF0) + 20 )
      {
        v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        *(_QWORD *)(a2 + 16) = v9 + 0x80000;
        LODWORD(v9) = v9 + 0x40000;
      }
      NtOfsSetLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v10 + 0x40000 + *(_QWORD *)(a2 + 16));
      v11 = v9 - v8;
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v8 + 0x40000, v11, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v8, v11, 0LL);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
        *(_QWORD *)(a2 + 16),
        *(_DWORD *)(a2 + 24),
        (__int64 *)(a2 + 8));
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000LL,
        *(_DWORD *)(a2 + 24),
        (__int64 *)(a2 + 8));
      v15 = 4;
      v16 = a2 + 12;
      v17 = 20;
      v18 = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 112LL), v12, (__int64)&v15);
      v19 = 8;
      v20 = a2 + 8;
      v21 = 20;
      v22 = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 120LL), v13, (__int64)&v19);
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 672LL));
  --*(_DWORD *)a2;
  return *v5;
}
