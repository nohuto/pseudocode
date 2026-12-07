/*
 * XREFs of sub_140742F6A
 * Callers:
 *     sub_140742E53
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiIsrLinkageDispatchTrap
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140742F6A(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  __int64 v6; // r10
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm4
  __int128 v12; // xmm5
  unsigned __int64 v14; // rax
  bool v15; // zf

  _RAX = 56026LL;
  if ( (KeGetPcr()->Prcb.BpbFeatures.AllFlags & 8) != 0 )
  {
    LOBYTE(_RAX) = 32;
    __asm { incsspq rax }
  }
  if ( (a2 & 0x80) != 0 )
  {
    _mm_lfence();
    KiFlushBhbDuringTrapEntryOrExit();
  }
  _mm_lfence();
  __writegsbyte(0x91Eu, 0);
  if ( KiUserCetPl3SspCanonicalizeUpperMask )
  {
    a1 = 1703LL;
    v14 = __readmsr(0x6A7u);
    LOBYTE(a2) = BYTE4(v14);
    if ( HIDWORD(v14) )
    {
      a1 = HIDWORD(v14);
      a2 = KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v14);
      if ( (KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v14)) != HIDWORD(v14) )
      {
        a1 = 1703LL;
        __writemsr(0x6A7u, __PAIR64__(a2, v14));
      }
    }
  }
  v15 = (*(_BYTE *)(v6 + 3) & 3) == 0;
  *(_WORD *)(v5 + 128) = 0;
  if ( !v15 )
  {
    *(double *)&v7 = ((double (*)(void))KiSaveDebugRegisterState)();
  }
  *(_DWORD *)(v5 - 84) = _mm_getcsr();
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  *(_OWORD *)(v5 - 16) = v7;
  *(_OWORD *)v5 = v8;
  *(_OWORD *)(v5 + 16) = v9;
  *(_OWORD *)(v5 + 32) = v10;
  *(_OWORD *)(v5 + 48) = v11;
  *(_OWORD *)(v5 + 64) = v12;
  if ( (*(_BYTE *)(v5 + 240) & 1) != 0 && (KeGetCurrentThread()->Header.Reserved1 & 0x80u) != 0 )
  {
    KiSynchronizeUserIsolationDomainExit();
  }
  KiIsrLinkageDispatchTrap(a1, a2, a3, a4, a5);
}
