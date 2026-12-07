/*
 * XREFs of KiUpdateSpeculationControl
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 *     SwapContext
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiFlushCurrentRsb
 *     KiIpiSendRequest
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateSpecCtrlEnhancedIBRS
 *     KiUpdateStibpPairing
 *     memset_0
 */

void __fastcall KiUpdateSpeculationControl(__int64 a1)
{
  __int64 v1; // r8
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 v4; // r12
  unsigned __int16 BpbCurrentSpecCtrl; // ax
  __int64 v6; // rdx
  __int16 v7; // ax
  __int16 v8; // cx
  __int64 v9; // r10
  __int64 v10; // r9
  unsigned __int64 TrappedSecurityDomain; // r14
  unsigned __int16 v12; // r14
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // si
  int updated; // r14d
  unsigned __int16 v17; // ax
  char v18; // r8
  struct _KPRCB *v19; // rcx
  signed __int32 *v20; // r8
  int v21; // edx
  unsigned __int8 CurrentIrql; // si
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 i; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  struct _KPRCB *v29; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int16 PairRegister; // ax
  signed __int16 v32; // tt
  unsigned __int16 BpbKernelSpecCtrl; // ax
  _KPRCB_BPB_STATE v34; // ax
  unsigned __int16 BpbUserSpecCtrl; // ax
  bool v36; // zf
  _KPRCB_BPB_STATE v37; // cx
  unsigned __int16 v38; // r8
  __int16 v39; // si
  bool v40; // cf
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  __int16 v45; // r8
  _KPRCB_BPB_STATE v46; // cx
  unsigned __int16 BpbRetpolineExitSpecCtrl; // ax
  unsigned __int16 BpbTrappedRetpolineExitSpecCtrl; // ax
  _KPRCB_BPB_STATE v49; // cx
  char v50; // [rsp+30h] [rbp-188h]
  unsigned __int16 v51; // [rsp+32h] [rbp-186h]
  bool v52; // [rsp+34h] [rbp-184h]
  int v53; // [rsp+38h] [rbp-180h]
  int v54; // [rsp+3Ch] [rbp-17Ch]
  __int64 v55; // [rsp+40h] [rbp-178h]
  unsigned __int64 v56; // [rsp+48h] [rbp-170h]
  __int128 v57; // [rsp+50h] [rbp-168h] BYREF
  __int64 v58; // [rsp+60h] [rbp-158h]
  __int64 (__fastcall *v59)(); // [rsp+68h] [rbp-150h]
  __int64 v60; // [rsp+70h] [rbp-148h] BYREF
  _QWORD v61[33]; // [rsp+78h] [rbp-140h] BYREF

  v1 = KiSpeculationFeatures;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (KiSpeculationFeatures & 0x1000000000LL) == 0 )
  {
    return;
  }
  _disable();
  v4 = 1LL;
  CurrentPrcb->BpbState.AllFlags &= 0xFF01u;
  v53 = *(_DWORD *)(a1 + 1532) & 0x400000;
  if ( v53 )
  {
    v4 = *(_QWORD *)(a1 + 1888);
  }
  if ( (KiSpeculationFeatures & 0x8000000000000LL) != 0 )
  {
    v34.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
    if ( v4 )
    {
      CurrentPrcb->BpbState.AllFlags = v34.AllFlags | 0x200;
    }
    else
    {
      CurrentPrcb->BpbState.AllFlags = v34.AllFlags & 0xFDFF;
    }
  }
  if ( (v1 & 1) != 0 )
  {
    KiUpdateSpecCtrlEnhancedIBRS((__int64)CurrentPrcb, a1);
    v29 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v29->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v43 = *SchedulerAssist;
      do
      {
        v44 = v43;
        v43 = _InterlockedCompareExchange(SchedulerAssist, v43 & 0xFFDFFFFF, v43);
      }
      while ( v44 != v43 );
      if ( (v43 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v29);
      }
    }
    _enable();
    return;
  }
  BpbCurrentSpecCtrl = CurrentPrcb->BpbCurrentSpecCtrl;
  v50 = 0;
  v6 = v1 & 0x20000000000LL;
  v55 = v1 & 0x20000000000LL;
  v51 = BpbCurrentSpecCtrl;
  v52 = 0;
  if ( (v1 & 0x20000000000LL) != 0 )
  {
    if ( (CurrentPrcb->BpbRetpolineState.AllFlags & 3) == 1 )
    {
      BpbCurrentSpecCtrl = CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl;
      v52 = (CurrentPrcb->PrcbPad12a[1] & 0x100000) != 0;
      v51 = BpbCurrentSpecCtrl;
      v50 = 1;
    }
    else
    {
      BpbCurrentSpecCtrl = CurrentPrcb->BpbCurrentSpecCtrl;
    }
  }
  if ( (v1 & 0x4000000000LL) != 0 && KiSsbdMsr == 72 )
  {
    v8 = 132;
    v51 = BpbCurrentSpecCtrl | 4;
    v7 = 4;
  }
  else
  {
    v7 = 0;
    v8 = 128;
  }
  CurrentPrcb->BpbKernelSpecCtrl = v7;
  CurrentPrcb->BpbUserSpecCtrl = v7;
  CurrentPrcb->BpbRetpolineExitSpecCtrl = v7;
  if ( (v1 & 0x2000) != 0 )
  {
    CurrentPrcb->BpbKernelSpecCtrl = v8;
    v7 = v8;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = v8;
  }
  else
  {
    v8 = v7;
  }
  v9 = v1 & 0x80000000000LL;
  if ( (v1 & 0x80000000000LL) != 0 )
  {
    v8 |= 2u;
    v7 |= 2u;
    CurrentPrcb->BpbKernelSpecCtrl = v8;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = v7;
  }
  v10 = v1 & 0x40000000000000LL;
  if ( (v1 & 0x40000000000000LL) != 0 )
  {
    CurrentPrcb->BpbKernelSpecCtrl = v8 | 0x400;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = v7 | 0x400;
  }
  TrappedSecurityDomain = CurrentPrcb->TrappedSecurityDomain;
  v54 = *(_DWORD *)(a1 + 1532);
  v56 = TrappedSecurityDomain;
  if ( (v1 & 0x2000000000LL) == 0 )
  {
    if ( !v4 )
    {
      if ( (v1 & 2) != 0 )
      {
        if ( (v1 & 0x40) != 0 )
        {
          CurrentPrcb->BpbRetpolineExitSpecCtrl |= 2u;
          if ( !v6 )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 2u;
          }
        }
        else if ( (v1 & 0x10) != 0 )
        {
          CurrentPrcb->BpbRetpolineExitSpecCtrl |= 1u;
          if ( !v6 )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 1u;
          }
        }
      }
      goto LABEL_17;
    }
    if ( (v1 & 0x300000008000LL) == 0x8000 || (v1 & 0x1800000200000LL) == 0x200000 )
    {
      v46.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
      CurrentPrcb->BpbState.AllFlags = v46.AllFlags | 8;
      if ( (v1 & 8) == 0 )
      {
        CurrentPrcb->BpbState.AllFlags = v46.AllFlags | 0xA;
      }
      if ( (v1 & 2) != 0 )
      {
        if ( (v1 & 0x40) != 0 )
        {
          CurrentPrcb->BpbRetpolineExitSpecCtrl |= 2u;
          if ( !v6 )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 2u;
          }
        }
        else if ( (v1 & 0x10) != 0 )
        {
          CurrentPrcb->BpbRetpolineExitSpecCtrl |= 1u;
          if ( !v6 )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 1u;
          }
        }
      }
      goto LABEL_77;
    }
    if ( (v1 & 0x10) != 0 )
    {
      CurrentPrcb->BpbRetpolineExitSpecCtrl |= 1u;
      if ( !v6 )
      {
        CurrentPrcb->BpbKernelSpecCtrl |= 1u;
      }
      if ( (v1 & 0x20) == 0 )
      {
        CurrentPrcb->BpbState.AllFlags |= 2u;
      }
    }
    else
    {
      if ( (v1 & 0x42) != 0x42 || (CurrentPrcb->BpbRetpolineExitSpecCtrl |= 2u, v6) )
      {
        v49.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
        if ( v6 )
        {
          CurrentPrcb->BpbState.AllFlags = v49.AllFlags | 0x10;
          if ( (v1 & 0x20) != 0 )
          {
            if ( (v1 & 8) == 0 )
            {
              CurrentPrcb->BpbState.AllFlags = v49.AllFlags | 0x50;
            }
          }
          else
          {
            CurrentPrcb->BpbState.AllFlags = v49.AllFlags | 0x12;
          }
          goto LABEL_77;
        }
      }
      else
      {
        CurrentPrcb->BpbKernelSpecCtrl |= 2u;
        v49.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
      }
      CurrentPrcb->BpbState.AllFlags = v49.AllFlags | 8;
      if ( (v1 & 8) == 0 )
      {
        CurrentPrcb->BpbState.AllFlags = v49.AllFlags | 0xA;
      }
    }
