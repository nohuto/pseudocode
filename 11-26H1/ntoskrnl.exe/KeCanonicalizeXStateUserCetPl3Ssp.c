/*
 * XREFs of KeCanonicalizeXStateUserCetPl3Ssp
 * Callers:
 *     SwapContext
 * Callees:
 *     RtlpLocateExtendedOrSupervisorFeature
 */

void __fastcall KeCanonicalizeXStateUserCetPl3Ssp(__int64 a1)
{
  _QWORD *v1; // rcx
  char *ExtendedOrSupervisorFeature; // rax

  if ( KiUserCetPl3SspCanonicalizeMask )
  {
    v1 = (_QWORD *)(a1 + 512);
    if ( (*(_DWORD *)v1 & 0x800LL) != 0 )
    {
      ExtendedOrSupervisorFeature = RtlpLocateExtendedOrSupervisorFeature(v1, 0xBu, 0LL);
      *((_QWORD *)ExtendedOrSupervisorFeature + 1) &= KiUserCetPl3SspCanonicalizeMask;
    }
  }
}
