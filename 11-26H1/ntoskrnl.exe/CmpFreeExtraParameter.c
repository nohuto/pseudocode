/*
 * XREFs of CmpFreeExtraParameter
 * Callers:
 *     CmpFreeParseContext
 *     CmpParseKey
 *     VrpPostOpenOrCreate
 *     VrpPreOpenOrCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFreeTransientPoolWithTag
 */

void __fastcall CmpFreeExtraParameter(_QWORD *a1)
{
  if ( a1[4] )
  {
    guard_dispatch_icall_no_overrides((__int64)(a1 + 2), a1 + 6);
  }
  CmpFreeTransientPoolWithTag(a1, 0x50454D43u);
}