LABEL_77:
    if ( (CurrentPrcb->BpbFeatures.AllFlags & 0x30) != 0 )
    {
      CurrentPrcb->BpbState.AllFlags |= 0x80u;
    }
    goto LABEL_79;
  }
  if ( !v4 )
  {
LABEL_17:
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl &= ~4u;
    goto LABEL_18;
  }
LABEL_79:
  if ( (v1 & 0x8000000000LL) == 0 )
  {
    goto LABEL_17;
  }
  CurrentPrcb->BpbRetpolineExitSpecCtrl |= 4u;
  CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl |= 4u;
  CurrentPrcb->BpbKernelSpecCtrl |= 4u;
  v51 |= 4u;
LABEL_18:
  if ( (v1 & 0x42) == 0x42 && ((v1 & 0x100000000LL) != 0 || (*(_DWORD *)(a1 + 1872) & 0x40000000) != 0) )
  {
    CurrentPrcb->BpbUserSpecCtrl |= 2u;
    if ( v6 )
    {
      if ( (PEPROCESS)a1 != PsInitialSystemProcess )
      {
        CurrentPrcb->BpbKernelSpecCtrl |= 2u;
      }
    }
  }
  if ( v9 )
  {
    CurrentPrcb->BpbUserSpecCtrl |= 2u;
  }
  if ( (v1 & 0x8000000000LL) != 0 && (*(_DWORD *)(a1 + 1876) & 0x2000) != 0 )
  {
    CurrentPrcb->BpbUserSpecCtrl |= 4u;
  }
  if ( v10 )
  {
    CurrentPrcb->BpbUserSpecCtrl |= 0x400u;
  }
  if ( !TrappedSecurityDomain || TrappedSecurityDomain == v4 )
  {
    v12 = v51;
    goto LABEL_26;
  }
  v36 = TrappedSecurityDomain == *(_QWORD *)(a1 + 1896);
  v12 = v51;
  if ( !v36 )
  {
    if ( (v51 & 1) != 0 )
    {
      if ( (v1 & 0x100000000000000LL) == 0 )
      {
        if ( (v1 & 2) != 0 )
        {
          if ( (CurrentPrcb->PairRegister & 4) == 0 )
          {
            if ( !v6 || (CurrentPrcb->BpbRetpolineState.AllFlags & 1) != 0 )
            {
              if ( (v1 & 0x40) != 0 )
              {
                v12 = v51 & 4 | 2;
              }
            }
            else
            {
              v12 = v51 & 4;
            }
          }
        }
        else
        {
          v12 = v51 & 4;
        }
      }
      if ( (v12 & 1) == 0 )
      {
        v52 = 1;
        v50 = 1;
        goto LABEL_26;
      }
    }
    else if ( (v1 & 0x2000000000LL) == 0
           && (v1 & 0x10) == 0
           && (!v6 || (CurrentPrcb->BpbRetpolineState.AllFlags & 2) != 0) )
    {
      goto LABEL_26;
    }
    v37.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
    CurrentPrcb->BpbState.AllFlags = v37.AllFlags | 4;
    if ( (v1 & 8) == 0 )
    {
      CurrentPrcb->BpbState.AllFlags = v37.AllFlags | 0x24;
    }
  }
