/*
 * XREFs of ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 * Callers:
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     IoReadPartitionTable
 *     IoWritePartitionTable
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall SC_ENV::Allocate(SIZE_T NumberOfBytes, __int64 a2, __int64 a3, char a4)
{
  return ExAllocatePool2((POOL_FLAGS)((8LL * (a4 & 1)) | 0x42), NumberOfBytes, 'TPoI');
}
