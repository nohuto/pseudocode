/*
 * XREFs of MiReapplyImportOptimizationIsr
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeDisableInterrupts
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     MiApplyDynamicRelocationFixups
 *     MmIsVerifierApplicableToImage
 */

ULONG_PTR __fastcall MiReapplyImportOptimizationIsr(ULONG_PTR Argument)
{
  __int64 CurrentIrql; // r13
  bool v3; // al
  __int64 v4; // rbp
  signed __int32 v5; // ecx
  unsigned int v6; // edi
  volatile signed __int32 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r12
  int IsVerifierApplicableToImage; // r15d
  __int64 v11; // rsi
  __int64 **v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 *j; // rcx
  __int64 k; // rdx
  __int64 v17; // r10
  unsigned int v18; // esi
  unsigned int v19; // edi
  __int64 v20; // rbp
  unsigned int *v21; // r9
  unsigned int v22; // ebp
  char v23; // r14
  signed __int32 v24; // edx
  bool i; // zf
  int v26; // esi
  signed __int32 v27; // eax
  signed __int32 v28; // eax
  unsigned int v29; // edi
  int v30; // edi
  unsigned int v31; // ebp
  char v32; // r12
  signed __int32 v33; // edx
  bool m; // zf
  int v35; // esi
  signed __int32 v36; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  bool v42; // [rsp+70h] [rbp+8h]
  __int64 v43; // [rsp+78h] [rbp+10h] BYREF
  __int64 v44; // [rsp+80h] [rbp+18h]

  CurrentIrql = KeGetCurrentIrql();
  v43 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v3 = KeDisableInterrupts();
  v4 = *(_QWORD *)(Argument + 24);
  v42 = v3;
  v5 = _InterlockedDecrement((volatile signed __int32 *)Argument);
  v6 = ~v5 & 0x80000000;
  if ( (v5 & 0x3FFFFFFF) != 0 )
  {
    v22 = 0;
    v23 = 0;
    while ( (*(_DWORD *)Argument & 0x80000000) != v6 )
    {
      if ( (++v22 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v23;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v23 & 7) == 0 )
        {
          v24 = *(_DWORD *)Argument;
          for ( i = (*(_DWORD *)Argument & 0x80000000) == v6; ; i = (v24 & 0x80000000) == v6 )
          {
            LODWORD(v43) = v24;
            if ( i )
            {
              break;
            }
            v26 = v24 | 0x40000000;
            v27 = _InterlockedCompareExchange((volatile signed __int32 *)Argument, v24 | 0x40000000, v24);
            i = v24 == v27;
            v24 = v27;
            if ( i )
            {
              do
              {
                LODWORD(v43) = v26;
                KiHaltOnAddress(Argument, &v43, 4LL);
                v24 = *(_DWORD *)Argument;
              }
              while ( *(_DWORD *)Argument == v26 );
            }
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
    v7 = (volatile signed __int32 *)(Argument + 4);
LABEL_45:
    IsVerifierApplicableToImage = 0;
    goto LABEL_46;
  }
  v7 = (volatile signed __int32 *)(Argument + 4);
  if ( (_InterlockedExchange((volatile __int32 *)Argument, *(_DWORD *)(Argument + 4) | v6) & 0x40000000) != 0 )
  {
    KeWakeAddressAll(Argument);
  }
  v8 = *(_QWORD *)(Argument + 16);
  v9 = *(_QWORD *)(*(_QWORD *)(Argument + 32) + 24LL);
  v44 = *(_QWORD *)(v4 + 24);
  IsVerifierApplicableToImage = MmIsVerifierApplicableToImage(v8);
  if ( IsVerifierApplicableToImage >= 0 )
  {
    v11 = 0LL;
    if ( *(unsigned int *)(Argument + 48) / 0x18uLL )
    {
      v12 = (__int64 **)(Argument + 56);
      do
      {
        v13 = *(_QWORD *)(Argument + 40);
        v14 = *(int *)(v13 + 24 * v11);
        *(_QWORD *)(v13 + 24 * v11 + 16) = *(_QWORD *)(v9 + 8 * v14);
        *(_QWORD *)(v9 + 8 * v14) = *(_QWORD *)(v13 + 24 * v11 + 8);
        for ( j = *v12; j != (__int64 *)v12; j = (__int64 *)*j )
        {
          for ( k = 0LL; (unsigned int)k < *((_DWORD *)j + 34) >> 3; k = (unsigned int)(k + 1) )
          {
            v17 = j[16];
            if ( *(_QWORD *)(v17 + 8 * k) == *(_QWORD *)(v13 + 24 * v11 + 16) )
            {
              *(_QWORD *)(v17 + 8 * k) = *(_QWORD *)(v13 + 24 * v11 + 8);
              break;
            }
          }
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( (unsigned int)v11 < *(unsigned int *)(Argument + 48) / 0x18uLL );
      LOBYTE(CurrentIrql) = v43;
    }
    v18 = 0;
    v19 = ((*(_DWORD *)(v4 + 40) & 0xFFF) != 0) + (*(_DWORD *)(v4 + 40) >> 12);
    if ( v19 )
    {
      v20 = v44;
      do
      {
        v21 = *(unsigned int **)(*(_QWORD *)(Argument + 32) + 8LL * v18 + 64);
        if ( v21
          && (*(_QWORD *)((((((v18 << 12) + v20) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL) & 1) != 0 )
        {
          MiApplyDynamicRelocationFixups((v18 << 12) + v20, v18 << 12, *(unsigned int **)(Argument + 32), v21, 0);
        }
        ++v18;
      }
      while ( v18 < v19 );
    }
    goto LABEL_45;
  }
LABEL_46:
  v28 = _InterlockedDecrement((volatile signed __int32 *)Argument);
  v29 = ~v28 & 0x80000000;
  if ( (v28 & 0x3FFFFFFF) != 0 )
  {
    v31 = 0;
    v32 = 0;
    while ( (*(_DWORD *)Argument & 0x80000000) != v29 )
    {
      if ( (++v31 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v32;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v32 & 7) == 0 )
        {
          v33 = *(_DWORD *)Argument;
          for ( m = (*(_DWORD *)Argument & 0x80000000) == v29; ; m = (v33 & 0x80000000) == v29 )
          {
            LODWORD(v43) = v33;
            if ( m )
            {
              break;
            }
            v35 = v33 | 0x40000000;
            v36 = _InterlockedCompareExchange((volatile signed __int32 *)Argument, v33 | 0x40000000, v33);
            i = v33 == v36;
            v33 = v36;
            if ( i )
            {
              do
              {
                LODWORD(v43) = v35;
                KiHaltOnAddress(Argument, &v43, 4LL);
                v33 = *(_DWORD *)Argument;
              }
              while ( *(_DWORD *)Argument == v35 );
            }
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v31);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    _InterlockedIncrement(v7);
  }
  else
  {
    v30 = *v7 | v29;
    *v7 = 1;
    if ( (_InterlockedExchange((volatile __int32 *)Argument, v30) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(Argument);
    }
  }
  if ( v42 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v39 = *SchedulerAssist;
      do
      {
        v40 = v39;
        v39 = _InterlockedCompareExchange(SchedulerAssist, v39 & 0xFFDFFFFF, v39);
      }
      while ( v40 != v39 );
      if ( (v39 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  return IsVerifierApplicableToImage;
}