LABEL_26:
  v13 = v12 | 0x80;
  if ( (v1 & 0x2000) == 0 )
  {
    v13 = v12;
  }
  v14 = v13 | 2;
  if ( !v9 )
  {
    v14 = v13;
  }
  v15 = v14 | 0x400;
  if ( !v10 )
  {
    v15 = v14;
  }
  if ( v52 )
  {
    __writemsr(0x49u, 1uLL);
    if ( (v1 & 8) == 0 )
    {
      KiFlushCurrentRsb(73LL, 0LL);
    }
    v6 = v55;
    CurrentPrcb->BpbState.AllFlags &= 0xFFDBu;
    CurrentPrcb->BpbTrappedBpbState.AllFlags &= 0xFFAFu;
    CurrentPrcb->TrappedSecurityDomain = 0LL;
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = v15;
  }
  updated = 0;
  if ( (CurrentPrcb->PairRegister & 4) == 0 )
  {
    goto LABEL_34;
  }
  if ( v56 == v4 )
  {
    BpbUserSpecCtrl = CurrentPrcb->BpbUserSpecCtrl;
    if ( (CurrentPrcb->PairPrcb->PairRegister & 1) != 0 )
    {
      CurrentPrcb->BpbUserSpecCtrl = BpbUserSpecCtrl & 0xFFFD;
      if ( v6 )
      {
        CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
      }
    }
    else
    {
      CurrentPrcb->BpbUserSpecCtrl = BpbUserSpecCtrl | 2;
      if ( v6 )
      {
        CurrentPrcb->BpbKernelSpecCtrl |= 2u;
      }
    }
  }
  else
  {
    _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
  }
  if ( v4 )
  {
    if ( (v54 & 0x800000) == 0 )
    {
LABEL_34:
      v17 = v15;
LABEL_35:
      v18 = v50;
      goto LABEL_36;
    }
    _m_prefetchw(&CurrentPrcb->PrcbPad12a[2]);
    PairRegister = CurrentPrcb->PairRegister;
    do
    {
      v32 = PairRegister;
      PairRegister = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister | 0x100, PairRegister);
    }
    while ( v32 != PairRegister );
    updated = PairRegister & 1;
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      BpbRetpolineExitSpecCtrl = CurrentPrcb->BpbRetpolineExitSpecCtrl;
      if ( (BpbRetpolineExitSpecCtrl & 3) == 0 )
      {
        CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbRetpolineExitSpecCtrl | 2;
      }
      BpbTrappedRetpolineExitSpecCtrl = CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl;
      if ( (BpbTrappedRetpolineExitSpecCtrl & 3) == 0 )
      {
        CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = BpbTrappedRetpolineExitSpecCtrl | 2;
      }
      v17 = v15;
      if ( (CurrentPrcb->BpbRetpolineState.AllFlags & 1) == 0 || (v15 & 3) != 0 )
      {
        goto LABEL_97;
      }
    }
    else
    {
      BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
      if ( (BpbKernelSpecCtrl & 3) == 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl | 2;
      }
      v17 = v15;
      if ( (v15 & 3) != 0 )
      {
        goto LABEL_97;
      }
    }
    v17 |= 2u;
