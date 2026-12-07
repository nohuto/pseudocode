/*
 * XREFs of PspInitializeThunkContext
 * Callers:
 *     PspUserThreadStartup
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KePopulateContinuationContext
 *     KiCheckForKernelApcDelivery
 *     KiDispatchException
 *     KiGetTrapFrameApxStateLength
 *     memset_0
 *     PspCallThreadNotifyRoutines
 *     PspCreateUserContext
 *     PspGetBaseTrapFrame
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     RtlCopyToUser
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlpWriteExtendedContext
 */

char PspInitializeThunkContext()
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG64 v1; // rbx
  int v2; // r14d
  ULONG64 EnabledExtendedFeatures; // rax
  ULONG64 v4; // r12
  $75CFF6FCE1ED24E07DB953F9BF118585 *v5; // rax
  int v6; // ebx
  unsigned __int64 v7; // rax
  void *v8; // rsp
  unsigned __int64 Rsp; // rdx
  unsigned __int64 v10; // r9
  struct _CONTEXT_EX *v11; // r12
  struct _CONTEXT_EX *v12; // r10
  __int64 Process; // rcx
  __int64 v14; // rdx
  __int64 v16; // rbx
  volatile void *v17; // rbx
  __int64 BaseTrapFrame; // rax
  _CONTEXT ContextLength; // [rsp+30h] [rbp+0h] BYREF

  memset_0(&ContextLength.P5Home, 0, 0x98uLL);
  ContextLength.P2Home = 0LL;
  LODWORD(ContextLength.P1Home) = 0;
  CurrentThread = KeGetCurrentThread();
  ContextLength.P3Home = (unsigned __int64)CurrentThread;
  v1 = (CurrentThread->MiscFlags & 0x100000) != 0 ? 0x800 : 0;
  v2 = (CurrentThread->MiscFlags & 0x100000) != 0 ? 1048667 : 1048603;
  EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0x80000uLL);
  if ( EnabledExtendedFeatures )
  {
    v2 = 1048667;
  }
  v4 = (unsigned int)v1 | 0x80000LL;
  if ( !EnabledExtendedFeatures )
  {
    v4 = v1;
  }
  LODWORD(v5) = RtlGetExtendedContextLength2(v2, (PULONG)&ContextLength, v4);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v7 = LODWORD(ContextLength.P1Home) + 15LL;
    if ( v7 <= LODWORD(ContextLength.P1Home) )
    {
      v7 = 0xFFFFFFFFFFFFFF0LL;
    }
    v8 = alloca(v7 & 0xFFFFFFFFFFFFFFF0uLL);
    memset_0(&ContextLength, 0, LODWORD(ContextLength.P1Home));
    LODWORD(v5) = RtlInitializeExtendedContext2(&ContextLength, v2, (PCONTEXT_EX *)&ContextLength.P2Home, v4);
    v6 = (int)v5;
    if ( (int)v5 >= 0 )
    {
      memset_0(&ContextLength.R13, 0, sizeof(_CONTEXT));
      --CurrentThread->SpecialApcDisable;
      PspCallThreadNotifyRoutines(CurrentThread, 1, 1);
      LODWORD(v5) = PspGetContextThreadInternal((__int64)CurrentThread, (__int64)&ContextLength, 0, 1, 0);
      v6 = (int)v5;
      if ( (int)v5 >= 0 )
      {
        Rsp = ContextLength.Rsp;
        if ( (v2 & 0x100040) == 0x100040 )
        {
          Rsp = (ContextLength.Rsp - *(unsigned int *)(ContextLength.P2Home + 20)) & 0xFFFFFFFFFFFFFFC0uLL;
        }
        v10 = (Rsp - 1264) & 0xFFFFFFFFFFFFFFF0uLL;
        v11 = (struct _CONTEXT_EX *)(v10 + 1232);
        *(_OWORD *)&ContextLength.R11 = 0LL;
        LODWORD(ContextLength.R9) = -1232;
        HIDWORD(ContextLength.R9) = LODWORD(ContextLength.Rsp) - v10;
        ContextLength.R10 = 0x4D0FFFFFB30LL;
        LODWORD(ContextLength.R11) = Rsp - (v10 + 1232);
        HIDWORD(ContextLength.R11) = LODWORD(ContextLength.Rsp) - Rsp;
        ContextLength.FltSave.FloatRegisters[5].High = v10 - 40;
        PspCreateUserContext((__int64)&ContextLength.R13, 0, qword_140FC2568, v10, (__int64)PspSystemDlls[0][4]);
        Process = (__int64)CurrentThread->ApcState.Process;
        v14 = *(_QWORD *)(Process + 360);
        if ( v14 )
        {
          ContextLength.FltSave.XmmRegisters[0].High = ContextLength.FltSave.XmmRegisters[3].High;
          ContextLength.FltSave.XmmRegisters[3].High = v14;
        }
        LODWORD(v5) = RtlpWriteExtendedContext(Process, v11, (struct _CONTEXT_EX *)&ContextLength.R9, v2, v12);
        v6 = (int)v5;
        if ( (int)v5 >= 0 )
        {
          RtlCopyToUser(v11, &ContextLength.R9, 0x20uLL);
          KePopulateContinuationContext(ContextLength.Rip);
          LODWORD(v5) = PspSetContextThreadInternal(CurrentThread, (_CONTEXT *)&ContextLength.R13, 0, 1, 2);
          v6 = (int)v5;
        }
      }
    }
  }
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v5 = &CurrentThread->152;
    if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v5->ApcState.ApcListHead[0].Flink != v5 )
    {
      LOBYTE(v5) = KiCheckForKernelApcDelivery();
    }
  }
  if ( v6 < 0 )
  {
    *(_QWORD *)&ContextLength.ContextFlags = qword_140FC2568;
    ContextLength.P5Home = (unsigned int)v6;
    *(_DWORD *)&ContextLength.SegCs = 0;
    ContextLength.P6Home = 0LL;
    v16 = -320LL - (unsigned int)KiGetTrapFrameApxStateLength();
    v17 = (volatile void *)(PspGetBaseTrapFrame((__int64)CurrentThread, 0LL) + v16);
    BaseTrapFrame = PspGetBaseTrapFrame((__int64)CurrentThread, 0LL);
    LOBYTE(v5) = KiDispatchException((int *)&ContextLength.P5Home, v17, BaseTrapFrame, 1, 0);
  }
  return (char)v5;
}
