/*
 * XREFs of KiCheckForFreezeExecution
 * Callers:
 *     KiProcessNMI
 *     KiYieldWaitForDebugger
 * Callees:
 *     KiFreezeTargetExecution
 *     VslKernelShadowStackAssist
 */

char __fastcall KiCheckForFreezeExecution(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10
  __int64 i; // r9
  __int64 v7; // r8
  unsigned __int64 v8; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->IpiFrozen != 5 )
  {
    return 0;
  }
  KiFreezeTargetExecution(a1, a2);
  if ( KiResumeForReboot && a1 )
  {
    if ( *(_WORD *)(a1 + 368) != 16 )
    {
      *(_WORD *)(a1 + 368) = 16;
      *(_WORD *)(a1 + 392) = 24;
      *(_QWORD *)(a1 + 384) = CurrentPrcb->RspBase;
    }
    *(_DWORD *)(a1 + 376) &= ~0x200u;
    v4 = __readmsr(0xC0000101);
    *(_QWORD *)(a1 + 104) = ((unsigned __int64)HIDWORD(v4) << 32) | (unsigned int)v4;
    *(_QWORD *)(a1 + 360) = KiWaitForReboot;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      VslKernelShadowStackAssist(3, *(_QWORD *)(a1 + 216), 0LL, 0LL, (__int64)KiWaitForReboot, 4);
    }
    if ( KiKvaShadow )
    {
      v5 = CurrentPrcb[-1].PrcbPad141[472];
      for ( i = 1LL; i != 8; ++i )
      {
        v7 = (i + 32) << 9;
        v8 = __readcr3();
        *(_QWORD *)(v7 + v5 - 11720) = v8;
        *(_QWORD *)(v7 + v5 - 11728) = __readmsr(0xC0000101);
      }
    }
  }
  return 1;
}
