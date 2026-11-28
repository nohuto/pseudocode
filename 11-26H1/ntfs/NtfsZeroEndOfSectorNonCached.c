/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1400123B0
 * Callers:
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x140012B60 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsPostBlackboxSlowIoRecord @ 0x14001468C (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x140038C5C (NtfsPostRemoveBlackboxRecord.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsSingleAsync @ 0x140225F48 (NtfsSingleAsync.c)
 */

__int64 __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rsi
  char v10; // r15
  int v11; // r12d
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  bool v15; // r12
  int v16; // r9d
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // cl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v21; // rax
  __int64 v22; // rdx
  NTSTATUS v23; // ecx
  int v24; // edx
  unsigned int v25; // r12d
  __int64 v26; // rcx
  int v27; // edx
  IO_PRIORITY_HINT v28; // eax
  int v29; // r13d
  unsigned __int32 v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-B0h] BYREF
  int v35; // [rsp+6Ch] [rbp-ACh]
  __int64 v36; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+80h] [rbp-98h] BYREF
  __int64 v39; // [rsp+88h] [rbp-90h] BYREF
  __int64 v40; // [rsp+90h] [rbp-88h] BYREF
  __int64 v41; // [rsp+98h] [rbp-80h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-78h]
  __int64 v43; // [rsp+A8h] [rbp-70h]
  __int64 v44; // [rsp+B0h] [rbp-68h]
  __int64 v45; // [rsp+B8h] [rbp-60h]
  int v46[22]; // [rsp+C0h] [rbp-58h] BYREF
  int v47; // [rsp+130h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 184);
  v9 = *(_QWORD *)(v8 + 96);
  v44 = v9;
  v47 = *(_DWORD *)(v9 + 364);
  v37 = 0LL;
  v43 = *(_QWORD *)(a2 + 8);
  v45 = v43;
  v33 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v36 = 0LL;
  memset(v46, 0, 32);
  v10 = 1;
  v11 = *(_DWORD *)(a1 + 12) & 1;
  v35 = v11;
  if ( (*(_DWORD *)(a3 + 448) || (*(_WORD *)(a3 + 460) & 0x80FF) != 0)
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 104LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 356), *(_DWORD *)(v9 + 356), (4 * v11) | 0x10, (__int64)v46);
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 488), &v39, &v41);
  v15 = 0;
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    LOWORD(v14) = 2 - ((*(_DWORD *)(a3 + 512) & 8) != 0);
    NtfsCreateMdlAndBuffer(a1, v13, v14, 516LL, &v47, &v37, &v33);
    *(_QWORD *)(a2 + 8) = v37;
    v16 = *(_DWORD *)(v9 + 364);
    v17 = -v16;
    v18 = a4 & -*(_DWORD *)(v9 + 356);
    v19 = *(_BYTE *)(v9 + 488);
    v38 = v17 & (a4 + (v39 << v19) - v18);
    v42 = v17 & (a4 + (a4 >> v19 << v19) - v18);
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, v42, v38, v16, a2, 3, 0, 0);
    v40 = 0LL;
    v34 = -1;
    IoPriorityHint = IoGetIoPriorityHint((PIRP)a2);
    v47 = -1073741823;
    v40 = -100000000LL;
    if ( IoPriorityHint >= IoPriorityNormal )
      v15 = byte_140099D28 != 0;
    while ( KeWaitForSingleObject(
              (PVOID)(*(_QWORD *)(a1 + 208) + 8LL),
              Executive,
              0,
              0,
              (PLARGE_INTEGER)((unsigned __int64)&v40 & -(__int64)v15)) == 258
         && v15 )
    {
      v47 = NtfsPostBlackboxSlowIoRecord(a1, a2, (unsigned int)KeGetCurrentThread(), a3, (__int64)&v34);
      v15 = 0;
    }
    if ( v47 >= 0 )
      NtfsPostRemoveBlackboxRecord(v34);
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL));
    v21 = *(_QWORD *)(a1 + 144);
    if ( a1 != v21 && *(_BYTE *)(a1 + 32) == 3 )
      v21 = a1;
    v22 = *(unsigned int *)(v21 + 24);
    if ( (int)v22 < 0 )
      NtfsRaiseStatusInternal(a1, v22, 0LL, 0LL, 0LL);
    v23 = *(_DWORD *)(a2 + 48);
    if ( v23 < 0 )
    {
      v30 = FsRtlNormalizeNtstatus(v23, -1073741591);
      *(_DWORD *)(a2 + 48) = v30;
      if ( NtfsStatusDebugFlags
        && v30
        && v30 != 294
        && v30 - 298 > 1
        && v30 < 0xFFFFFFED
        && v30 != -1073741608
        && v30 != -1073741802
        && v30 != -1073741807
        && v30 + 2147483643 > 1
        && v30 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v30, 0x445045u);
      }
      NtfsRaiseStatusInternal(a1, *(unsigned int *)(a2 + 48), 0LL, 0LL, 0LL);
    }
    v24 = *(_DWORD *)(a3 + 256);
    v25 = -1;
    if ( v24 == 128
      && _bittest16((const signed __int16 *)(a3 + 460), 0xEu)
      && !*(_QWORD *)(a3 + 504)
      && *(_QWORD *)(a3 + 632) != -1LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC23CAu);
      NtfsRaiseStatusInternal(a1, 3221227536LL, 0LL, 0LL, 795594LL);
    }
    v26 = a4 & -*(_DWORD *)(v9 + 364);
    v36 = v26;
    if ( *(_QWORD *)(a3 + 504) )
    {
      v31 = *(_DWORD *)(a3 + 200);
      if ( v31 >= 0
        && v24 == 128
        && qword_140099940
        && ((v31 & 0x6000000) == 0
         || (v31 & 0x2000000) != 0 && *(_QWORD *)(a3 + 632) > v26
         || (v31 & 0x4000000) != 0 && *(_QWORD *)(a3 + 632) <= v26) )
      {
        ((void (__fastcall *)(__int64, __int64 *, _QWORD))qword_140099940)(v33, &v36, *(unsigned int *)(v9 + 364));
      }
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v27 = a4 % *(unsigned int *)(v9 + 364);
    memset((void *)(v33 + v27), 0, (unsigned int)(*(_DWORD *)(v9 + 364) - v27));
    if ( *(_QWORD *)(a3 + 504) )
    {
      v32 = *(_DWORD *)(a3 + 200);
      if ( v32 >= 0
        && *(_DWORD *)(a3 + 256) == 128
        && qword_140099948
        && ((v32 & 0x6000000) == 0
         || (v32 & 0x2000000) != 0 && *(_QWORD *)(a3 + 632) > v36
         || (v32 & 0x4000000) != 0 && *(_QWORD *)(a3 + 632) <= v36) )
      {
        ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD, _QWORD))qword_140099948)(
          v33,
          v33,
          &v36,
          *(unsigned int *)(v9 + 364),
          *(_QWORD *)(a3 + 504));
      }
    }
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, v42, v38, *(_DWORD *)(v9 + 364), a2, 4, 0, 0);
    v38 = 0LL;
    v47 = -1;
    v28 = IoGetIoPriorityHint((PIRP)a2);
    v38 = -100000000LL;
    if ( v28 < IoPriorityNormal || !byte_140099D28 )
      v10 = 0;
    v29 = -1073741823;
    while ( KeWaitForSingleObject(
              (PVOID)(*(_QWORD *)(a1 + 208) + 8LL),
              Executive,
              0,
              0,
              (PLARGE_INTEGER)((unsigned __int64)&v38 & -(__int64)(v10 != 0))) == 258
         && v10 )
    {
      v29 = NtfsPostBlackboxSlowIoRecord(a1, a2, (unsigned int)KeGetCurrentThread(), a3, (__int64)&v47);
      v10 = 0;
      v25 = v47;
    }
    if ( v29 >= 0 )
      NtfsPostRemoveBlackboxRecord(v25);
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL));
    if ( !v35 )
      *(_DWORD *)(a1 + 12) &= ~1u;
    NtfsDeleteMdlAndBuffer(v9, v37, v33);
    result = v43;
    *(_QWORD *)(a2 + 8) = v43;
  }
  if ( (v46[0] & 3) != 0 )
    return NtfsReleaseRangeInternal(v46);
  return result;
}
