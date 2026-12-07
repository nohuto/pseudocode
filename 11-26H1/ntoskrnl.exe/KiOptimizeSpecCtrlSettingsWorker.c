/*
 * XREFs of KiOptimizeSpecCtrlSettingsWorker
 * Callers:
 *     <none>
 * Callees:
 *     HvlIsCoreSharingPossible
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeExitRetpoline
 *     KeGetPrcb
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDetectAmdNonArchSsbdSupport
 *     KiHaltOnAddress
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsBranchConfusionPresent
 *     KiIsSrsoMitigationDesired
 *     KiIsTsaMitigationDesired
 *     KiIsTsaMitigationSupported
 *     KiSelectBhbFlushSequence
 *     KiSetMicrocodeUpdateOptions
 *     KiSetVirtualMitigationControl
 *     KiUpdateSpeculationControl
 */

ULONG_PTR __fastcall KiOptimizeSpecCtrlSettingsWorker(volatile signed __int32 *Argument)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 CoreProcessorSet; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  signed __int32 v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  char v9; // r12
  int v10; // r14d
  bool v11; // zf
  unsigned __int32 v12; // eax
  __int16 v13; // cx
  unsigned __int16 BpbKernelSpecCtrl; // ax
  __int16 v15; // r11
  char v16; // al
  unsigned int v17; // eax
  unsigned __int64 v18; // rax
  signed __int32 v20; // eax
  unsigned int v21; // edi
  unsigned int v22; // r15d
  char v23; // r12
  signed __int32 v24; // edx
  int v25; // r14d
  signed __int32 v26; // eax
  int v27; // r8d
  unsigned __int64 v28; // rdx
  char v29; // cl
  unsigned __int64 v30; // rax
  _QWORD *v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  signed __int32 v36; // eax
  unsigned int v37; // edi
  unsigned int v38; // r15d
  char v39; // r12
  signed __int32 v40; // edx
  unsigned int v41; // ecx
  int v42; // r14d
  signed __int32 v43; // eax
  unsigned __int16 v44; // ax
  __int64 v45; // [rsp+70h] [rbp+48h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  CoreProcessorSet = CurrentPrcb->CoreProcessorSet;
  if ( ((CoreProcessorSet - 1) & CoreProcessorSet) != 0 )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 2uLL);
  }
  if ( HvlHypervisorConnected && HvlIsCoreSharingPossible() )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 2uLL);
  }
  if ( (KiFeatureSettings & 0x80u) != 0 )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 0x10000000000uLL);
  }
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    KiDetectAmdNonArchSsbdSupport((__int64)CurrentPrcb);
  }
  if ( (KiSpeculationFeatures & 0x80) != 0 && (KiSpeculationFeatures & 0x100) == 0 )
  {
    if ( (KiFeatureSettings & 8) != 0 )
    {
      goto LABEL_16;
    }
    if ( (KiFeatureSettings & 0x10) == 0 )
    {
      goto LABEL_17;
    }
    if ( KiSsbdMsr != 72 )
    {
LABEL_16:
      _InterlockedOr64(&KiSpeculationFeatures, 0x4000000000uLL);
    }
    else
    {
      _InterlockedOr64(&KiSpeculationFeatures, 0x8000000000uLL);
    }
  }
LABEL_17:
  if ( (KiSpeculationFeatures & 4) == 0 )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 0x800000000uLL);
  }
  if ( (KiFeatureSettings & 4) != 0 )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 0x400000000uLL);
  }
  else if ( (KiFeatureSettings & 1) != 0 )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 0x400000000uLL);
    if ( HvlHypervisorConnected )
    {
      if ( (HvlpFlags & 2) != 0 && HvlIsCoreSharingPossible() && (KiSpeculationFeatures & 0x40) != 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl = 2;
        CurrentPrcb->BpbUserSpecCtrl = 2;
        CurrentPrcb->BpbRetpolineExitSpecCtrl = 2;
      }
    }
  }
  if ( (KiFeatureSettings & 0x2000000) != 0 )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 0x400000000000uLL);
  }
  v4 = 0x8000000000000LL;
  if ( (KiSpeculationFeatures & 0x800000) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x1000000) == 0 )
    {
      v5 = 0x4000000000000LL;
LABEL_34:
      _InterlockedOr64(&KiSpeculationFeatures, v5);
      goto LABEL_37;
    }
    if ( (KiFeatureSettings & 0x8000000) != 0 )
    {
      v5 = 0x2000000000000LL;
      goto LABEL_34;
    }
    if ( !KiKvaShadow )
    {
      _InterlockedOr64(&KiSpeculationFeatures, 0x8000000000000uLL);
    }
  }
