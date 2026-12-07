/*
 * XREFs of sub_140754521
 * Callers:
 *     sub_14075440A
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140754521(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // r10
  unsigned __int64 v7; // rax
  struct _KTHREAD *CurrentThread; // rbx
  bool v9; // zf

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
    v7 = __readmsr(0x6A7u);
    if ( HIDWORD(v7) )
    {
      if ( (KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v7)) != HIDWORD(v7) )
      {
        __writemsr(0x6A7u, __PAIR64__((unsigned int)KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v7), v7));
      }
    }
  }
  *(_BYTE *)(v4 - 85) = 2;
  *(_BYTE *)(v4 - 88) = 1;
  CurrentThread = KeGetCurrentThread();
  CurrentThread->PreviousMode = 1;
  _m_prefetchw(&CurrentThread->TrapFrame);
  *(_DWORD *)(v4 - 84) = _mm_getcsr();
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  v9 = CurrentThread->Header.Reserved1 == 0;
  *(_WORD *)(v4 + 128) = 0;
  if ( !v9 )
  {
    *(_QWORD *)(v4 - 56) = a3;
    *(_QWORD *)(v4 - 48) = a4;
    *(_QWORD *)(v4 - 32) = v5;
    *(_QWORD *)(v4 - 40) = v5;
    if ( (KiTrapFeatures & 0x20) != 0 )
    {
      JUMPOUT(0x1407545ECLL);
    }
    JUMPOUT(0x140754631LL);
  }
  JUMPOUT(0x1407546AFLL);
}
