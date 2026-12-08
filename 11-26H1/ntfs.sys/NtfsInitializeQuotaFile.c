/*
 * XREFs of NtfsInitializeQuotaFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsDeleteFcb
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeQuotaIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsInitializeQuotaFile(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         (__int64)a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsQuotaName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v5 = v4;
  v6 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple((__int64)a1, 1u, 2050, 0xDA0046244ALL, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, 0xDA0046244ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x46244Au);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 4596810LL);
  }
  NtfsInitializeQuotaIndex(a1, v4, a2);
  if ( *(_QWORD *)(v5 + 64) == v5 + 64 )
  {
    NtfsDeleteFcb((__int64)a1, &v6, 0LL);
  }
}
