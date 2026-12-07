/*
 * XREFs of RtlStringLengthFromUser
 * Callers:
 *     AslpFileQueryExportName
 *     NtSetInformationProcess
 *     RtlStringLengthFromUser$thunk$15459119532556569191
 * Callees:
 *     RtlReadUCharFromUser
 */

__int64 __fastcall RtlStringLengthFromUser(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = a1;
  v2 = 0LL;
  while ( RtlReadUCharFromUser(a1) )
  {
    ++v2;
    a1 = ++v1;
  }
  return v2;
}
