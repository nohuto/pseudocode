/*
 * XREFs of NtfsInitializeObjectIdFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsDeleteFcb
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsInitializeObjectIdFile(_DWORD *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v5 = NtfsInitializeFileInDirectory(
         (__int64)a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsObjectIdName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v6 = v5;
  v7 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple((__int64)a1, 1u, 2050, 0xDB004624A9LL, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, 0xDB004624A9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x4624A9u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 4596905LL);
  }
  NtfsInitializeObjectIdIndex(a1, v5, a2);
  if ( *(_QWORD *)(v6 + 64) == v6 + 64 )
  {
    NtfsDeleteFcb((__int64)a1, &v7, 0LL);
  }
}
