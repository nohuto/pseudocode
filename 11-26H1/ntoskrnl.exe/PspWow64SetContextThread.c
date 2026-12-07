/*
 * XREFs of PspWow64SetContextThread
 * Callers:
 *     NtSetInformationThread
 *     WbSetWowTrapFrame
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwTiLogSetContextThread
 *     IoThreadToProcess
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PsGetThreadTeb
 *     PsMultiResumeThread
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     PspSuspendThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsWow64GetProcessMachine
 *     RtlCopyContext
 *     RtlGetExtendedContextLength2
 *     RtlGuardIsValidWow64StackPointer
 *     RtlInitializeExtendedContext2
 *     RtlpReadExtendedContext
 *     RtlpWow64CtxFromAmd64
 *     RtlpWow64CtxToAmd64
 *     RtlpWow64SanitizeContextFlags
 *     RtlReadULongFromUser
 *     RtlWow64GetCpuAreaEnabledFeatures
 */

__int64 __fastcall PspWow64SetContextThread(PETHREAD Thread, unsigned int *Source, int a3, char a4)
{
  unsigned int *v5; // r12
  ULONG64 CpuAreaEnabledFeatures; // r15
  int ExtendedContextLength2; // ebx
  int v9; // r14d
  int *v10; // r13
  struct _KPROCESS *v11; // rbx
  int v12; // r12d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  void *v15; // rsp
  void *v16; // rsp
  ULONG v17; // ecx
  ULONG64 v18; // r12
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  void *v21; // rsp
  void *v22; // rsp
  ULONG64 v23; // rax
  int v24; // ecx
  PCONTEXT v25; // r12
  char v26; // al
  void *ThreadTeb; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  void *v31; // rsp
  void *v32; // rsp
  __int64 v33; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v35; // [rsp+28h] [rbp-28h]
  int v36; // [rsp+28h] [rbp-28h]
  int v37; // [rsp+50h] [rbp+0h] BYREF
  unsigned int ULongFromUser; // [rsp+54h] [rbp+4h] BYREF
  ULONG v39; // [rsp+58h] [rbp+8h] BYREF
  char v40; // [rsp+5Ch] [rbp+Ch]
  PCONTEXT Context; // [rsp+60h] [rbp+10h] BYREF
  ULONG64 EnabledExtendedFeatures; // [rsp+68h] [rbp+18h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+70h] [rbp+20h]
  PETHREAD Threada; // [rsp+78h] [rbp+28h] BYREF
  PCONTEXT v45; // [rsp+80h] [rbp+30h]
  __int64 v46; // [rsp+88h] [rbp+38h]

  v40 = a4;
  v5 = Source;
  v45 = (PCONTEXT)Source;
  LOWORD(v37) = 0;
  if ( a3 != 716 )
  {
    ExtendedContextLength2 = -1073741820;
    goto LABEL_33;
  }
  Threada = KeGetCurrentThread();
  BugCheckParameter1 = (ULONG_PTR)Thread->Process;
  if ( PsWow64GetProcessMachine(BugCheckParameter1) != 332 )
  {
LABEL_38:
    ExtendedContextLength2 = -1073741811;
    goto LABEL_33;
  }
  ULongFromUser = 0x10000;
  CpuAreaEnabledFeatures = RtlWow64GetCpuAreaEnabledFeatures((int *)&ULongFromUser);
  EnabledExtendedFeatures = CpuAreaEnabledFeatures;
  if ( a4 )
  {
    ULongFromUser = RtlReadULongFromUser(v5);
  }
  else
  {
    ULongFromUser = *v5;
  }
  ExtendedContextLength2 = RtlpWow64SanitizeContextFlags((int *)&ULongFromUser, a4);
  if ( ExtendedContextLength2 < 0 )
  {
    goto LABEL_33;
  }
  v9 = ULongFromUser & 0x37FFFFFF;
  v39 = 0;
  Context = 0LL;
  if ( a4 )
  {
    ExtendedContextLength2 = RtlGetExtendedContextLength2(v9, &v39, CpuAreaEnabledFeatures);
    if ( ExtendedContextLength2 < 0 )
    {
      goto LABEL_33;
    }
    v29 = v39 + 15LL;
    if ( v29 <= v39 )
    {
      v29 = 0xFFFFFFFFFFFFFF0LL;
      v5 = (unsigned int *)v45;
    }
    v30 = v29 & 0xFFFFFFFFFFFFFFF0uLL;
    v31 = alloca(v30);
    v32 = alloca(v30);
    v10 = &v37;
    ExtendedContextLength2 = RtlInitializeExtendedContext2(
                               (PCONTEXT)&v37,
                               v9,
                               (PCONTEXT_EX *)&Context,
                               CpuAreaEnabledFeatures);
    if ( ExtendedContextLength2 < 0 )
    {
      goto LABEL_33;
    }
    ExtendedContextLength2 = RtlpReadExtendedContext(
                               v33,
                               RTL_CONTEXT_OPERATION_REPLACE_XSTATE,
                               (struct _CONTEXT_EX *)Context,
                               v9,
                               (__int64)v5,
                               0LL);
    if ( ExtendedContextLength2 < 0 )
    {
      goto LABEL_33;
    }
  }
  else
  {
    v10 = (int *)v5;
  }
  v11 = IoThreadToProcess(Threada);
  if ( IoThreadToProcess(Thread) == v11 && (*(_BYTE *)(BugCheckParameter1 + 136) & 0x20) != 0 && (v9 & 0x10001) == 65537 )
  {
    ThreadTeb = (void *)PsGetThreadTeb((__int64)Thread);
    if ( !RtlGuardIsValidWow64StackPointer(v10[49], ThreadTeb) )
    {
      goto LABEL_38;
    }
  }
  v12 = CpuAreaEnabledFeatures != 0 ? 0x40 : 0;
  v39 = 0;
  ExtendedContextLength2 = RtlGetExtendedContextLength2(v12 + 1048607, &v39, CpuAreaEnabledFeatures);
  if ( ExtendedContextLength2 >= 0 )
  {
    v13 = v39 + 15LL;
    if ( v13 <= v39 )
    {
      v13 = 0xFFFFFFFFFFFFFF0LL;
    }
    v14 = v13 & 0xFFFFFFFFFFFFFFF0uLL;
    v15 = alloca(v14);
    v16 = alloca(v14);
    ExtendedContextLength2 = RtlInitializeExtendedContext2(
                               (PCONTEXT)&v37,
                               v12 + 1048607,
                               (PCONTEXT_EX *)&Threada,
                               EnabledExtendedFeatures);
    if ( ExtendedContextLength2 >= 0 )
    {
      if ( Thread != KeGetCurrentThread() )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        if ( (int)PspSuspendThread((__int64)Thread, 0, 0LL, 0LL) < 0 )
        {
          KeLeaveCriticalRegion();
        }
        else
        {
          LOBYTE(v37) = 1;
        }
      }
      ExtendedContextLength2 = PspGetContextThreadInternal((__int64)Thread, (__int64)&v37, 0, 1, 1);
      if ( ExtendedContextLength2 >= 0 )
      {
        v17 = 65599;
        v18 = EnabledExtendedFeatures;
        if ( EnabledExtendedFeatures )
        {
          v17 = 65663;
        }
        LODWORD(EnabledExtendedFeatures) = v17;
        v39 = 0;
        ExtendedContextLength2 = RtlGetExtendedContextLength2(v17, &v39, v18);
        if ( ExtendedContextLength2 >= 0 )
        {
          BYTE2(v37) = 0;
          ULongFromUser = 0;
          v19 = v39 + 15LL;
          if ( v19 <= v39 )
          {
            v19 = 0xFFFFFFFFFFFFFF0LL;
          }
          v20 = v19 & 0xFFFFFFFFFFFFFFF0uLL;
          v21 = alloca(v20);
          v22 = alloca(v20);
          Context = (PCONTEXT)&v37;
          v23 = RtlWow64GetCpuAreaEnabledFeatures((int *)&EnabledExtendedFeatures);
          RtlInitializeExtendedContext2((PCONTEXT)&v37, EnabledExtendedFeatures, (PCONTEXT_EX *)&Threada, v23);
          ExtendedContextLength2 = PspWow64ReadOrWriteThreadCpuArea(
                                     (_KPROCESS *)BugCheckParameter1,
                                     (__int64)Thread,
                                     1,
                                     &v37,
                                     v39,
                                     v35,
                                     (int *)&ULongFromUser,
                                     (__int64)&v37 + 2);
          if ( ExtendedContextLength2 >= 0 )
          {
            BYTE1(v37) = 0;
            if ( BYTE2(v37) )
            {
              v25 = Context;
              ExtendedContextLength2 = RtlCopyContext(Context, v9, (PCONTEXT)v10);
              if ( ExtendedContextLength2 < 0 )
              {
                goto LABEL_33;
              }
              goto LABEL_28;
            }
            if ( (_WORD)v46 == 35 )
            {
              ExtendedContextLength2 = RtlpWow64CtxToAmd64(v9, v10, (__int64)&v37);
              if ( ExtendedContextLength2 < 0 )
              {
                goto LABEL_33;
              }
              v26 = 1;
              goto LABEL_30;
            }
            if ( (ULongFromUser & 1) != 0 )
            {
              v25 = Context;
            }
            else
            {
              v24 = v18 != 0 ? 65656 : 65592;
              v25 = Context;
              ExtendedContextLength2 = RtlpWow64CtxFromAmd64(v24, (__int64)&v37, (int *)Context);
              if ( ExtendedContextLength2 < 0 )
              {
                goto LABEL_33;
              }
              memset_0((char *)&v25->Legacy[4].High + 4, 0, 0x60uLL);
              ULongFromUser |= 1u;
            }
            ExtendedContextLength2 = RtlCopyContext(v25, v9, (PCONTEXT)v10);
            if ( ExtendedContextLength2 >= 0 )
            {
              if ( (v9 & 0x10010) == 0x10010 )
              {
                ExtendedContextLength2 = RtlpWow64CtxToAmd64(0x10010u, v10, (__int64)&v37);
                if ( ExtendedContextLength2 < 0 )
                {
                  goto LABEL_33;
                }
                LODWORD(v45) = 1048592;
                BYTE1(v37) = 1;
              }
LABEL_28:
              ExtendedContextLength2 = PspWow64ReadOrWriteThreadCpuArea(
                                         (_KPROCESS *)BugCheckParameter1,
                                         (__int64)Thread,
                                         0,
                                         (int *)v25,
                                         v39,
                                         v36,
                                         (int *)&ULongFromUser,
                                         0LL);
              if ( ExtendedContextLength2 < 0 )
              {
                goto LABEL_33;
              }
              v26 = BYTE1(v37);
LABEL_30:
              if ( !v26
                || (ExtendedContextLength2 = PspSetContextThreadInternal(Thread, (_CONTEXT *)&v37, 0, 1, 1),
                    ExtendedContextLength2 >= 0) )
              {
                if ( v40 )
                {
                  EtwTiLogSetContextThread(KeGetCurrentThread()->PreviousMode, (__int64)Thread, (__int64)v10, v9);
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_33:
  if ( (_BYTE)v37 )
  {
    PsMultiResumeThread((__int64)Thread, 0LL, 1u);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ExtendedContextLength2;
}
