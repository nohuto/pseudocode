/*
 * XREFs of FlIfUpdateVirtualInterface @ 0x1401AE024
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x1401AE368 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     FlIfpGenerateVirtualInterfaceAlias @ 0x1401AE39C (FlIfpGenerateVirtualInterfaceAlias.c)
 */

__int64 __fastcall FlIfUpdateVirtualInterface(__int64 a1, unsigned int a2, __int64 a3, unsigned __int16 a4)
{
  __int64 VirtualInterfaceUnderLock; // rax
  unsigned int VirtualInterfaceAlias; // ebx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(a1, a2);
  if ( VirtualInterfaceUnderLock )
    VirtualInterfaceAlias = FlIfpGenerateVirtualInterfaceAlias(VirtualInterfaceUnderLock, a3, a4);
  else
    VirtualInterfaceAlias = -1073741275;
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return VirtualInterfaceAlias;
}
