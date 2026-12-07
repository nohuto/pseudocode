/*
 * XREFs of NtfsFlushLsnStreamsWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupIrpContext
 *     NtfsFlushLsnStreamsReal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(__int64 a1)
{
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  char v5; // al
  __int32 v6; // eax
  LONG result; // eax
  GUID *v8; // [rsp+30h] [rbp-2F8h] BYREF
  _QWORD v9[3]; // [rsp+38h] [rbp-2F0h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-2D8h] BYREF
  __int64 v11; // [rsp+70h] [rbp-2B8h]
  _QWORD v12[82]; // [rsp+80h] [rbp-2A8h] BYREF

  v9[1] = a1;
  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v9[0] = *(_QWORD *)(a1 + 16);
  v8 = (GUID *)v12;
  memset(v12, 0, sizeof(v12));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v8) )
  {
    HIWORD(v8->Data1) = 656;
  }
  v3 = NtfsInitializeTopLevelIrp((__int64)v10, 1, *(_QWORD *)a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v3);
  v4 = *(_QWORD *)a1;
  v12[13] = v4;
  if ( v4 && (*(_DWORD *)(v4 + 24) & 0x20000) != 0 )
  {
    v12[2] |= 0x100000uLL;
  }
  else
  {
    v12[2] &= ~0x100000uLL;
  }
  HIDWORD(v12[1]) &= ~1u;
  v5 = NtfsAcquireSharedVcb((__int64)v12, v4, 0);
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
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 28), v6);
    }
    NtfsReleaseVcb((__int64)v12, *(_QWORD *)a1);
  }
  v12[13] = 0LL;
  v12[2] &= ~0x100000uLL;
  NtfsPurgeFileRecordCache((__int64)v12);
  NtfsCleanupIrpContext((__int64)v12, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  }
  return result;
}
