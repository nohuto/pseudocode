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
  int v11; // edx
  __int64 v12; // rdi
  char v13; // r13
  char EffectivePagePriorityThread; // al
  int v15; // edx
  int v16; // r10d
  int v17; // r11d
  signed __int64 v18; // rbx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  unsigned int v21; // r9d
  char v22; // di
  unsigned __int32 v23; // r10d
  unsigned __int64 v24; // r11
  __int64 v25; // rbx
  __int64 v26; // rcx
  char v28; // r12
  __int64 v29; // r13
  int v30; // eax
  _QWORD *v31; // r10
  struct _KPRCB *CurrentPrcb; // r15
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  unsigned __int64 *v36; // r15
  char v37; // al
  char v38; // r9
  unsigned __int64 *VirtualFaultPageInfo; // rax
  int v40; // ecx
  unsigned __int64 v41; // rax
  char v42; // al
  unsigned __int64 v43; // [rsp+20h] [rbp-58h]
  signed __int64 v44; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 *v45; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-38h]
  int v47; // [rsp+48h] [rbp-30h]
  int v48; // [rsp+4Ch] [rbp-2Ch]
  __int64 v49; // [rsp+50h] [rbp-28h]
  __int128 v50; // [rsp+58h] [rbp-20h] BYREF
  __int64 v51; // [rsp+68h] [rbp-10h]
  const __m128i *v54; // [rsp+D0h] [rbp+58h] BYREF
  int v55; // [rsp+D8h] [rbp+60h]

  v55 = a4;
  v54 = a3;
  v50 = 0LL;
  v51 = 0LL;
  v8 = a3;
  v9 = *(_DWORD *)(a1 + 184);
  v10 = (__int64)(a2 << 25) >> 16;
  v46 = v10;
  v11 = -1;
  if ( v10 < 0xFFFFF68000000000uLL || v10 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v12 = 1LL;
    v49 = 1LL;
    v48 = 1;
    v47 = 3;
  }
  else
  {
    v12 = 0LL;
    v48 = 0;
    v49 = 0LL;
    if ( (v9 & 0xF) == 0 && (((unsigned __int64)a3->m128i_i64[0] >> 46) & 7) != 0 )
    {
      v11 = -1;
      a3->m128i_i64[0] &= 0xFFFE3FFFFFFFFFFFuLL;
    }
    v47 = 2;
  }
  v13 = a6;
  if ( (a6 & 1) != 0 )
  {
    MiProcessWsInSwapFault(a1, (ULONG_PTR)a3, v10, &a5);
  }
  LOBYTE(v11) = 0;
  LODWORD(v44) = v11;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  v18 = a5;
  v19 = 5;
  if ( v12 )
  {
    v21 = EffectivePagePriorityThread & 7;
    v22 = 8 * v21;
    if ( (v13 & 2) != 0 )
    {
      LOBYTE(v15) = 9;
    }
    else if ( (EffectivePagePriorityThread & 7u) < 5 )
    {
      LOBYTE(v15) = 7;
    }
    else if ( (v13 & 8) != 0 )
    {
      LOBYTE(v15) = 6;
    }
    else
    {
      if ( ((unsigned __int8)a5 & (unsigned __int8)v16) == 0 )
      {
LABEL_59:
        LOBYTE(v17) = v15 | (16 * (v17 & 7));
        v55 = v17;
        LOBYTE(v7) = v17;
        goto LABEL_9;
      }
      v15 = (unsigned __int8)v15;
      if ( (((unsigned __int8)a5 >> 5) & (unsigned __int8)v16) == 0 )
      {
        v15 = v16;
      }
    }
    LODWORD(v44) = v15;
    goto LABEL_59;
  }
  LOBYTE(v7) = 0;
  v20 = EffectivePagePriorityThread & 7;
  v55 = v7;
  v21 = 5;
  if ( v20 > 5 )
  {
    v21 = v20;
  }
  v22 = 8 * v21;
