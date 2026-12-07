/*
 * XREFs of MiMakeTransitionPteValid
 * Callers:
 *     MiCompleteTransitionPfnFault
 *     MiHardFaultPageRelease
 *     MiIssueHardFault
 *     MiProtectAweTransitionPte
 *     MiProtoFaultApplyPrivateFixups
 *     MiResolveProtoCombine
 * Callees:
 *     MiUserPdeOrAbove
 */

unsigned __int64 __fastcall MiMakeTransitionPteValid(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  int v9; // ecx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v12; // rdx

  v1 = *(_QWORD *)a1;
  if ( a1 >= 0xFFFFF6FB7DBED000uLL
    && a1 <= 0xFFFFF6FB7DBED7F8uLL
    && (v1 & 1) != 0
    && ((v1 & 0x20) == 0 || (v1 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v12 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
        if ( (v12 & 0x20) != 0 )
        {
          v1 |= 0x20uLL;
        }
        if ( (v12 & 0x42) != 0 )
        {
          v1 |= 0x42uLL;
        }
      }
    }
  }
  if ( !qword_140E2DB00 || (v1 & 0x10) != 0 )
  {
    v3 = v1;
  }
  else
  {
    v3 = v1 & qword_140E2DB08;
  }
  v4 = v3 & 0xFFFFFFFFFF000LL | MmProtectToPteMask[(v1 >> 5) & 0x1F] & 0xFFF0000000000E7FuLL;
  if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v5 = v4 | 0x121;
  }
  else
  {
    v7 = v4 | 0x21;
    if ( a1 >= 0xFFFFF6FB40000000uLL && a1 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v7 = v4 | 0x8000000000000021uLL;
      if ( a1 != 0xFFFFF6FB7DBEDF68uLL )
      {
        v7 = v4 & 0x7FFFFFFFFFFFFFDELL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(a1) )
      {
        v7 |= 4uLL;
      }
    }
    v8 = (__int64)(a1 << 25) >> 16;
    if ( v8 > 0xFFFF7FFFFFFFFFFFuLL )
    {
      if ( v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        v5 = v7;
        return v5 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
      }
      if ( v8 < qword_140E2E200 || (v9 = HIBYTE(word_140E2DD04), v8 > qword_140E2E210) )
      {
        v9 = (unsigned __int8)word_140E2DD04;
      }
      v5 = v7;
    }
    else
    {
      v9 = HIBYTE(word_140E2DD04);
      v5 = v7 | 4;
      if ( v8 >= 0x7FFFFFFF0000LL )
      {
        v5 = v7;
      }
    }
    if ( v9 )
    {
      v5 |= 0x100uLL;
    }
  }
  return v5 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
}
