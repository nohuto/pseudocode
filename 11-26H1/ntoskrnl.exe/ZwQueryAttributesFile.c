/*
 * XREFs of ZwQueryAttributesFile
 * Callers:
 *     BiDoesHiveExist
 *     BiResolveLocateDevice
 *     BiResolveLocatePartitionCallback
 *     CmpOpenHiveFile
 *     DifZwQueryAttributesFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryAttributesFile(PCOBJECT_ATTRIBUTES ObjectAttributes, PFILE_BASIC_INFORMATION FileInformation)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
