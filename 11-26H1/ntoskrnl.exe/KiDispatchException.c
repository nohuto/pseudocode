/*
 * XREFs of KiDispatchException
 * Callers:
 *     KiInitializeUserApc
 *     KiRaiseException
 *     KxExceptionDispatchOnExceptionStack
 *     PspFreeUserFiberShadowStack
 *     PspInitializeThunkContext
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     DbgkForwardException
 *     KdIsThisAKdTrap
 *     KdTrap
 *     KeContextFromKframes
 *     KeContextToKframes
 *     KeGetEffectiveIrql
 *     KePopulateContinuationContext
 *     KeWriteExceptionRecordToUser
 *     KiCheckForKernelApcDelivery
 *     KiPreprocessFault
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetupForInstrumentationReturn
 *     KiTpHandleTrap
 *     memmove
 *     memset_0
 *     ProbeForWrite
 *     PsPicoDispatchException
 *     PsWow64GetProcessMachine
 *     RtlCopyToUser
 *     RtlDispatchException
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlpCopyExtendedContext
 *     RtlWriteULong64ToUser
 *     ZwTerminateProcess
 */

char __fastcall KiDispatchException(int *Source, volatile void *a2, __int64 a3, char a4, char a5)
{
  _KPROCESS *Process; // rdx
  int v9; // r14d
  __int64 v10; // r9
  struct _KTHREAD *v11; // rax
  ULONG v12; // r14d
  ULONG64 v13; // r12
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  void *v16; // rsp
  ULONG64 v17; // r9
  ULONG v18; // r12d
  int v19; // edx
  struct _KPRCB *CurrentPrcb; // r8
  _DWORD *SchedulerAssist; // rdx
  int v22; // ett
  struct _KPRCB *v23; // rcx
  bool IsThisAKdTrap; // al
  char v25; // r8
  ULONG v26; // r9d
  struct _KPRCB *v27; // r8
  signed __int32 *v28; // rdx
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  volatile void *v31; // rdx
  struct _CONTEXT_EX *v32; // rdi
  struct _KTHREAD *v33; // rdi
  _DWORD *v35; // r8
  int v36; // ett
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-10h]
  char v39[2]; // [rsp+30h] [rbp+0h] BYREF
  bool v40; // [rsp+32h] [rbp+2h]
  ULONG ContextLength; // [rsp+34h] [rbp+4h] BYREF
  ULONG ContextFlags; // [rsp+38h] [rbp+8h]
  int v43; // [rsp+3Ch] [rbp+Ch]
  volatile void *Destination; // [rsp+40h] [rbp+10h]
  _KPROCESS *v45; // [rsp+48h] [rbp+18h]
  PCONTEXT_EX ContextEx; // [rsp+50h] [rbp+20h] BYREF
  __int64 v47; // [rsp+58h] [rbp+28h]
  int v48; // [rsp+60h] [rbp+30h]
  __int64 v49; // [rsp+68h] [rbp+38h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp+40h]
  __int64 v51; // [rsp+78h] [rbp+48h]
  void *v52; // [rsp+80h] [rbp+50h]
  volatile void *p_ContextSwitches; // [rsp+88h] [rbp+58h]
  struct _CONTEXT_EX *p_StackCount; // [rsp+90h] [rbp+60h]
  void **p_PerProcessorCycleTimes; // [rsp+98h] [rbp+68h]
  char *v56; // [rsp+A0h] [rbp+70h]
  __int64 v57; // [rsp+A8h] [rbp+78h]
  int v58; // [rsp+B0h] [rbp+80h]
  int v59; // [rsp+B4h] [rbp+84h] BYREF
  __int64 v60; // [rsp+C8h] [rbp+98h]
  __int64 v61; // [rsp+128h] [rbp+F8h]
  struct _CONTEXT_EX Sourcea; // [rsp+150h] [rbp+120h] BYREF

  v39[0] = a4;
  Destination = a2;
  v52 = Source;
  v57 = a3;
  ContextEx = 0LL;
  ContextLength = 0;
  memset_0(&v59, 0, 0x94uLL);
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v45 = Process;
  __incgsdword(0x8870u);
  if ( a5 && Process && Process[3].Padding[5] )
  {
    v9 = *Source;
    switch ( *Source )
    {
      case 268435458:
        *Source = -1073741795;
        break;
      case 268435459:
        *Source = -1073741676;
        break;
      case 268435460:
        *Source = -1073741819;
        break;
    }
    if ( KeGetEffectiveIrql() < 2u
      && (a4
       || ((unsigned int)(*Source + 1073741819) <= 1 || *Source == -2147483647)
       && *((_QWORD *)Source + 5) < 0x7FFFFFFF0000uLL) )
    {
      LOBYTE(v11) = PsPicoDispatchException((__int64)Source, (__int64)Destination, a3, v10, a4);
      if ( (_BYTE)v11 )
      {
        return (char)v11;
      }
    }
    *Source = v9;
    Process = v45;
  }
  v40 = 0;
  v12 = 1048607;
  ContextFlags = 1048607;
  v13 = 0LL;
  if ( v39[0] )
  {
    if ( (KeFeatureBits & 0x800000) != 0 )
    {
      v12 = 1048671;
      ContextFlags = 1048671;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v14 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
        if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0x800) != 0
          && (HIDWORD(Process[4].ThreadListHead.Flink) & 0x4000) == 0 )
        {
          v14 &= ~0x800uLL;
        }
        v13 = v14 & 0xFFFFFFFFFFF9FFFFuLL;
        if ( *((char *)Source + 4) >= 0 )
        {
          v13 = v14;
        }
        if ( PsWow64GetProcessMachine((__int64)Process) == 332 )
        {
          v13 &= 0xFFFFFFFFFFF9FFFFuLL;
        }
      }
    }
  }
  else
  {
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v12 = 1048735;
    }
    ContextFlags = v12;
    if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
    {
      v12 |= 0x100040u;
      ContextFlags = v12;
      v13 = 0x80000LL;
    }
  }
  RtlGetExtendedContextLength2(v12, &ContextLength, v13);
  v15 = ContextLength + 15LL;
  if ( v15 <= ContextLength )
  {
    v15 = 0xFFFFFFFFFFFFFF0LL;
  }
  v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
  v56 = v39;
  if ( v39[0] )
  {
    memset_0(v39, 0, ContextLength);
  }
  v17 = v13;
  v18 = ContextFlags;
  RtlInitializeExtendedContext2((PCONTEXT)v39, ContextFlags, &ContextEx, v17);
  KeContextFromKframes(a3, (__int64)Destination, (__int64)v39);
  if ( *Source == -2147483645 )
  {
    --v61;
    if ( (KiDynamicTraceMask & 2) != 0 )
    {
      --*(_QWORD *)(a3 + 360);
      if ( KiTpHandleTrap((__int64)Source, (__int64)v39, v39[0], a5) )
      {
        goto LABEL_86;
      }
      ++*(_QWORD *)(a3 + 360);
    }
  }
  if ( !KiPreprocessFault((ULONG_PTR)Source, (ULONG_PTR)v39, v39[0]) )
  {
    if ( v39[0] )
    {
      v19 = v60;
      v47 = v60;
      v51 = v60;
      if ( (v45[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
      {
        v11 = KeGetCurrentThread();
        if ( v11->ApcState.Process[1].ReadyTime && *Source == -2147483646 && (*(_DWORD *)(a3 + 376) & 0x40000) != 0 )
        {
          _disable();
          *(_DWORD *)(a3 + 376) &= ~0x40000u;
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          if ( !SchedulerAssist )
          {
            goto LABEL_92;
          }
          _m_prefetchw(SchedulerAssist);
          LODWORD(v11) = *SchedulerAssist;
          do
          {
            v22 = (int)v11;
            LODWORD(v11) = _InterlockedCompareExchange(
                             SchedulerAssist,
                             (unsigned int)v11 & 0xFFDFFFFF,
                             (signed __int32)v11);
          }
          while ( v22 != (_DWORD)v11 );
          if ( ((unsigned int)v11 & 0x200000) == 0 )
          {
            goto LABEL_92;
          }
          v23 = CurrentPrcb;
LABEL_91:
          KiRemoveSystemWorkPriorityKick((__int64)v23);
LABEL_92:
          _enable();
          return (char)v11;
        }
        if ( (v49 & 0xFFF8) == 0x20 )
        {
          if ( *Source == -2147483645 )
          {
            *Source = 1073741855;
          }
          else if ( *Source == -2147483644 )
          {
            *Source = 1073741854;
          }
          v47 = v19 & 0xFFFFFFF0;
          v51 = v47;
        }
      }
      if ( !a5 )
      {
        LOBYTE(v11) = DbgkForwardException((__int64)Source, 1, 1);
        if ( !(_BYTE)v11 )
        {
          LOBYTE(v11) = DbgkForwardException((__int64)Source, 0, 1);
          if ( !(_BYTE)v11 )
          {
            LOBYTE(v11) = ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, *Source);
          }
        }
        return (char)v11;
      }
      ContextLength = *Source;
      IsThisAKdTrap = KdIsThisAKdTrap((__int64)Source);
      v40 = IsThisAKdTrap;
      if ( !KeGetCurrentThread()->ApcState.Process[1].UserTime && !KdIgnoreUmExceptions && v26 != -2147483597
        || IsThisAKdTrap )
      {
        if ( KdTrap(a3, (__int64)Destination, (__int64)Source, (__int64)v39, v25, 0) )
        {
          goto LABEL_86;
        }
        v26 = ContextLength;
      }
      if ( v26 == -2147483597 || (LOBYTE(v11) = DbgkForwardException((__int64)Source, 1, 0), !(_BYTE)v11) )
      {
        _disable();
        *(_DWORD *)(a3 + 376) &= ~0x100u;
        v27 = KeGetCurrentPrcb();
        v28 = (signed __int32 *)v27->SchedulerAssist;
        if ( v28 )
        {
          _m_prefetchw(v28);
          v29 = *v28;
          do
          {
            v30 = v29;
            v29 = _InterlockedCompareExchange(v28, v29 & 0xFFDFFFFF, v29);
          }
          while ( v30 != v29 );
          if ( (v29 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v27);
          }
        }
        _enable();
        v58 = -1073741819;
        v43 = 0;
        ContextLength = v18 & 0x100040;
        v31 = (volatile void *)v47;
        if ( (v18 & 0x100040) == 0x100040 )
        {
          v31 = (volatile void *)((v47 - ContextEx->XState.Length) & 0xFFFFFFFFFFFFFFC0uLL);
        }
        Destination = v31;
        v45 = (_KPROCESS *)(((unsigned __int64)v31 - 40) & 0xFFFFFFFFFFFFFFF0uLL);
        p_ContextSwitches = &v45[-1].ContextSwitches;
        p_StackCount = (struct _CONTEXT_EX *)&v45[-1].StackCount;
        p_PerProcessorCycleTimes = &v45[-4].PerProcessorCycleTimes;
        Sourcea.KernelCet.Length = 0;
        Sourcea.All.Offset = -1232;
        Sourcea.All.Length = v47 - ((_DWORD)v45 - 1424);
        Sourcea.Legacy.Offset = -1232;
        Sourcea.Legacy.Length = 1232;
        Sourcea.XState.Offset = (_DWORD)v31 - ((_DWORD)v45 - 192);
        *(_QWORD *)&Sourcea.XState.Length = (unsigned int)(v47 - (_DWORD)v31);
        ProbeForWrite(&v45[-4].PerProcessorCycleTimes, v47 - ((_QWORD)v45 - 1424), 0x10u);
        RtlWriteULong64ToUser(&v45->ProfileListHead.Flink, v47);
        RtlWriteULong64ToUser(v45, v61);
        KeWriteExceptionRecordToUser((char *)p_ContextSwitches, (char *)Source);
        if ( ContextLength == 1048640 )
        {
          RtlCopyToUser(Destination, (char *)ContextEx + ContextEx->XState.Offset, 0x40uLL);
        }
        v32 = p_StackCount;
        RtlpCopyExtendedContext(0, p_StackCount, &Sourcea, v18, ContextEx, 0LL);
        RtlCopyToUser(v32, &Sourcea, 0x20uLL);
        v33 = CurrentThread;
        --CurrentThread->SpecialApcDisable;
        v43 = 1;
        KePopulateContinuationContext(*(_QWORD *)(a3 + 360));
        *(_QWORD *)(a3 + 384) = p_PerProcessorCycleTimes;
        *(_WORD *)(a3 + 368) = 51;
        *(_QWORD *)(a3 + 360) = qword_140FC2580;
        LOBYTE(v11) = (unsigned __int8)KiSetupForInstrumentationReturn(a3);
        if ( v33->SpecialApcDisable++ == -1 )
        {
          v11 = (struct _KTHREAD *)&v33->152;
          if ( *(struct _KTHREAD **)&v11->Header.Lock != v11 )
          {
            LOBYTE(v11) = KiCheckForKernelApcDelivery();
          }
        }
        v43 = 0;
      }
      return (char)v11;
    }
    if ( (!a5
       || !KdTrap(a3, (__int64)Destination, (__int64)Source, (__int64)v39, v39[0], v39[0])
       && !RtlDispatchException((PEXCEPTION_RECORD)Source, (PCONTEXT)v39))
      && !KdTrap(a3, (__int64)Destination, (__int64)Source, (__int64)v39, 0, 1) )
    {
      KeBugCheckEx(0x1Eu, *Source, *((_QWORD *)Source + 2), *((_QWORD *)Source + 4), *((_QWORD *)Source + 5));
    }
  }
LABEL_86:
  LOBYTE(BugCheckParameter4) = v39[0];
  LOBYTE(v11) = KeContextToKframes(a3, (__int64)Destination, (__int64)v39, v48, BugCheckParameter4);
  if ( v40 )
  {
    _disable();
    LOBYTE(v11) = (unsigned __int8)KiSetupForInstrumentationReturn(a3);
    v23 = KeGetCurrentPrcb();
    v35 = v23->SchedulerAssist;
    if ( !v35 )
    {
      goto LABEL_92;
    }
    _m_prefetchw(v35);
    LODWORD(v11) = *v35;
    do
    {
      v36 = (int)v11;
      LODWORD(v11) = _InterlockedCompareExchange(v35, (unsigned int)v11 & 0xFFDFFFFF, (signed __int32)v11);
    }
    while ( v36 != (_DWORD)v11 );
    if ( ((unsigned int)v11 & 0x200000) == 0 )
    {
      goto LABEL_92;
    }
    goto LABEL_91;
  }
  return (char)v11;
}