LABEL_37:
  if ( (KiSpeculationFeatures & 0x8000000000000LL) != 0 )
  {
    CurrentPrcb->BpbState.AllFlags |= 0x200u;
    CurrentPrcb->VerwSelector = 24;
  }
  if ( Argument )
  {
    v6 = _InterlockedDecrement(Argument);
    v7 = ~v6 & 0x80000000;
    if ( (v6 & 0x3FFFFFFF) != 0 )
    {
      v8 = 0;
      v9 = 0;
      while ( (*Argument & 0x80000000) != v7 )
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v9;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v9 & 7) == 0 )
          {
            CoreProcessorSet = *(unsigned int *)Argument;
            v4 = *Argument & 0x80000000;
            LODWORD(v45) = *Argument;
            if ( (_DWORD)v4 != v7 )
            {
              do
              {
                v10 = CoreProcessorSet | 0x40000000;
                v12 = _InterlockedCompareExchange(Argument, CoreProcessorSet | 0x40000000, CoreProcessorSet);
                v11 = (_DWORD)CoreProcessorSet == v12;
                CoreProcessorSet = v12;
                if ( v11 )
                {
                  do
                  {
                    LODWORD(v45) = v10;
                    KiHaltOnAddress((unsigned __int64)Argument, &v45, 4LL);
                    CoreProcessorSet = *(unsigned int *)Argument;
                  }
                  while ( (_DWORD)CoreProcessorSet == v10 );
                }
                LODWORD(v45) = CoreProcessorSet;
              }
              while ( (CoreProcessorSet & 0x80000000) != v7 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v8);
          }
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else if ( (_InterlockedExchange(Argument, *((_DWORD *)Argument + 1) | v7) & 0x40000000) != 0 )
    {
      KeWakeAddressAll((unsigned __int64)Argument);
    }
  }
  if ( (KiSpeculationFeatures & 0x400000000LL) == 0 && (KiSpeculationFeatures & 0x800000000LL) == 0 )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 0x1000000000uLL);
    CurrentPrcb->BpbFeatures.AllFlags |= 2u;
    CoreProcessorSet = 0x10000000000000LL;
    if ( (KiSpeculationFeatures & 1) != 0 )
    {
      v13 = (KiSpeculationFeatures & 0x4000) != 0 ? 3 : 1;
      CurrentPrcb->BpbKernelSpecCtrl = v13;
      CurrentPrcb->BpbUserSpecCtrl = v13;
      CurrentPrcb->BpbRetpolineExitSpecCtrl = v13;
      v4 = 0x4000000000LL;
      if ( (KiSpeculationFeatures & 0x4000000000LL) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0 )
      {
        BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
        if ( KiSsbdMsr == 72 )
        {
          BpbKernelSpecCtrl |= 4u;
        }
        CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
        CurrentPrcb->BpbUserSpecCtrl = BpbKernelSpecCtrl;
        CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
      }
      CurrentPrcb->BpbNmiSpecCtrl = 1;
      if ( ((KiSpeculationFeatures & 0x4000000000LL) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0)
        && KiSsbdMsr == 72 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 4u;
      }
      if ( (KiSpeculationFeatures & 0x4000) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 2u;
      }
      v15 = 128;
      if ( (KiSpeculationFeatures & 0x2000) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 0x80u;
      }
      if ( (KiSpeculationFeatures & 0x10000) != 0 )
      {
        if ( (KiFeatureSettings & 0x800000) != 0 )
        {
          _InterlockedOr64(&KiSpeculationFeatures, 0x80000000000000uLL);
          v16 = KiSelectBhbFlushSequence(CurrentPrcb);
          LOBYTE(CoreProcessorSet) = CurrentPrcb->BpbFeatures.AllFlags;
          LOBYTE(v4) = CoreProcessorSet ^ ((16 * v16) ^ CoreProcessorSet) & 0x30;
          CurrentPrcb->BpbFeatures.AllFlags = v4;
        }
        else
        {
          _InterlockedOr64(&KiSpeculationFeatures, 0x10000000000000uLL);
        }
      }
      if ( (KiSpeculationFeatures & 0x8000000000LL) == 0 )
      {
        goto LABEL_79;
      }
    }
    else
    {
      v15 = 128;
    }
    v4 = (__int64)CurrentPrcb;
    if ( (KiSpeculationFeatures & 0x10) != 0 )
    {
      CurrentPrcb->BpbNmiSpecCtrl = 1;
    }
    else if ( (KiSpeculationFeatures & 0x40) != 0 && (KiSpeculationFeatures & 2) != 0 )
    {
      CurrentPrcb->BpbNmiSpecCtrl = 2;
    }
    if ( (KiSpeculationFeatures & 0x4000) != 0 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= 2u;
    }
    if ( (KiSpeculationFeatures & 0x2000) != 0 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= v15;
    }
    if ( ((KiSpeculationFeatures & 0x4000000000LL) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0)
      && KiSsbdMsr == 72 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= 4u;
    }
    if ( (KiSpeculationFeatures & 1) != 0 )
    {
      goto LABEL_79;
    }
    if ( CurrentPrcb->CpuVendor == 1 )
    {
      _InterlockedOr64(&KiSpeculationFeatures, 0x100000000000000uLL);
    }
    if ( Argument )
    {
      v20 = _InterlockedDecrement(Argument);
      v21 = ~v20 & 0x80000000;
      if ( (v20 & 0x3FFFFFFF) != 0 )
      {
        v22 = 0;
        v23 = 0;
        while ( (*Argument & 0x80000000) != v21 )
        {
          if ( (++v22 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            ++v23;
            if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v23 & 7) == 0 )
            {
              v24 = *Argument;
              v4 = *Argument & 0x80000000;
              LODWORD(v45) = *Argument;
              if ( (_DWORD)v4 != v21 )
              {
                do
                {
                  v25 = v24 | 0x40000000;
                  v26 = _InterlockedCompareExchange(Argument, v24 | 0x40000000, v24);
                  v11 = v24 == v26;
                  v24 = v26;
                  if ( v11 )
                  {
                    do
                    {
                      LODWORD(v45) = v25;
                      KiHaltOnAddress((unsigned __int64)Argument, &v45, 4LL);
                      v24 = *Argument;
                    }
                    while ( *Argument == v25 );
                  }
                  LODWORD(v45) = v24;
                }
                while ( (v24 & 0x80000000) != v21 );
              }
            }
            else
            {
              HvlNotifyLongSpinWait(v22);
            }
          }
          else
          {
            _mm_pause();
          }
        }
      }
      else if ( (_InterlockedExchange(Argument, *((_DWORD *)Argument + 1) | v21) & 0x40000000) != 0 )
      {
        KeWakeAddressAll((unsigned __int64)Argument, CoreProcessorSet);
      }
    }
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      CurrentPrcb->BpbRetpolineState.AllFlags |= 4u;
      KeExitRetpoline();
    }
    if ( (KiSpeculationFeatures & 2) != 0
      && (KiSpeculationFeatures & 0x4000) == 0
      && !HvlHypervisorConnected
      && ((KiSpeculationFeatures & 0x10) != 0 || (KiSpeculationFeatures & 0x40) != 0) )
    {
      _InterlockedOr64(&KiSpeculationFeatures, 0x200000000uLL);
      CurrentPrcb->BpbFeatures.AllFlags |= 1u;
    }
    v27 = 0;
    if ( (KiSpeculationFeatures & 2) != 0 && (KiSpeculationFeatures & 0x40) != 0 && (KiSpeculationFeatures & 0x10) != 0 )
    {
      CoreProcessorSet = 0x10000000000LL;
      if ( (KiSpeculationFeatures & 0x4000) != 0 || (KiSpeculationFeatures & 0x10000000000LL) != 0 )
      {
        goto LABEL_146;
      }
      v28 = CurrentPrcb->CoreProcessorSet;
      if ( (unsigned int)__popcnt(v28) == 2 )
      {
        if ( !HvlHypervisorConnected
          || !HvlIsCoreSharingPossible()
          || (v4 = HvlpFlags >> 1, (HvlpFlags & 2) != 0)
          && (HvlpFlags & 0x400000) != 0
          && (v4 = (unsigned int)(HvlpSchedulerType - 1), HvlpSchedulerType != 1)
          && (v4 = (unsigned int)(HvlpSchedulerType - 2), HvlpSchedulerType != 2)
          && ((v4 = (unsigned int)(HvlpSchedulerType - 3), HvlpSchedulerType == 3)
           || HvlpSchedulerType == 4 && (v4 = KeGetCurrentPrcb()->CoreProcessorSet, ((v4 - 1) & v4) != 0)) )
        {
          v29 = CurrentPrcb->GroupIndex + 1;
          LODWORD(v45) = 0;
          _BitScanForward64(&v30, __ROR8__(v28, v29));
          CurrentPrcb->PairPrcb = (_KPRCB *)KeGetPrcb(*((_DWORD *)qword_140F27D28
                                                      + 64 * CurrentPrcb->Group
                                                      + (((unsigned __int8)v30 + v29) & 0x3F)));
          v27 = 1;
          CurrentPrcb->PairRegister = 6;
        }
      }
    }
    CoreProcessorSet = 0x10000000000LL;