LABEL_97:
    _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
    goto LABEL_35;
  }
  updated = KiUpdateStibpPairing(a1, v6);
  v38 = CurrentPrcb->BpbRetpolineExitSpecCtrl;
  v39 = v15 & 0xFFFC;
  CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl ^= ((unsigned __int8)v38 ^ (unsigned __int8)CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl) & 3;
  if ( v55 && (v45 = v38 & 3, (CurrentPrcb->BpbRetpolineState.AllFlags & 1) != 0) )
  {
    v40 = v45 != 0;
  }
  else
  {
    v40 = (CurrentPrcb->PrcbPad12a[3] & 3) != 0;
  }
  v18 = 1;
  v17 = v39 | (v40 ? 2 : 0);
  if ( !v53 )
  {
    _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
  }
LABEL_36:
  if ( v17 != CurrentPrcb->BpbCurrentSpecCtrl )
  {
    CurrentPrcb->BpbCurrentSpecCtrl = v17;
    __writemsr(0x48u, v17);
  }
  if ( v18 )
  {
    CurrentPrcb->BpbRetpolineState.AllFlags |= 2u;
  }
  _mm_lfence();
  v19 = KeGetCurrentPrcb();
  v20 = (signed __int32 *)v19->SchedulerAssist;
  if ( v20 )
  {
    _m_prefetchw(v20);
    v41 = *v20;
    do
    {
      v42 = v41;
      v41 = _InterlockedCompareExchange(v20, v41 & 0xFFDFFFFF, v41);
    }
    while ( v42 != v41 );
    if ( (v41 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v19);
    }
  }
  _enable();
  if ( !updated )
  {
    return;
  }
  memset_0(v61, 0, 0x100uLL);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v21) = 12;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v21);
  }
  v60 = 2097153LL;
  memset_0(v61, 0, 0x100uLL);
  v23 = *((_DWORD *)KiGlobalState + CurrentPrcb->PairPrcb->Number);
  v24 = v23 >> 6;
  if ( (_DWORD)v24 )
  {
    if ( WORD1(v60) <= (unsigned int)v24 )
    {
      goto LABEL_48;
    }
    LOWORD(v60) = v24 + 1;
  }
  v61[v24] |= 1LL << (v23 & 0x3F);
LABEL_48:
  v58 = 0LL;
  v57 = 0LL;
  v59 = KiSynchronizeStibpPairingTarget;
  KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 0, (unsigned __int16 *)&v60, &v57, 5LL);
  v25 = 0;
  while ( CurrentPrcb->PacketBarrier )
  {
    if ( (++v25 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
    {
      if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
      {
LABEL_65:
        HvlNotifyLongSpinWait(v25);
        continue;
      }
      for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
      {
        v27 = KiProcessorBlock[i];
        if ( (*(_BYTE *)(v27 + 35) & 1) != 0 )
        {
          v28 = *(_QWORD *)(v27 + 36728);
          if ( !v28 || !*(_BYTE *)(v28 + 65) || !*(_BYTE *)(v28 + 64) )
          {
            goto LABEL_65;
          }
        }
      }
    }
    _mm_pause();
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
}
