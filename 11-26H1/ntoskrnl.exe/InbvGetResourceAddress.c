/*
 * XREFs of InbvGetResourceAddress
 * Callers:
 *     DisplayBootBitmap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall InbvGetResourceAddress(__int64 a1)
{
  if ( qword_140E66178 && *(_QWORD *)(qword_140E66178 + 128) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0LL;
  }
}
