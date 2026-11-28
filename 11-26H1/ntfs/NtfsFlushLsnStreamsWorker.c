/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1401BD1F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFlushLsnStreamsReal @ 0x1401BC5D0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(__int64 a1)
{
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  char v5; // al
  __int32 v6; // eax
  LONG result; // eax
  _QWORD *v8; // [rsp+30h] [rbp-2F8h] BYREF
  _QWORD v9[3]; // [rsp+38h] [rbp-2F0h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-2D8h] BYREF
  __int64 v11; // [rsp+70h] [rbp-2B8h]
  _QWORD v12[82]; // [rsp+80h] [rbp-2A8h] BYREF

  v9[1] = a1;
  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v9[0] = *(_QWORD *)(a1 + 16);
  v8 = v12;
  memset(v12, 0, sizeof(v12));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v8) )
    *((_WORD *)v8 + 1) = 656;
  v3 = NtfsInitializeTopLevelIrp((__int64)v10, 1, *(_QWORD *)a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v3);
  v4 = *(_QWORD *)a1;
  v12[13] = v4;
  if ( v4 && (*(_DWORD *)(v4 + 24) & 0x20000) != 0 )
    v12[2] |= 0x100000uLL;
  else
    v12[2] &= ~0x100000uLL;
  HIDWORD(v12[1]) &= ~1u;
  v5 = NtfsAcquireSharedVcb(v12, v4, 0LL);
  HIDWORD(v12[1]) |= 1u;
  if ( v5 )
  {
    v6 = NtfsFlushLsnStreamsReal(
           (__int64)v12,
           *(_QWORD *)a1,
           *(_BYTE *)(a1 + 8),
           *(_BYTE *)(a1 + 9),
           *(_BYTE *)(a1 + 10),
           (unsigned __int64)v9 & -(__int64)(*(_BYTE *)(a1 + 9) != 0));
    if ( v6 )
      _InterlockedExchange((volatile __int32 *)(a1 + 28), v6);
    NtfsReleaseVcb((__int64)v12, *(_QWORD *)a1);
  }
  v12[13] = 0LL;
  v12[2] &= ~0x100000uLL;
  NtfsPurgeFileRecordCache((__int64)v12);
  NtfsCleanupIrpContext((__int64)v12, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  return result;
}
