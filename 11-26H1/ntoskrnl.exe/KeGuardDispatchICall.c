/*
 * XREFs of KeGuardDispatchICall
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     KiDecodeMcaFault
 *     KiSwInterruptDispatch
 *     RtlpComputeEpilogueOffset
 *     sub_1405699C0
 *     sub_140578960
 *     sub_140578B7C
 *     sub_140578BEC
 *     sub_140578C6C
 *     sub_140579D74
 *     sub_140C82754
 *     sub_140C84E10
 *     sub_140C867A8
 *     sub_140C87A90
 *     sub_140C88A80
 *     sub_140C9383C
 *     sub_140C95040
 *     sub_140CBAAC4
 *     sub_140CBB224
 * Callees:
 *     _guard_dispatch_icall_nop
 */

// attributes: thunk
__int64 __fastcall KeGuardDispatchICall()
{
  __int64 (*v0)(void); // rax

  return v0();
}
