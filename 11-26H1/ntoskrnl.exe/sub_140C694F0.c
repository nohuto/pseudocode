/*
 * XREFs of sub_140C694F0
 * Callers:
 *     sub_140C693D9
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140C694F0(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  bool v5; // zf
  __int64 v6; // rbp
  __int64 v7; // r10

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
  *(_BYTE *)(v6 - 85) = 2;
  *(_BYTE *)(v6 - 88) = 1;
  CurrentThread = KeGetCurrentThread();
  CurrentThread->PreviousMode = 1;
  _m_prefetchw(&CurrentThread->TrapFrame);
  *(_DWORD *)(v6 - 84) = _mm_getcsr();
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  v5 = CurrentThread->Header.Reserved1 == 0;
  *(_WORD *)(v6 + 128) = 0;
  if ( !v5 )
  {
    *(_QWORD *)(v6 - 56) = a3;
    *(_QWORD *)(v6 - 48) = a4;
    *(_QWORD *)(v6 - 32) = v7;
    *(_QWORD *)(v6 - 40) = v7;
    if ( (KiTrapFeatures & 0x20) != 0 )
    {
      JUMPOUT(0x1407545ECLL);
    }
    JUMPOUT(0x140754631LL);
  }
  JUMPOUT(0x1407546AFLL);
}
