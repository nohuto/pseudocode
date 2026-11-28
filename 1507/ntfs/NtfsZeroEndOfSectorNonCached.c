/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1C0001758
 * Callers:
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0013128 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0013F7C (NtfsCreateMdlAndBuffer.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D1E0 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C001D384 (NtfsAcquireRange.c)
 *     NtfsSingleAsync @ 0x1C001DB58 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C001EE44 (NtfsWaitOnIo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rsi
  char v10; // r13
  int v11; // r15d
  __int64 result; // rax
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // edx
  __int64 v20; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-98h]
  int v23; // [rsp+68h] [rbp-90h]
  int v24; // [rsp+70h] [rbp-88h] BYREF
  __int64 v25; // [rsp+78h] [rbp-80h]
  __int64 v26; // [rsp+80h] [rbp-78h]
  __int64 v27; // [rsp+88h] [rbp-70h]
  __int64 v28; // [rsp+90h] [rbp-68h]
  __int64 v29; // [rsp+98h] [rbp-60h]
  __int64 v30; // [rsp+A0h] [rbp-58h]
  __int64 v31; // [rsp+A8h] [rbp-50h]
  __int64 v32; // [rsp+B0h] [rbp-48h]
  LONGLONG v33[8]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v34; // [rsp+110h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 168);
  v9 = *(_QWORD *)(v8 + 88);
  v32 = v9;
  LODWORD(v34) = *(_DWORD *)(v9 + 348);
  v21 = 0LL;
  v30 = *(_QWORD *)(a2 + 8);
  v29 = v30;
  v20 = 0LL;
  v22 = 0LL;
  v10 = 0;
  v24 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v11 = *(_DWORD *)(a1 + 8) & 1;
  v23 = v11;
  if ( ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 104))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 64LL)) )
  {
    NtfsAcquireRange(
      a1,
      a3,
      a4 & -*(_DWORD *)(v9 + 340),
      *(_DWORD *)(v9 + 340),
      (v11 != 0 ? 4 : 0) | 0x10,
      (__int64)&v24);
    v10 = v24;
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 472), v33);
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsCreateMdlAndBuffer(a1, v13, 2 - (unsigned int)((*(_BYTE *)(a3 + 496) & 8) != 0), 516LL, &v34, &v21, &v20);
    *(_QWORD *)(a2 + 8) = v21;
    v14 = *(_BYTE *)(v9 + 472);
    v15 = a4 & -*(_DWORD *)(v9 + 340);
    v16 = *(_DWORD *)(v9 + 348);
    v17 = -v16;
    v34 = v17 & (a4 + (v31 << v14) - v15);
    v28 = v17 & (a4 + (a4 >> v14 << v14) - v15);
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 208), a3, v17 & (a4 + (a4 >> v14 << v14) - v15), v34, v16, a2, 3, 0);
    NtfsWaitOnIo(a1);
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    v18 = *(_DWORD *)(a3 + 240);
    if ( v18 == 128 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 794881LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 794881LL);
    }
    else if ( !*(_QWORD *)(a3 + 488) )
    {
LABEL_7:
      *(_QWORD *)(a2 + 56) = 0LL;
      v19 = a4 % *(unsigned int *)(v9 + 348);
      memset((void *)(v20 + v19), 0, (unsigned int)(*(_DWORD *)(v9 + 348) - v19));
      if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C0070FF8 )
        _guard_dispatch_icall_fptr();
      NtfsSingleAsync(a1, *(_QWORD *)(v9 + 208), a3, v28, v34, *(_DWORD *)(v9 + 348), a2, 4, 0);
      NtfsWaitOnIo(a1);
      if ( !v11 )
        *(_DWORD *)(a1 + 8) &= ~1u;
      NtfsDeleteMdlAndBuffer(v9, v21, v20);
      result = v30;
      *(_QWORD *)(a2 + 8) = v30;
      goto LABEL_28;
    }
    if ( *(int *)(a3 + 184) >= 0 && v18 == 128 && qword_1C0070FF0 )
    {
      v22 = a4 & -*(_DWORD *)(v9 + 348);
      _guard_dispatch_icall_fptr();
    }
    goto LABEL_7;
  }
LABEL_28:
  if ( (v10 & 3) != 0 )
    return NtfsReleaseRangeInternal(&v24);
  return result;
}
