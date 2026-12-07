/*
 * XREFs of OpenPartitionByName
 * Callers:
 *     OpenPartitionsByName
 * Callees:
 *     <none>
 */

__int64 __fastcall OpenPartitionByName(__int128 *a1)
{
  int v2; // edi
  __int64 result; // rax
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF

  v4 = *a1;
  v2 = ObReferenceObjectByName((__int64)&v4, 0LL, 0LL, 0LL, PsPartitionType);
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(3LL, *((_QWORD *)a1 + 1));
  result = (unsigned int)v2;
  WdLogGlobalForLineNumber = 322;
  return result;
}