LABEL_9:
  v23 = v8[2].m128i_u32[0];
  v24 = 1LL;
  if ( (v8[2].m128i_i64[1] & 0x20000000000000LL) == 0
    && ((v8[2].m128i_i32[0] & 0x8000000) == 0
     || (unsigned __int64)v8 >= 0xFFFFDE0000000000uLL
     && (unsigned __int64)v8 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
     && !MiIsDecayPfn(
           (__int64)v8[0x22000000000LL].m128i_i64 / 48,
           (__int64)((unsigned __int128)((__int64)v8[0x22000000000LL].m128i_i64 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
     && ((v23 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType((__int64)v8) != 9)) )
  {
    v19 = HIBYTE(v23) & 7;
  }
  if ( v19 < v21 )
  {
    MiLockSetPfnPriority((__int64)v8, v21);
    v24 = 1LL;
  }
  if ( ((unsigned __int8)v8->m128i_i64[0] & (unsigned __int8)v24) == 0 )
  {
    LODWORD(v45) = 0;
    while ( _interlockedbittestandset64(&v8[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v45);
      }
      while ( v8[1].m128i_i64[1] < 0 );
    }
    v24 = 1LL;
    if ( (v8->m128i_i64[0] & 1) == 0 )
    {
      v8->m128i_i64[0] |= 1uLL;
    }
    _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( ((unsigned __int8)v18 & (unsigned __int8)v24) == 0 )
  {
    goto LABEL_16;
  }
  v28 = v9 & 0xF;
  if ( (v9 & 0xF) == (_BYTE)v24 )
  {
    v18 |= 0x8000000000000000uLL;
    a5 = v18;
  }
  else if ( ((unsigned __int8)((unsigned __int64)MiFlags >> 17) & (unsigned __int8)v24) != 0
         && (v10 < 0xFFFFF68000000000uLL || v10 > 0xFFFFF6FFFFFFFFFFuLL)
         && v18 >= 0
         && ((unsigned __int8)((unsigned __int64)MiFlags >> 19) & (unsigned __int8)v24) != 0 )
  {
    LODWORD(v45) = 0;
    while ( _interlockedbittestandset64(&v8[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v45);
      }
      while ( v8[1].m128i_i64[1] < 0 );
    }
    if ( !(unsigned int)MiGetPagePrivilege((ULONG_PTR)v8, 1, 0LL) )
    {
      MiMarkPfnVerified((ULONG_PTR)v8, 7);
    }
    _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    LOBYTE(v24) = 1;
  }
  if ( (BYTE2(MiFlags) & (unsigned __int8)v24) != 0
    && (((unsigned __int64)v8[2].m128i_i64[1] >> 60) & 7) == 3
    && v28 == 3 )
  {
    MiUpdateSecurePte((struct _LIST_ENTRY *)v10, v18, (ULONG_PTR)v8);
    LOBYTE(v24) = 1;
  }
  v29 = a7;
  v45 = 0LL;
  if ( !a7 )
  {
    goto LABEL_35;
  }
  VirtualFaultPageInfo = (unsigned __int64 *)MiGetVirtualFaultPageInfo(a7, v10, v24);
  v45 = VirtualFaultPageInfo;
  if ( !VirtualFaultPageInfo )
  {
    goto LABEL_35;
  }
  if ( *VirtualFaultPageInfo >= 0x10000000000000LL
    || (*(_DWORD *)(v29 + 56) & 0x20) != 0 && v8->m128i_i64[1] > 0 && (v8[2].m128i_i64[1] & 0x10000000000LL) == 0 )
  {
    v45 = 0LL;
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v29 + 56) & 0x10) == 0 )
  {
LABEL_35:
    LOBYTE(v30) = v55;
    goto LABEL_36;
  }
  v30 = v55;
  if ( (unsigned __int8)v44 < 6u )
  {
    LOBYTE(v30) = v55 & 0xF0 | 6;
    v55 = v30;
  }
LABEL_36:
  if ( v49 )
  {
    v18 = ((unsigned __int64)(unsigned __int8)v30 << 56) ^ ((v18 & 0xF0FFFFFFFFFFFFFFuLL | ((unsigned __int64)(unsigned __int8)v30 << 56)) ^ ((unsigned __int64)(unsigned __int8)v30 << 56)) & 0x8FFFFFFFFFFFFFFFuLL;
    a5 = v18;
    v22 |= 2u;
  }
  if ( v28 )
  {
    if ( v28 != 3 )
    {
      CurrentPrcb = 0LL;
LABEL_90:
      v31 = (_QWORD *)a2;
      goto LABEL_41;
    }
    *(_QWORD *)&v50 = 0LL;
  }
  else
  {
    *(_QWORD *)&v50 = KeGetCurrentThread()->ApcState.Process;
  }
  v31 = (_QWORD *)a2;
  *((_QWORD *)&v50 + 1) = a2;
  v51 = ((unsigned __int64)v18 >> 12) & 0xFFFFFFFFFFLL;
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->MmFaultCompletionInfo = &v50;
  if ( !KdPitchDebugger && KdpOweBreakpoint )
  {
    KdpSetOwedBreakpoints(v46);
    goto LABEL_90;
  }
LABEL_41:
  v33 = 0xFFFFF6FB7DBED000uLL;
  if ( (unsigned __int64)v31 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v31 <= 0xFFFFF6FB7DBEDFFFuLL && v28 )
  {
    v22 |= 1u;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
    v31 = (_QWORD *)a2;
    v34 = v18;
    v44 = v18;
  }
  else
  {
    v34 = v18;
    v44 = v18;
    if ( (unsigned __int64)v31 < 0xFFFFF6FB7DBED000uLL )
    {
      goto LABEL_43;
    }
  }
  if ( (unsigned __int64)v31 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v35 = MiSanitizeShadowPxe(v33, (__int64)&v44);
    v34 = v44;
    goto LABEL_44;
  }
LABEL_43:
  v35 = 0;
LABEL_44:
  *v31 = v34;
  if ( v35 )
  {
    MiWritePteShadow((__int64)v31, v34);
  }
  v24 = 1LL;
  if ( (v22 & 1) != 0 )
  {
    MiReplicatePteChange(v31, 1LL);
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
    v24 = 1LL;
  }
  if ( CurrentPrcb )
  {
    CurrentPrcb->MmFaultCompletionInfo = 0LL;
  }
  v36 = v45;
  if ( v45 )
  {
    v40 = *(_DWORD *)(v29 + 56);
    if ( ((v40 & 1) == 0 || (v18 & 0x40) != 0 || (v18 & 2) != 0) && ((v40 & 2) == 0 || v18 >= 0) )
    {
      if ( (v40 & 0x20) != 0 )
      {
        if ( !*(_QWORD *)(v29 + 48) )
        {
          v42 = MiCompleteSecureProcessFault(&v54, &a5, v29);
          v18 = a5;
          v8 = v54;
          v24 = 1LL;
          v22 |= 4 * (v42 & 1);
        }
      }
      else
      {
        v22 |= 4u;
      }
      if ( (v22 & 4) != 0 )
      {
        v43 = v18;
        v25 = a1;
        v41 = MiPromoteVirtualizationFault(a1, v29, v46, a2, v43);
        MiFillVirtualFaultInfo(0xFFFFFFFFFFLL, v36, (v41 >> 12) & 0xFFFFFFFFFFLL, v41);
        v10 = v46;
        v24 = 1LL;
        LOBYTE(v7) = v55;
        v13 = a6;
        goto LABEL_17;
      }
    }
  }
  v13 = a6;
  LOBYTE(v7) = v55;
  v10 = v46;
LABEL_16:
  v25 = a1;
LABEL_17:
  v26 = v49;
  if ( v49 && (v22 & 2) == 0 )
  {
    *(_BYTE *)v49 = v7;
  }
  if ( (v13 & 2) != 0 )
  {
    MiIncrementVmFaultCount(v25, v24);
  }
  else if ( (v13 & 4) == 0 )
  {
    v37 = v47;
    if ( v8[2].m128i_i64[1] < 0 )
    {
      v37 = v48;
    }
    if ( v26 || (v9 & 0xF) == 0 )
    {
      v37 |= 4u;
    }
    v38 = v37 | 8;
    if ( (v13 & 0x20) == 0 )
    {
      v38 = v37;
    }
    MiAddWorkingSetEntries(v25, v10, v24, v38);
  }
  if ( (DWORD1(PerfGlobalGroupMask) & 0x8000001) != 0 )
  {
    MiLogAllocateWsleEvent((__int64)v8, v9 & 0xF, v10);
  }
  return 1LL;
}
