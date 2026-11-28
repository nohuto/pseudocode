/*
 * XREFs of NtfsDeleteUsnWorker @ 0x1C01E0B20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C001519C (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     FsLibRangeTrackUninitialize @ 0x1C01EBED8 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall NtfsDeleteUsnWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  PVOID v8; // rax
  __int64 v9; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  PVOID v12[4]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v13[12]; // [rsp+80h] [rbp-C8h] BYREF
  int v14[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v15; // [rsp+F0h] [rbp-58h]
  __int128 v16; // [rsp+100h] [rbp-48h]
  __int128 v17; // [rsp+110h] [rbp-38h]
  __int64 v18; // [rsp+120h] [rbp-28h]

  memset(v13, 0, 0x58uLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
    {
      v12[2] = (PVOID)v13[0];
      v4 = *(unsigned __int16 *)(v13[0] + 20);
      if ( *(_QWORD *)(v4 + v13[0] + 64) )
      {
        *(_OWORD *)v14 = *(_OWORD *)(v4 + v13[0]);
        v15 = *(_OWORD *)(v4 + v13[0] + 16);
        v16 = *(_OWORD *)(v4 + v13[0] + 32);
        v17 = *(_OWORD *)(v4 + v13[0] + 48);
        v18 = 0LL;
        LODWORD(Length) = 72;
        NtfsChangeAttributeValue(a1, a2, 0, v14, Length, 0, 0, 0, 0, v13);
      }
    }
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v5 = *(_QWORD *)(a2 + 264);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 48);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 144) & 1) != 0 )
      {
        FsLibRangeTrackUninitialize(v6);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 264) + 48LL) + 144LL) &= ~1u;
      }
    }
  }
  *(_QWORD *)(a2 + 256) = 0LL;
  v7 = *(_QWORD *)(a2 + 296);
  if ( !v7 || !*(_QWORD *)(v7 + 24) )
  {
    v12[0] = *(PVOID *)(a2 + 264);
    v8 = v12[0];
    *(_QWORD *)(a2 + 264) = 0LL;
    if ( v8 )
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(v12);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  NtfsCleanupAttributeContext(v9, v13);
  *(_DWORD *)(a1 + 16) = 0;
  return 0LL;
}
