/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x14027E184
 * Callers:
 *     NtfsMarkUserLimit @ 0x1400E6CE0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1400E71E0 (NtfsPrepareForDelete.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x14027E224 (NtfsPostRepairQuotaIndex.c)
 */

__int64 __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v4 = *(_DWORD *)(a2 + 4504);
  *(_DWORD *)(a2 + 4500) |= 0x1000u;
  *(_DWORD *)(a2 + 4504) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  return NtfsPostRepairQuotaIndex(a1, a2);
}
