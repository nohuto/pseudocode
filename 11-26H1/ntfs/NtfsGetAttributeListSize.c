/*
 * XREFs of NtfsGetAttributeListSize @ 0x1401D1900
 * Callers:
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsFlushStreamThroughCache @ 0x1401D1154 (NtfsFlushStreamThroughCache.c)
 *     NtfsTelemetryVolumeInfo @ 0x14023A4AC (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x14028BD00 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r12
  char v6; // r15
  char v7; // r14
  _QWORD *v8; // rax
  _QWORD *i; // rdx
  __int64 v10; // rcx
  _QWORD v12[12]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  memset(v12, 0, 0x58uLL);
  v6 = 0;
  v7 = 0;
  NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
  while ( 1 )
  {
    v8 = (_QWORD *)(a2 + 64);
    for ( i = v4 ? *(_QWORD **)(v4 + 168) : (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
    {
      v4 = (__int64)(i - 21);
      v10 = i[45];
      if ( !v10 || (*(_DWORD *)(v10 + 24) & 6) == 0 )
        goto LABEL_6;
    }
    v4 = 0LL;
LABEL_6:
    if ( !v4 )
      break;
    if ( *(_DWORD *)(v4 + 256) == 32 )
    {
      FsRtlAcquireHeaderMutex(v4 + 120, v4 + 160);
      v6 = 1;
      if ( (*(_DWORD *)(v4 + 200) & 0x200) == 0 )
        NtfsUpdateScbFromAttribute(a1, v4, 0LL);
      v5 = *(_QWORD *)(v4 + 32);
      goto LABEL_21;
    }
  }
  memset(v12, 0, 0x58uLL);
  v7 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    if ( *(_BYTE *)(v12[0] + 8LL) )
      v5 = *(_QWORD *)(v12[0] + 48LL);
    else
      v5 = *(unsigned int *)(v12[0] + 16LL);
  }
LABEL_21:
  if ( v6 )
    FsRtlReleaseHeaderMutex(v4 + 120, v4 + 160);
  if ( v7 )
  {
    if ( v12[2] )
    {
      CcUnpinData((PVOID)v12[2]);
      v12[2] = 0LL;
    }
    if ( v12[5] )
    {
      CcUnpinData((PVOID)v12[5]);
      v12[5] = 0LL;
    }
    if ( v12[9] )
    {
      CcUnpinData((PVOID)v12[9]);
      v12[9] = 0LL;
    }
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return v5;
}
