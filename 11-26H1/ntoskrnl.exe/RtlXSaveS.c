/*
 * XREFs of RtlXSaveS
 * Callers:
 *     KeContextFromKframes
 *     KeSaveSupervisorState
 *     KiSaveExtendedAndSupervisorState
 *     PspGetContext
 * Callees:
 *     RtlpLocateExtendedOrSupervisorFeature
 *     RtlXSave
 */

unsigned __int64 __fastcall RtlXSaveS(__int64 _RCX, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  _XSAVE_AREA_HEADER *v3; // rcx

  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    return RtlXSave((_DWORD *)_RCX, a2);
  }
  *(_QWORD *)(_RCX + 520) |= 0x8000000000000000uLL;
  __asm { xrstors byte ptr [rcx] }
  result = a2 & *(_QWORD *)(_RCX + 520);
  __asm { xsaves  byte ptr [rcx] }
  if ( KiUserCetPl3SspCanonicalizeMask )
  {
    v3 = (_XSAVE_AREA_HEADER *)(_RCX + 512);
    result = LODWORD(v3->Mask);
    if ( (result & 0x800) != 0 )
    {
      result = (unsigned __int64)RtlpLocateExtendedOrSupervisorFeature(v3, 0xBu, 0LL);
      *(_QWORD *)(result + 8) &= KiUserCetPl3SspCanonicalizeMask;
    }
  }
  return result;
}
