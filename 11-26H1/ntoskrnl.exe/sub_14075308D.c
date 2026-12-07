/*
 * XREFs of sub_14075308D
 * Callers:
 *     sub_140752F76
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiRaiseSecurityCheckFailureDispatchTrap
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

// local variable allocation has failed, the output may be wrong!
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_14075308D(double a1, char a2, double a3, double a4)
{
  __int64 v4; // rbp
  __int64 v5; // r10
  __int128 v6; // xmm1
  __int128 v7; // xmm4
  __int128 v8; // xmm5
  unsigned __int64 v10; // rax
  bool v11; // zf

  _RAX = 56026LL;
  if ( (KeGetPcr()->Prcb.BpbFeatures.AllFlags & 8) != 0 )
  {
    LOBYTE(_RAX) = 32;
    __asm { incsspq rax }
  }
  if ( a2 < 0 )
  {
    _mm_lfence();
    KiFlushBhbDuringTrapEntryOrExit();
  }
  _mm_lfence();
  __writegsbyte(0x91Eu, 0);
  if ( KiUserCetPl3SspCanonicalizeUpperMask )
  {
    v10 = __readmsr(0x6A7u);
    if ( HIDWORD(v10) )
    {
      if ( (KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v10)) != HIDWORD(v10) )
      {
        __writemsr(0x6A7u, __PAIR64__((unsigned int)KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v10), v10));
      }
    }
  }
  v11 = (*(_BYTE *)(v5 + 3) & 3) == 0;
  *(_WORD *)(v4 + 128) = 0;
  if ( !v11 )
  {
    a1 = ((double (*)(void))KiSaveDebugRegisterState)();
  }
  *(_DWORD *)(v4 - 84) = _mm_getcsr();
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  *(_OWORD *)(v4 - 16) = *(_OWORD *)&a1;
  *(_OWORD *)v4 = v6;
  *(_OWORD *)(v4 + 16) = *(_OWORD *)&a3;
  *(_OWORD *)(v4 + 32) = *(_OWORD *)&a4;
  *(_OWORD *)(v4 + 48) = v7;
  *(_OWORD *)(v4 + 64) = v8;
  if ( (*(_BYTE *)(v4 + 240) & 1) != 0 && (KeGetCurrentThread()->Header.Reserved1 & 0x80u) != 0 )
  {
    KiSynchronizeUserIsolationDomainExit();
  }
  return KiRaiseSecurityCheckFailureDispatchTrap();
}
