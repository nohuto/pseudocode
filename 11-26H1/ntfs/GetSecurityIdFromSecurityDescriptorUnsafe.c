/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x140194FE8
 * Callers:
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401952F8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsQueryLength @ 0x1401F1D6C (NtOfsQueryLength.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rsi
  int v5; // ebx
  _DWORD *v6; // r15
  _QWORD *v7; // r12
  __int64 Length; // rax
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rbx
  unsigned int v11; // ebx
  _QWORD v13[4]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v14[12]; // [rsp+58h] [rbp-60h] BYREF

  v4 = a1 + 13;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[13] + 104LL) + 184LL), *(_QWORD *)(a1[13] + 104LL), 0);
  v5 = *(_DWORD *)(*v4 + 4496LL);
  NtOfsLookupSecurityDescriptorInIndex((_DWORD)a1);
  v6 = (_DWORD *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    if ( (*(_DWORD *)(*v4 + 4LL) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1F1750u);
      NtfsRaiseStatusInternal((__int64)a1, 3221225634LL, 0LL, 0LL, 2037584LL);
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*v4 + 104LL) + 184LL), 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(*v4 + 104LL), 0);
    v7 = v4;
    if ( v5 != *(_DWORD *)(*v4 + 4496LL) )
    {
      NtOfsLookupSecurityDescriptorInIndex((_DWORD)a1);
      if ( *v6 )
        goto LABEL_12;
      v7 = a1 + 13;
    }
    *v6 = (*(_DWORD *)(*v4 + 4496LL))++;
    Length = NtOfsQueryLength(*(_QWORD *)(*v4 + 104LL));
    v9 = Length & 0xFFFFFFFFFFFBFFFFuLL;
    v10 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    *(_QWORD *)(a2 + 16) = v10;
    if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < ((*(_DWORD *)(a2 + 24) + 15) & 0xFFFFFFF0) + 20 )
    {
      v10 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
      *(_QWORD *)(a2 + 16) = v10 + 0x80000;
      LODWORD(v10) = v10 + 0x40000;
      v4 = v7;
    }
    NtOfsSetLength((int)a1);
    v11 = v10 - v9;
    NtOfsPutData((__int64)a1, *(_QWORD *)(*v4 + 104LL), v9 + 0x40000, v11, 0LL);
    NtOfsPutData((__int64)a1, *(_QWORD *)(*v4 + 104LL), v9, v11, 0LL);
    NtOfsPutData((__int64)a1, *(_QWORD *)(*v4 + 104LL), *(_QWORD *)(a2 + 16), *(_DWORD *)(a2 + 24), (__int64 *)(a2 + 8));
    NtOfsPutData(
      (__int64)a1,
      *(_QWORD *)(*v4 + 104LL),
      *(_QWORD *)(a2 + 16) + 0x40000LL,
      *(_DWORD *)(a2 + 24),
      (__int64 *)(a2 + 8));
    v13[0] = 4LL;
    v13[1] = a2 + 12;
    v13[2] = 20LL;
    v13[3] = a2 + 8;
    NtOfsAddRecords(a1, *(_QWORD *)(*v4 + 112LL), 1LL, (__int64)v13);
    v14[0] = 8LL;
    v14[1] = a2 + 8;
    v14[2] = 20LL;
    v14[3] = a2 + 8;
    NtOfsAddRecords(a1, *(_QWORD *)(*v4 + 120LL), 1LL, (__int64)v14);
  }
LABEL_12:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[13] + 104LL) + 184LL), 0);
  return *(unsigned int *)(a2 + 12);
}
