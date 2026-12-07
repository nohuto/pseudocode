/*
 * XREFs of IoGetFileMemoryPartitionInformation
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     <none>
 */

__int64 __fastcall IoGetFileMemoryPartitionInformation(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 208);
  if ( result )
  {
    return *(_QWORD *)(result + 72);
  }
  return result;
}