LABEL_146:
    if ( (KiFeatureSettings & 0x20) != 0 && (KiSpeculationFeatures & 2) != 0 && (KiSpeculationFeatures & 0x40) != 0
      || (KiSpeculationFeatures & 2) != 0
      && (KiSpeculationFeatures & 0x40) != 0
      && !v27
      && (KiSpeculationFeatures & 0x10000000000LL) == 0
      && HvlHypervisorConnected
      && HvlIsCoreSharingPossible() )
    {
      _InterlockedOr64(&KiSpeculationFeatures, 0x100000000uLL);
    }
    if ( (KiSpeculationFeatures & 2) != 0
      && (KiSpeculationFeatures & 0x40) != 0
      && (KiSpeculationFeatures & 0x4000) != 0
      && !v27
      && (KiSpeculationFeatures & CoreProcessorSet) == 0 )
    {
      _InterlockedOr64(&KiSpeculationFeatures, 0x80000000000uLL);
    }
    if ( CurrentPrcb->CpuVendor == 1 && (KiSpeculationFeatures & 0x10) == 0 && (KiFeatureSettings & 0x40) == 0 )
    {
      _InterlockedOr64(&KiSpeculationFeatures, 0x2000000000uLL);
      goto LABEL_79;
    }
    if ( KiIsBranchConfusionPresent((__int64)CurrentPrcb) )
    {
      _InterlockedOr64(&KiSpeculationFeatures, 0x8000uLL);
      if ( KiIsBranchConfusionMitigationDesired((__int64)CurrentPrcb, &KiSpeculationFeatures) )
      {
        if ( KiIsBranchConfusionMitigationSupported(v32, v31) )
        {
          goto LABEL_172;
        }
        v33 = 0x200000000000LL;
      }
      else
      {
        v33 = 0x100000000000LL;
      }
      _InterlockedOr64(&KiSpeculationFeatures, v33);
    }
