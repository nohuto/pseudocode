/*
 * XREFs of PsDetachSiloFromCurrentThread
 * Callers:
 *     EtwpEnableGuid
 *     EtwpInitializeSiloState
 *     EtwpLogger
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUpdateFileInfoDriverRegistration
 *     ExpRefreshTimeZoneInformation
 *     ExpTimeZoneInitSiloState
 *     ExpTimeZoneWork
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfLookupPermanentName
 *     IopUnloadDriver
 *     IovpUnloadDriver
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     ObCloseHandleTableEntry2
 *     ObCreateSiloRootDirectory
 *     ObpDecrementHandleCount2
 *     ObpIncrementHandleCountEx
 *     PspDeleteExternalServerSiloState
 *     PspInitializeServerSiloDeferred
 *     PspShutdownCsrProcess
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     SeInitServerSilo
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepRmCommandServerThread
 *     SepRmLsaConnectRequest
 *     VrpHandleIoctlGetVirtualRootKey
 * Callees:
 *     <none>
 */

void PsDetachSiloFromCurrentThread(PESILO PreviousSilo)
{
  KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = (struct _LIST_ENTRY *)PreviousSilo;
}
