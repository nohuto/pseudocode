/*
 * XREFs of ?ndisInitializeStackTraces@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

void ndisInitializeStackTraces(void)
{
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  HashTable = &::HashTable;
  KeInitializeSpinLock(&ndisStackTraces);
  byte_14012473B = 4;
  dword_140124768 = 0;
  unk_140124739 = 0;
  byte_140124738 = RtlCreateHashTable(&HashTable, 0, 0);
}
