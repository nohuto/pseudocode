/*
 * XREFs of NtfsInitializeObjectIdFile @ 0x1C0106DC8
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0106F78 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeObjectIdFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  void **v5; // rax
  void **v6; // rsi
  int v7; // [rsp+28h] [rbp-40h]
  char v8; // [rsp+80h] [rbp+18h] BYREF
  void **v9; // [rsp+88h] [rbp+20h] BYREF

  v5 = (void **)NtfsInitializeFileInDirectory(
                  a1,
                  *(_QWORD *)(a2 + 96),
                  0,
                  1,
                  1,
                  0,
                  (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
                  a3);
  v6 = v5;
  v9 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1192095, 0, v7);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDB0012309FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1192095);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1192095LL);
  }
  NtfsInitializeObjectIdIndex(a1, (_DWORD)v5);
  if ( v6[7] == v6 + 7 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NtfsDeleteFcb(a1, (PVOID *)&v9, &v8);
  }
}
