/*
 * XREFs of PsGetCurrentSilo
 * Callers:
 *     AlpcpCreateClientPort
 *     CmCreateKey
 *     CmLockKeyForWrite
 *     CmOpenKey
 *     CmpLinkHiveToMaster
 *     CmpParseKey
 *     ExCreateCallback
 *     IopCreateFile
 *     IopFastQueryNetworkAttributes
 *     IopLoadDriver
 *     IopReferenceDriverObjectByName
 *     IoQueryInformationByName
 *     IoRevokeHandlesForProcess
 *     NtDeleteFile
 *     NtOpenDirectoryObject
 *     NtOpenEvent
 *     NtOpenJobObject
 *     NtOpenMutant
 *     NtOpenSection
 *     NtOpenSemaphore
 *     NtOpenSession
 *     NtOpenSymbolicLinkObject
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 *     ObGetSiloRootDirectoryPath
 *     ObOpenObjectByName
 *     ObpCreateSymbolicLinkName
 *     ObpInsertOrLocateNamedObject
 *     ObQueryNameStringMode
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     PopGetSettingNotificationName
 *     PsRegisterSiloMonitor
 *     PsRootSiloInformation
 *     VRegEnabledInJob
 * Callees:
 *     <none>
 */

PESILO PsGetCurrentSilo(void)
{
  struct _KTHREAD *CurrentThread; // rax
  PESILO result; // rax

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread[1].WaitBlock[3].WaitListEntry.Blink != (struct _LIST_ENTRY *)-3LL )
  {
    return (PESILO)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  }
  for ( result = (PESILO)CurrentThread->Process[1].Padding[3]; result; result = result->ParentJob )
  {
    if ( (result->JobFlags & 0x40000000) != 0 )
    {
      break;
    }
  }
  return result;
}
