/*
 * XREFs of _guard_dispatch_icall_nop @ 0x1C0004C70
 * Callers:
 *     PmIoCompletion @ 0x1C0001210 (PmIoCompletion.c)
 *     PmIo @ 0x1C00014A0 (PmIo.c)
 *     PmWrite @ 0x1C00016C0 (PmWrite.c)
 *     PmGlobalDispatch @ 0x1C0001960 (PmGlobalDispatch.c)
 *     PcEnumerateOverlaps @ 0x1C0001EC0 (PcEnumerateOverlaps.c)
 *     PartitionReleaseRundownExclusive @ 0x1C00046DC (PartitionReleaseRundownExclusive.c)
 *     WPP_SF_XX @ 0x1C0006FAC (WPP_SF_XX.c)
 *     WPP_SF_XX_guid_c @ 0x1C0006FFC (WPP_SF_XX_guid_c.c)
 *     WPP_SF_d @ 0x1C0007070 (WPP_SF_d.c)
 *     WPP_SF_D @ 0x1C0007D2C (WPP_SF_D_ea_1C0007D2C.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000A98C (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     WppInitKm @ 0x1C0015680 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C00156E8 (WppLoadTracingSupport.c)
 *     _TlgEnableCallback @ 0x1C0016210 (_TlgEnableCallback.c)
 *     PmUnload @ 0x1C00195C0 (PmUnload.c)
 *     WppTraceCallback @ 0x1C0019770 (WppTraceCallback.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B7B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001BD7C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
