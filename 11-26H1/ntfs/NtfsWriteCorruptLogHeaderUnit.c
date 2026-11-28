/*
 * XREFs of NtfsWriteCorruptLogHeaderUnit @ 0x140244534
 * Callers:
 *     NtfsFormatCorruptLog @ 0x14024424C (NtfsFormatCorruptLog.c)
 *     NtfsUpdateCorruptLogHeader @ 0x140267244 (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsWriteCorruptLogHeaderUnit(__int64 a1, __int64 a2, __int128 **a3, LARGE_INTEGER a4, ULONG Length)
{
  __int128 *v8; // rax
  __int128 v9; // xmm0
  char *v10; // rcx
  char *v11; // rcx
  int v12; // edx
  __int64 v13; // rbx
  __int128 *v14; // rax
  char *v16; // [rsp+48h] [rbp-30h] BYREF
  PVOID BcbVoid; // [rsp+50h] [rbp-28h] BYREF
  LARGE_INTEGER v18[4]; // [rsp+58h] [rbp-20h] BYREF

  BcbVoid = 0LL;
  v16 = 0LL;
  v18[0] = a4;
  if ( a4.QuadPart + Length > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329275,
      a4.LowPart,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x650005063BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5063Bu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 329275LL);
  }
  if ( !CcPreparePinWrite(
          *(PFILE_OBJECT *)(a2 + 280),
          v18,
          Length,
          1u,
          *(_DWORD *)(a1 + 12) & 1,
          &BcbVoid,
          (PVOID *)&v16) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329306LL);
  v8 = *a3;
  v9 = **a3;
  if ( a3[2] )
  {
    *(_OWORD *)v16 = v9;
    v11 = v16 + 16;
    v16 += 16;
    v12 = *((_DWORD *)*a3 + 3);
    if ( v12 )
    {
      v13 = 0LL;
      if ( v12 == 2 )
        v13 = 4LL;
      memmove(v11, a3[1], (unsigned int)v13);
      v11 = &v16[v13];
      v16 += v13;
    }
    v14 = a3[2];
    *(_OWORD *)v11 = *v14;
    *((_OWORD *)v11 + 1) = v14[1];
    *((_QWORD *)v11 + 4) = *((_QWORD *)v14 + 4);
  }
  else
  {
    v10 = v16;
    *(_OWORD *)v16 = v9;
    *((_DWORD *)v10 + 4) = *((_DWORD *)v8 + 4);
  }
  CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
    CcUnpinData(BcbVoid);
  return 0LL;
}
