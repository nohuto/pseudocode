/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C0106D3C
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01070D4 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeQuotaFile(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rsi
  int v5; // [rsp+28h] [rbp-40h]
  char v6; // [rsp+80h] [rbp+18h] BYREF
  PVOID v7; // [rsp+88h] [rbp+20h] BYREF

  v4 = (_QWORD *)NtfsInitializeFileInDirectory(
                   a1,
                   *(_QWORD *)(a2 + 96),
                   0,
                   1,
                   1,
                   0,
                   (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
                   0);
  v7 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1191999, 0, v5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDA0012303FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1191999);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1191999LL);
  }
  NtfsInitializeQuotaIndex(a1);
  if ( (_QWORD *)v4[7] == v4 + 7 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NtfsDeleteFcb(a1, &v7, &v6);
  }
}