LABEL_172:
    if ( (KiSpeculationFeatures & 0x8000000) == 0 )
    {
      goto LABEL_179;
    }
    if ( KiIsTsaMitigationDesired() )
    {
      if ( KiIsTsaMitigationSupported((__int64)CurrentPrcb) )
      {
        CurrentPrcb->BpbFeatures.AllFlags |= 0x40u;
LABEL_179:
        if ( (KiSpeculationFeatures & 0x10000) != 0 )
        {
          if ( (KiFeatureSettings & 0x800000) != 0 )
          {
            _InterlockedOr64(&KiSpeculationFeatures, 0x80000000000000uLL);
            CurrentPrcb->BpbFeatures.AllFlags ^= ((16 * KiSelectBhbFlushSequence(CurrentPrcb)) ^ CurrentPrcb->BpbFeatures.AllFlags) & 0x30;
          }
          else
          {
            _InterlockedOr64(&KiSpeculationFeatures, 0x10000000000000uLL);
          }
        }
        if ( (KiSpeculationFeatures & 0x200000) == 0 )
        {
          goto LABEL_189;
        }
        if ( (KiSpeculationFeatures & 4) != 0 )
        {
          if ( KiIsSrsoMitigationDesired((__int64)CurrentPrcb) )
          {
LABEL_189:
            if ( Argument )
            {
              v36 = _InterlockedDecrement(Argument);
              v37 = ~v36 & 0x80000000;
              if ( (v36 & 0x3FFFFFFF) != 0 )
              {
                v38 = 0;
                v39 = 0;
                while ( (*Argument & 0x80000000) != v37 )
                {
                  if ( (++v38 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    ++v39;
                    if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v39 & 7) == 0 )
                    {
                      v40 = *Argument;
                      v41 = *Argument & 0x80000000;
                      LODWORD(v45) = *Argument;
                      if ( v41 != v37 )
                      {
                        do
                        {
                          v42 = v40 | 0x40000000;
                          v43 = _InterlockedCompareExchange(Argument, v40 | 0x40000000, v40);
                          v11 = v40 == v43;
                          v40 = v43;
                          if ( v11 )
                          {
                            do
                            {
                              LODWORD(v45) = v42;
                              KiHaltOnAddress((unsigned __int64)Argument, &v45, 4LL);
                              v40 = *Argument;
                            }
                            while ( *Argument == v42 );
                          }
                          LODWORD(v45) = v40;
                        }
                        while ( (v40 & 0x80000000) != v37 );
                      }
                    }
                    else
                    {
                      HvlNotifyLongSpinWait(v38);
                    }
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
              }
              else if ( (_InterlockedExchange(Argument, *((_DWORD *)Argument + 1) | v37) & 0x40000000) != 0 )
              {
                KeWakeAddressAll((unsigned __int64)Argument);
              }
            }
            KiUpdateSpeculationControl((__int64)KeGetCurrentThread()->ApcState.Process);
            goto LABEL_79;
          }
          v35 = 0x800000000000LL;
        }
        else
        {
          v35 = 0x1000000000000LL;
        }
        _InterlockedOr64(&KiSpeculationFeatures, v35);
        goto LABEL_189;
      }
      v34 = 0x400000000000000LL;
    }
    else
    {
      v34 = 0x200000000000000LL;
    }
    _InterlockedOr64(&KiSpeculationFeatures, v34);
    goto LABEL_179;
  }
  if ( (KiSpeculationFeatures & 0x8000000000LL) != 0 )
  {
    _InterlockedOr64(&KiSpeculationFeatures, 0x4000000000uLL);
    _InterlockedAnd64(&KiSpeculationFeatures, 0xFFFFFF7FFFFFFFFFuLL);
  }
  if ( (KiSpeculationFeatures & 0x4000000000LL) != 0 )
  {
    v44 = CurrentPrcb->BpbKernelSpecCtrl;
    if ( KiSsbdMsr == 72 )
    {
      v44 |= 4u;
    }
    CurrentPrcb->BpbKernelSpecCtrl = v44;
    CurrentPrcb->BpbUserSpecCtrl = v44;
  }
LABEL_79:
  v17 = CurrentPrcb->BpbKernelSpecCtrl;
  CurrentPrcb->BpbCurrentSpecCtrl = v17;
  if ( (_WORD)v17 )
  {
    v4 = 72LL;
    CoreProcessorSet = 0LL;
    __writemsr(0x48u, v17);
  }
  if ( (KiSpeculationFeatures & 0x4000000000LL) != 0 )
  {
    v4 = (unsigned int)KiSsbdMsr;
    if ( KiSsbdMsr != 72 )
    {
      v18 = KiSsbdBit | __readmsr(KiSsbdMsr);
      CoreProcessorSet = HIDWORD(v18);
      __writemsr(KiSsbdMsr, v18);
    }
  }
  KiSetMicrocodeUpdateOptions(v4, CoreProcessorSet);
  KiSetVirtualMitigationControl((__int64)CurrentPrcb);
  return 0LL;
}
