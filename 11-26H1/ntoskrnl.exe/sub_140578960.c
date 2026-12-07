/*
 * XREFs of sub_140578960
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlMdlReadCompleteDevEx
 *     KeGuardDispatchICall
 */

__int64 __fastcall sub_140578960(__int64 a1)
{
  FsRtlMdlReadCompleteDevEx(a1 + 32);
  return (*(__int64 (__fastcall **)(__int64))(a1 + 296))(a1);
}
