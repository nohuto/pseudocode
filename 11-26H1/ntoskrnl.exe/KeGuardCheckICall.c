/*
 * XREFs of KeGuardCheckICall
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     KiSwInterruptDispatch
 *     sub_1405699C0
 *     sub_140C87338
 *     sub_140C87A90
 *     sub_140C95040
 * Callees:
 *     _guard_check_icall_no_overrides
 */

// attributes: thunk
void __fastcall KeGuardCheckICall(__int64 a1)
{
  guard_check_icall_no_overrides(a1);
}
