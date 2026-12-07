/*
 * XREFs of ZwDeleteKey
 * Callers:
 *     _RegRtlDeleteKeyTransacted
 *     BiDeleteKey
 *     CmDeleteKeyRecursive
 *     CmpDoReDoRecord
 *     CmpMoveBiosAliasTable
 *     DifZwDeleteKeyWrapper
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     ExpSetPendingUILanguage
 *     IopCopyBootLogRegistryToFile
 *     IoReportDetectedDevice
 *     MfgInitSystem
 *     NtEnableLastKnownGood
 *     PiLastGoodCopyKeyContents
 *     PiLastGoodRevertLastKnownDirectory
 *     VrpDestroyNamespaceNode
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDeleteKey(HANDLE KeyHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
