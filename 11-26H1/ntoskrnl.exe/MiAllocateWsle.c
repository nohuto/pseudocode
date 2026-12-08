/*
 * XREFs of MiAllocateWsle
 * Callers:
 *     MiBuildForkPageTable
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiCompleteRestrictedImageFault
 *     MiFinishLastForkPageTable
 *     MiInitializeWorkingSetList
 *     MiIssueHardFault
 *     MiMakeModifiedSystemCachePteValid
 *     MiMakeSystemCachePtesValid
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KdpSetOwedBreakpoints
 *     KeYieldProcessorEx
 *     MiAddWorkingSetEntries
 *     MiCompleteSecureProcessFault
 *     MiFillVirtualFaultInfo
 *     MiGetEffectivePagePriorityThread
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiGetVirtualFaultPageInfo
 *     MiIncrementVmFaultCount
 *     MiIsDecayPfn
 *     MiLockSetPfnPriority
 *     MiLogAllocateWsleEvent
 *     MiMarkPfnVerified
 *     MiProcessWsInSwapFault
 *     MiPromoteVirtualizationFault
 *     MiReplicatePteChange
 *     MiSanitizeShadowPxe
 *     MiUpdateSecurePte
 *     MiWritePteShadow
 */

__int64 __fastcall MiAllocateWsle(
        __int64 a1,
        unsigned __int64 a2,
        const __m128i *a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  int v7; // r12d
  const __m128i *v8; // r14
  int v9; // esi
  unsigned __int64 v10; // r15
  __int64 v11; // rdi
  char v12; // r13
  char EffectivePagePriorityThread; // al
  char v14; // dl
  char v15; // r10
  int v16; // r11d
  __int64 v17; // rbx
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // r9d
  char v21; // di
  unsigned __int32 v22; // r10d
  unsigned __int64 v23; // r11
  __int64 v24; // rbx
  __int64 v25; // rcx
  char v27; // r12
  __int64 v28; // r13
  int v29; // eax
  _QWORD *v30; // r10
  struct _KPRCB *CurrentPrcb; // r15
  __int64 v32; // rdx
  int v33; // eax
  unsigned __int64 *v34; // r15
  char v35; // al
  char v36; // r9
  unsigned __int64 *VirtualFaultPageInfo; // rax
  int v38; // ecx
  unsigned __int64 v39; // rax
  char v40; // al
  unsigned __int64 v41; // [rsp+20h] [rbp-58h]
  char v42; // [rsp+30h] [rbp-48h]
  __int64 v43; // [rsp+30h] [rbp-48h]
  unsigned __int64 *v44; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v45; // [rsp+40h] [rbp-38h]
  int v46; // [rsp+48h] [rbp-30h]
  int v47; // [rsp+4Ch] [rbp-2Ch]
  __int64 v48; // [rsp+50h] [rbp-28h]
  __int128 v49; // [rsp+58h] [rbp-20h] BYREF
  __int64 v50; // [rsp+68h] [rbp-10h]
  const __m128i *v53; // [rsp+D0h] [rbp+58h] BYREF
  int v54; // [rsp+D8h] [rbp+60h]

  v54 = a4;
  v53 = a3;
  v49 = 0LL;
  v50 = 0LL;
  v8 = a3;
  v9 = *(_DWORD *)(a1 + 184);
  v10 = (__int64)(a2 << 25) >> 16;
  v45 = v10;
  if ( v10 < 0xFFFFF68000000000uLL || v10 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v11 = 1LL;
    v48 = 1LL;
    v47 = 1;
    v46 = 3;
  }
  else
  {
    v11 = 0LL;
    v47 = 0;
    v48 = 0LL;
    if ( (v9 & 0xF) == 0 && (((unsigned __int64)a3->m128i_i64[0] >> 46) & 7) != 0 )
    {
      a3->m128i_i64[0] &= 0xFFFE3FFFFFFFFFFFuLL;
    }
    v46 = 2;
  }
  v12 = a6;
  if ( (a6 & 1) != 0 )
  {
    MiProcessWsInSwapFault(a1, (ULONG_PTR)a3, v10, &a5);
  }
  v42 = 0;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  v17 = a5;
  v18 = 5;
  if ( v11 )
  {
    v20 = EffectivePagePriorityThread & 7;
    v21 = 8 * v20;
    if ( (v12 & 2) != 0 )
    {
      v14 = 9;
    }
    else if ( (EffectivePagePriorityThread & 7u) < 5 )
    {
      v14 = 7;
    }
    else if ( (v12 & 8) != 0 )
    {
      v14 = 6;
    }
    else
    {
      if ( ((unsigned __int8)a5 & (unsigned __int8)v15) == 0 )
      {
LABEL_59:
        LOBYTE(v16) = v14 | (16 * (v16 & 7));
        v54 = v16;
        LOBYTE(v7) = v16;
        goto LABEL_9;
      }
      if ( (((unsigned __int8)a5 >> 5) & (unsigned __int8)v15) == 0 )
      {
        v14 = v15;
      }
    }
    v42 = v14;
    goto LABEL_59;
  }
  LOBYTE(v7) = 0;
  v19 = EffectivePagePriorityThread & 7;
  v54 = v7;
  v20 = 5;
  if ( v19 > 5 )
  {
    v20 = v19;
  }
  v21 = 8 * v20;
LABEL_9:
  v22 = v8[2].m128i_u32[0];
  v23 = 1LL;
  if ( (v8[2].m128i_i64[1] & 0x20000000000000LL) == 0
    && ((v8[2].m128i_i32[0] & 0x8000000) == 0
     || (unsigned __int64)v8 >= 0xFFFFDE0000000000uLL
     && (unsigned __int64)v8 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
     && !MiIsDecayPfn((__int64)v8[0x22000000000LL].m128i_i64 / 48)
     && ((v22 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType((__int64)v8) != 9)) )
  {
    v18 = HIBYTE(v22) & 7;
  }
  if ( v18 < v20 )
  {
    MiLockSetPfnPriority((__int64)v8, v20);
    v23 = 1LL;
  }
  if ( ((unsigned __int8)v8->m128i_i64[0] & (unsigned __int8)v23) == 0 )
  {
    LODWORD(v44) = 0;
    while ( _interlockedbittestandset64(&v8[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v44);
      }
      while ( v8[1].m128i_i64[1] < 0 );
    }
    v23 = 1LL;
    if ( (v8->m128i_i64[0] & 1) == 0 )
    {
      v8->m128i_i64[0] |= 1uLL;
    }
    _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( ((unsigned __int8)v17 & (unsigned __int8)v23) == 0 )
  {
    goto LABEL_16;
  }
  v27 = v9 & 0xF;
  if ( (v9 & 0xF) == (_BYTE)v23 )
  {
    v17 |= 0x8000000000000000uLL;
    a5 = v17;
  }
  else if ( ((unsigned __int8)((unsigned __int64)MiFlags >> 17) & (unsigned __int8)v23) != 0
         && (v10 < 0xFFFFF68000000000uLL || v10 > 0xFFFFF6FFFFFFFFFFuLL)
         && v17 >= 0
         && ((unsigned __int8)((unsigned __int64)MiFlags >> 19) & (unsigned __int8)v23) != 0 )
  {
    LODWORD(v44) = 0;
    while ( _interlockedbittestandset64(&v8[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v44);
      }
      while ( v8[1].m128i_i64[1] < 0 );
    }
    if ( !(unsigned int)MiGetPagePrivilege((ULONG_PTR)v8, 1, 0LL) )
    {
      MiMarkPfnVerified((ULONG_PTR)v8, 7);
    }
    _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    LOBYTE(v23) = 1;
  }
  if ( (BYTE2(MiFlags) & (unsigned __int8)v23) != 0
    && (((unsigned __int64)v8[2].m128i_i64[1] >> 60) & 7) == 3
    && v27 == 3 )
  {
    MiUpdateSecurePte((struct _LIST_ENTRY *)v10, v17, (ULONG_PTR)v8);
    LOBYTE(v23) = 1;
  }
  v28 = a7;
  v44 = 0LL;
  if ( !a7 )
  {
    goto LABEL_35;
  }
  VirtualFaultPageInfo = (unsigned __int64 *)MiGetVirtualFaultPageInfo(a7, v10, v23);
  v44 = VirtualFaultPageInfo;
  if ( !VirtualFaultPageInfo )
  {
    goto LABEL_35;
  }
  if ( *VirtualFaultPageInfo >= 0x10000000000000LL
    || (*(_DWORD *)(v28 + 56) & 0x20) != 0 && v8->m128i_i64[1] > 0 && (v8[2].m128i_i64[1] & 0x10000000000LL) == 0 )
  {
    v44 = 0LL;
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v28 + 56) & 0x10) == 0 )
  {
LABEL_35:
    LOBYTE(v29) = v54;
    goto LABEL_36;
  }
  v29 = v54;
  if ( (unsigned __int8)v42 < 6u )
  {
    LOBYTE(v29) = v54 & 0xF0 | 6;
    v54 = v29;
  }
LABEL_36:
  if ( v48 )
  {
    v17 = ((unsigned __int64)(unsigned __int8)v29 << 56) ^ ((v17 & 0xF0FFFFFFFFFFFFFFuLL | ((unsigned __int64)(unsigned __int8)v29 << 56)) ^ ((unsigned __int64)(unsigned __int8)v29 << 56)) & 0x8FFFFFFFFFFFFFFFuLL;
    a5 = v17;
    v21 |= 2u;
  }
  if ( v27 )
  {
    if ( v27 != 3 )
    {
      CurrentPrcb = 0LL;
LABEL_90:
      v30 = (_QWORD *)a2;
      goto LABEL_41;
    }
    *(_QWORD *)&v49 = 0LL;
  }
  else
  {
    *(_QWORD *)&v49 = KeGetCurrentThread()->ApcState.Process;
  }
  v30 = (_QWORD *)a2;
  *((_QWORD *)&v49 + 1) = a2;
  v50 = ((unsigned __int64)v17 >> 12) & 0xFFFFFFFFFFLL;
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->MmFaultCompletionInfo = &v49;
  if ( !KdPitchDebugger && KdpOweBreakpoint )
  {
    KdpSetOwedBreakpoints(v45);
    goto LABEL_90;
  }
LABEL_41:
  if ( (unsigned __int64)v30 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v30 <= 0xFFFFF6FB7DBEDFFFuLL && v27 )
  {
    v21 |= 1u;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
    v30 = (_QWORD *)a2;
    v32 = v17;
    v43 = v17;
  }
  else
  {
    v32 = v17;
    v43 = v17;
    if ( (unsigned __int64)v30 < 0xFFFFF6FB7DBED000uLL )
    {
      goto LABEL_43;
    }
  }
  if ( (unsigned __int64)v30 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v33 = MiSanitizeShadowPxe();
    v32 = v43;
    goto LABEL_44;
  }
LABEL_43:
  v33 = 0;
LABEL_44:
  *v30 = v32;
  if ( v33 )
  {
    MiWritePteShadow((__int64)v30);
  }
  v23 = 1LL;
  if ( (v21 & 1) != 0 )
  {
    MiReplicatePteChange((ULONG_PTR)v30, 1);
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
    v23 = 1LL;
  }
  if ( CurrentPrcb )
  {
    CurrentPrcb->MmFaultCompletionInfo = 0LL;
  }
  v34 = v44;
  if ( v44 )
  {
    v38 = *(_DWORD *)(v28 + 56);
    if ( ((v38 & 1) == 0 || (v17 & 0x40) != 0 || (v17 & 2) != 0) && ((v38 & 2) == 0 || v17 >= 0) )
    {
      if ( (v38 & 0x20) != 0 )
      {
        if ( !*(_QWORD *)(v28 + 48) )
        {
          v40 = MiCompleteSecureProcessFault(&v53, &a5, v28);
          v17 = a5;
          v8 = v53;
          v23 = 1LL;
          v21 |= 4 * (v40 & 1);
        }
      }
      else
      {
        v21 |= 4u;
      }
      if ( (v21 & 4) != 0 )
      {
        v41 = v17;
        v24 = a1;
        v39 = MiPromoteVirtualizationFault(a1, v28, v45, a2, v41);
        MiFillVirtualFaultInfo(0xFFFFFFFFFFLL, v34, (v39 >> 12) & 0xFFFFFFFFFFLL, v39);
        v10 = v45;
        v23 = 1LL;
        LOBYTE(v7) = v54;
        v12 = a6;
        goto LABEL_17;
      }
    }
  }
  v12 = a6;
  LOBYTE(v7) = v54;
  v10 = v45;
LABEL_16:
  v24 = a1;
LABEL_17:
  v25 = v48;
  if ( v48 && (v21 & 2) == 0 )
  {
    *(_BYTE *)v48 = v7;
  }
  if ( (v12 & 2) != 0 )
  {
    MiIncrementVmFaultCount(v24, v23);
  }
  else if ( (v12 & 4) == 0 )
  {
    v35 = v46;
    if ( v8[2].m128i_i64[1] < 0 )
    {
      v35 = v47;
    }
    if ( v25 || (v9 & 0xF) == 0 )
    {
      v35 |= 4u;
    }
    v36 = v35 | 8;
    if ( (v12 & 0x20) == 0 )
    {
      v36 = v35;
    }
    MiAddWorkingSetEntries(v24, v10, v23, v36);
  }
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
  {
    MiLogAllocateWsleEvent((__int64)v8, v9 & 0xF, v10);
  }
  return 1LL;
}
