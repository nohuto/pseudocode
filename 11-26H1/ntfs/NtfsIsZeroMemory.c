/*
 * XREFs of NtfsIsZeroMemory @ 0x140041B04
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400117CC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsCleanAttributeList @ 0x1400BDFB4 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1400BE3E0 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsCleanIndexBuffer @ 0x1400DEF30 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1400DF398 (NtfsCleanIndexEntry.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsZeroMemory(_BYTE *a1, unsigned __int64 a2)
{
  char result; // al

  result = 0;
  while ( ((unsigned __int8)a1 & 7) != 0 && a2 )
  {
    if ( *a1 )
      return result;
    ++a1;
    --a2;
  }
  while ( a2 >= 8 )
  {
    if ( *(_QWORD *)a1 )
      return result;
    a1 += 8;
    a2 -= 8LL;
  }
  while ( a2 )
  {
    if ( *a1 )
      return result;
    ++a1;
    --a2;
  }
  return 1;
}
