/*
 * XREFs of RtlRetrieveNtUserPfn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlRetrieveNtUserPfn(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  if ( !byte_1801DD350 )
  {
    return 3221225485LL;
  }
  *a1 = NtDllUserStubs;
  *a2 = off_180174570;
  *a3 = off_180174630;
  return 0LL;
}
