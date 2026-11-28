/*
 * XREFs of NtfsGetVcbFromIrp @ 0x14001E520
 * Callers:
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x140127E90 (NtfsFsdSetInformation.c)
 *     NtfsFsdDirectoryControl @ 0x14019F840 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdFlushBuffers @ 0x1402146A0 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 *     NtfsFsdLockControl @ 0x140226FE0 (NtfsFsdLockControl.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetVcbFromIrp(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), *(_WORD *)(v1 + 2) >= 0x33C0u) )
    return v1 + 384;
  else
    return 0LL;
}
