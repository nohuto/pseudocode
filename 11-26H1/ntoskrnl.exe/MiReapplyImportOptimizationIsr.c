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
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbp
  signed __int32 v8; // ecx
  unsigned int v9; // edi
  volatile signed __int32 *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r12
  int IsVerifierApplicableToImage; // r15d
  __int64 v14; // rsi
  __int64 **v15; // r15
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 *j; // rcx
  __int64 k; // rdx
  __int64 v20; // r10
  unsigned int v21; // esi
  unsigned int v22; // edi
  __int64 v23; // rbp
  unsigned int *v24; // r9
  unsigned int v25; // ebp
  char v26; // r14
  signed __int32 v27; // edx
  bool i; // zf
  int v29; // esi
  signed __int32 v30; // eax
  signed __int32 v31; // eax
  unsigned int v32; // edi
  int v33; // edi
  unsigned int v34; // ebp
  char v35; // r12
  signed __int32 v36; // edx
  bool m; // zf
  int v38; // esi
  signed __int32 v39; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  bool v45; // [rsp+70h] [rbp+8h]
  __int64 v46; // [rsp+78h] [rbp+10h] BYREF
  __int64 v47; // [rsp+80h] [rbp+18h]

  CurrentIrql = KeGetCurrentIrql();
  v46 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v3 = KeDisableInterrupts();
  v7 = *(_QWORD *)(Argument + 24);
  v45 = v3;
  v8 = _InterlockedDecrement((volatile signed __int32 *)Argument);
  v9 = ~v8 & 0x80000000;
  if ( (v8 & 0x3FFFFFFF) != 0 )
  {
    v25 = 0;
    v26 = 0;
    while ( (*(_DWORD *)Argument & 0x80000000) != v9 )
    {
      if ( (++v25 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v26;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v26 & 7) == 0 )
        {
          v27 = *(_DWORD *)Argument;
          for ( i = (*(_DWORD *)Argument & 0x80000000) == v9; ; i = (v27 & 0x80000000) == v9 )
          {
            LODWORD(v46) = v27;
            if ( i )
            {
              break;
            }
            v29 = v27 | 0x40000000;
            v30 = _InterlockedCompareExchange((volatile signed __int32 *)Argument, v27 | 0x40000000, v27);
            i = v27 == v30;
            v27 = v30;
            if ( i )
            {
              do
              {
                LODWORD(v46) = v29;
                KiHaltOnAddress(Argument, &v46, 4LL);
                v27 = *(_DWORD *)Argument;
              }
              while ( *(_DWORD *)Argument == v29 );
            }
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v25);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    v10 = (volatile signed __int32 *)(Argument + 4);
LABEL_45:
    IsVerifierApplicableToImage = 0;
    goto LABEL_46;
  }
  v10 = (volatile signed __int32 *)(Argument + 4);
  if ( (_InterlockedExchange((volatile __int32 *)Argument, *(_DWORD *)(Argument + 4) | v9) & 0x40000000) != 0 )
  {
    KeWakeAddressAll(Argument);
  }
  v11 = *(_QWORD *)(Argument + 16);
  v12 = *(_QWORD *)(*(_QWORD *)(Argument + 32) + 24LL);
  v47 = *(_QWORD *)(v7 + 24);
  IsVerifierApplicableToImage = MmIsVerifierApplicableToImage(v11, v4, v5, v6);
  if ( IsVerifierApplicableToImage >= 0 )
  {
    v14 = 0LL;
    if ( *(unsigned int *)(Argument + 48) / 0x18uLL )
    {
      v15 = (__int64 **)(Argument + 56);
      do
      {
        v16 = *(_QWORD *)(Argument + 40);
        v17 = *(int *)(v16 + 24 * v14);
        *(_QWORD *)(v16 + 24 * v14 + 16) = *(_QWORD *)(v12 + 8 * v17);
        *(_QWORD *)(v12 + 8 * v17) = *(_QWORD *)(v16 + 24 * v14 + 8);
        for ( j = *v15; j != (__int64 *)v15; j = (__int64 *)*j )
        {
          for ( k = 0LL; (unsigned int)k < *((_DWORD *)j + 34) >> 3; k = (unsigned int)(k + 1) )
          {
            v20 = j[16];
            if ( *(_QWORD *)(v20 + 8 * k) == *(_QWORD *)(v16 + 24 * v14 + 16) )
            {
              *(_QWORD *)(v20 + 8 * k) = *(_QWORD *)(v16 + 24 * v14 + 8);
              break;
            }
          }
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < *(unsigned int *)(Argument + 48) / 0x18uLL );
      LOBYTE(CurrentIrql) = v46;
    }
    v21 = 0;
    v22 = ((*(_DWORD *)(v7 + 40) & 0xFFF) != 0) + (*(_DWORD *)(v7 + 40) >> 12);
    if ( v22 )
    {
      v23 = v47;
      do
      {
        v24 = *(unsigned int **)(*(_QWORD *)(Argument + 32) + 8LL * v21 + 64);
        if ( v24
          && (*(_QWORD *)((((((v21 << 12) + v23) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL) & 1) != 0 )
        {
          MiApplyDynamicRelocationFixups((v21 << 12) + v23, v21 << 12, *(unsigned int **)(Argument + 32), v24, 0);
        }
        ++v21;
      }
      while ( v21 < v22 );
    }
    goto LABEL_45;
  }
LABEL_46:
  v31 = _InterlockedDecrement((volatile signed __int32 *)Argument);
  v32 = ~v31 & 0x80000000;
  if ( (v31 & 0x3FFFFFFF) != 0 )
  {
    v34 = 0;
    v35 = 0;
    while ( (*(_DWORD *)Argument & 0x80000000) != v32 )
    {
      if ( (++v34 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v35;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v35 & 7) == 0 )
        {
          v36 = *(_DWORD *)Argument;
          for ( m = (*(_DWORD *)Argument & 0x80000000) == v32; ; m = (v36 & 0x80000000) == v32 )
          {
            LODWORD(v46) = v36;
            if ( m )
            {
              break;
            }
            v38 = v36 | 0x40000000;
            v39 = _InterlockedCompareExchange((volatile signed __int32 *)Argument, v36 | 0x40000000, v36);
            i = v36 == v39;
            v36 = v39;
            if ( i )
            {
              do
              {
                LODWORD(v46) = v38;
                KiHaltOnAddress(Argument, &v46, 4LL);
                v36 = *(_DWORD *)Argument;
              }
              while ( *(_DWORD *)Argument == v38 );
            }
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v34);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    _InterlockedIncrement(v10);
  }
  else
  {
    v33 = *v10 | v32;
    *v10 = 1;
    if ( (_InterlockedExchange((volatile __int32 *)Argument, v33) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(Argument);
    }
  }
  if ( v45 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v42 = *SchedulerAssist;
      do
      {
        v43 = v42;
        v42 = _InterlockedCompareExchange(SchedulerAssist, v42 & 0xFFDFFFFF, v42);
      }
      while ( v43 != v42 );
      if ( (v42 & 0x200000) != 0 )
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
