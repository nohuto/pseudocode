/*
 * XREFs of ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyW(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 *v6; // rcx
  __int64 result; // rax

  v4 = 36LL;
  v5 = 2147483646LL;
  do
  {
    if ( !v5 )
    {
      break;
    }
    if ( !*a3 )
    {
      break;
    }
    *a1++ = *a3++;
    --v5;
    --v4;
  }
  while ( v4 );
  v6 = a1 - 1;
  if ( v4 )
  {
    v6 = a1;
  }
  result = v4 == 0 ? 0x80000005 : 0;
  *v6 = 0;
  return result;
}
