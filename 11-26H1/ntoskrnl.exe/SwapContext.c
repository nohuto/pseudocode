/*
 * XREFs of SwapContext
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     EtwTraceContextSwap
 *     HalRequestSoftwareInterrupt
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeCanonicalizeXStateUserCetPl3Ssp
 *     KeCheckAndApplyBamQos
 *     KiCheckAndApplyCacheIsolation
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearLastBranchRecordStack
 *     KiResetProcessorTraceBuffer
 *     KiRestoreThreadIptState
 *     KiSaveThreadIptState
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiUpdateSpeculationControl
 *     sub_140747E02
 */

char __fastcall SwapContext(unsigned __int8 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  ULONG_PTR v4; // rdi
  ULONG_PTR v5; // rsi
  __int64 v6; // rbp
  unsigned __int64 v8; // rax
  __int16 v9; // r15
  __int64 v14; // rcx
  unsigned __int16 BpbTrappedRetpolineExitSpecCtrl; // ax
  char v16; // dl
  __int64 v18; // r14
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  signed __int64 v21; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // rax
  unsigned int v30; // edx
  char v31; // zf
  __int64 v32; // rcx
  unsigned int v33; // ebp
  _BYTE v34[32]; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int8 v35; // [rsp+28h] [rbp-10h]

  _m_prefetchw((const void *)(v5 + 114));
  v35 = a1;
  if ( *(_WORD *)(v5 + 114) )
  {
    v33 = 0;
    do
    {
      if ( (++v33 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v33);
      }
      _mm_pause();
    }
    while ( *(_WORD *)(v5 + 114) );
  }
  *(_WORD *)(v5 + 114) = *(_DWORD *)(v3 + 36) + 1;
  if ( (_DWORD)KiHresetMask )
  {
    __asm { hreset  0 }
  }
  if ( (_DWORD)KiHwFeedbackResetMask )
  {
    __writemsr(0xC0000502, (unsigned int)KiHwFeedbackResetMask);
  }
  _disable();
  KiStartThreadCycleAccumulationContextSwap(v3, v5, a3);
  ++*(_DWORD *)(v3 + 11708);
  v6 = KeFeatureBits;
  if ( KiCacheIsoBitmap && (KeFeatureBits & 0x100000000000LL) != 0 )
  {
    KiCheckAndApplyCacheIsolation(v3, v5);
  }
  if ( *(_QWORD *)(v3 + 24) != v5 && ((*(unsigned __int8 *)(v5 + 516) ^ *(_DWORD *)(v3 + 236)) & 0xF) != 0 )
  {
    KeCheckAndApplyBamQos((struct _KPRCB *)v3, v5);
  }
  _RCX = *(_DWORD **)(v4 + 96);
  v8 = *(_DWORD *)(v4 + 592) & 0xFFFFFFFD;
  if ( (*(_QWORD *)(v4 + 592) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    if ( (v6 & 0x4000000000LL) != 0 )
    {
      __asm { xsaves  byte ptr [rcx] }
    }
    else if ( (v6 & 0x8000) != 0 )
    {
      _xsaveopt(_RCX, v8);
    }
    else if ( (v6 & 0x800000) != 0 )
    {
      _xsave(_RCX, v8);
    }
    else
    {
      _fxsave(_RCX);
    }
  }
  _RCX[6] = _mm_getcsr();
  if ( KiUserCetPl3SspCanonicalizeMask )
  {
    v9 = v8;
    KeCanonicalizeXStateUserCetPl3Ssp((__int64)_RCX);
    LOWORD(v8) = v9;
  }
  if ( (v8 & 0x100) != 0 && (_DWORD)KiIptMsrMask )
  {
    KiSaveThreadIptState(v4);
  }
  *(_QWORD *)(v4 + 88) = v34;
  if ( (KiKernelCetEnabled & 1) != 0 )
  {
    *(_QWORD *)(v3 + 40040) = *(_QWORD *)(v5 + 1040);
    __asm { rdsspq  rdx }
    _RCX = *(_QWORD *)(v5 + 1032);
    __asm
    {
      rstorssp qword ptr [rcx]
      saveprevssp
    }
    *(_QWORD *)(v4 + 1032) = _RDX - 8;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v4 + 544) + 784LL) )
  {
    *(_QWORD *)(v4 + 1656) = __readmsr(0xC0000100);
  }
  if ( _bittestandreset16(MK_FP(__GS__, 2334LL), 0) )
  {
    *(_BYTE *)(v4 + 126) |= 1u;
  }
  if ( _bittest16((const signed __int16 *)(v5 + 126), 0) )
  {
    __writegsbyte(0x91Eu, KeGetPcr()->Prcb.BpbRetpolineState.AllFlags | 1);
  }
  *(_BYTE *)(v5 + 126) &= ~1u;
  v14 = *(_QWORD *)(v5 + 544);
  LOBYTE(v14) = (*(_BYTE *)(v3 + 1952) | v14) & 0xC2;
  if ( v14 == *(_QWORD *)(v4 + 544) )
  {
    LODWORD(v14) = KeGetPcr()->Prcb.BpbRetpolineState.AllFlags;
    LOWORD(v14) = v14 & 3;
    if ( (_WORD)v14 == 1 )
    {
      _disable();
      BpbTrappedRetpolineExitSpecCtrl = KeGetPcr()->Prcb.BpbTrappedRetpolineExitSpecCtrl;
      if ( KeGetPcr()->Prcb.BpbCurrentSpecCtrl != BpbTrappedRetpolineExitSpecCtrl )
      {
        __writegsword(0x926u, BpbTrappedRetpolineExitSpecCtrl);
        v14 = 72LL;
        __writemsr(0x48u, BpbTrappedRetpolineExitSpecCtrl);
      }
      v16 = BYTE2(KeGetPcr()->Prcb.PrcbPad12a[1]);
      if ( (v16 & 0x10) != 0 )
      {
        v14 = 73LL;
        __writemsr(0x49u, 1uLL);
        v16 = BYTE2(KeGetPcr()->Prcb.PrcbPad12a[1]);
      }
      if ( (v16 & 0x40) != 0 )
      {
        sub_140747E02();
        return sub_140747CF4();
      }
      _mm_lfence();
      __writegsbyte(0x91Eu, KeGetPcr()->Prcb.BpbRetpolineState.AllFlags | 2);
      _enable();
    }
  }
  else
  {
    LOBYTE(v14) = v14 & 0xC0;
    KiUpdateSpeculationControl(v14);
  }
  v18 = *(_QWORD *)(v5 + 184);
  if ( v18 != *(_QWORD *)(v4 + 184) )
  {
    _interlockedbittestandset64(
      (volatile signed __int32 *)(*(_QWORD *)(v18 + 128) + 8LL * *(unsigned __int8 *)(v3 + 208) + 8),
      *(unsigned __int8 *)(v3 + 209));
    v19 = *(_QWORD *)(v18 + 40);
    if ( (KiTrapFeatures & 1) != 0 )
    {
      _disable();
      if ( (v19 & 2) != 0 )
      {
        v19 |= 0x8000000000000000uLL;
        *(_DWORD *)(v3 + 44696) |= 1u;
      }
      *(_QWORD *)(v3 + 44672) = v19;
      v19 &= ~0x8000000000000000uLL;
      *(_DWORD *)(v3 + 44696) &= ~2u;
      if ( _bittest((const signed __int32 *)(v18 + 352), 0) )
      {
        *(_DWORD *)(v3 + 44696) ^= 3u;
      }
      _enable();
    }
    if ( (HvlEnlightenments & 1) != 0 )
    {
      HvlSwitchVirtualAddressSpace(v19);
    }
    else
    {
      __writecr3(v19);
      if ( (KiTrapFeatures & 1) != 0 && (v19 & 2) == 0 )
      {
        v20 = __readcr4();
        v20 ^= 0x80uLL;
        __writecr4(v20);
        __writecr4(v20 ^ 0x80);
      }
    }
    v14 = *(unsigned __int8 *)(v3 + 209);
    _interlockedbittestandreset64(
      (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v4 + 184) + 128LL) + 8LL * *(unsigned __int8 *)(v3 + 208) + 8),
      v14);
  }
  v21 = *(_QWORD *)(v5 + 40);
  if ( (KiTrapFeatures & 1) != 0 )
  {
    *(_QWORD *)(v3 + 44680) = v21;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v3 - 376) + 4LL) = v21;
  }
  if ( (KiTrapFeatures & 2) != 0 )
  {
    v14 = 460LL;
    __writemsr(0x1CCu, v21);
  }
  *(_QWORD *)(v3 + 40) = v21;
  if ( v21 >= 0 )
  {
    KeBugCheckEx(0x1CEu, v4, v5, 0LL, 0LL);
  }
  if ( KiCpuTracingFlags )
  {
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 4) != 0 )
    {
      EtwTraceContextSwap(v4, v5);
    }
    if ( (KiCpuTracingFlags & 2) != 0 )
    {
      KiClearLastBranchRecordStack(v14);
    }
    if ( (KiCpuTracingFlags & 4) != 0 )
    {
      KiResetProcessorTraceBuffer();
    }
  }
  if ( (v6 & 0x80000000000000LL) != 0 )
  {
    v22 = *(_QWORD *)(v5 + 1064);
    if ( *(_QWORD *)(v4 + 1064) != v22 )
    {
      __writemsr(0x1C4u, v22);
    }
  }
  v23 = *(_QWORD *)(v5 + 592) | *(_QWORD *)(v4 + 592) & 0x40000LL | KeEnabledSupervisorXStateFeatures & *(_QWORD *)(v4 + 592);
  *(_WORD *)(v4 + 114) = 0;
  _RCX = *(unsigned int **)(v5 + 96);
  v25 = v23 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( v25 )
  {
    if ( (v6 & 0x20000000000LL) != 0 && (v25 & 1) != 0 )
    {
      __asm { fninit }
    }
    if ( (v6 & 0x4000000000LL) != 0 )
    {
      __asm { xrstors byte ptr [rcx] }
    }
    else if ( (v6 & 0x800000) != 0 )
    {
      _xrstor(_RCX, (unsigned int)v25);
    }
    else
    {
      _fxrstor(_RCX);
    }
  }
  _mm_setcsr(_RCX[6]);
  if ( (v25 & 0x100) != 0 && (_DWORD)KiIptMsrMask )
  {
    KiRestoreThreadIptState(v5);
  }
  if ( !_bittest((const signed __int32 *)(v5 + 116), 0xAu) )
  {
    v26 = *(_DWORD *)(v5 + 1656);
    if ( *(_QWORD *)(*(_QWORD *)(v5 + 544) + 784LL) )
    {
      v26 = *(_DWORD *)(v5 + 240) + 0x2000;
    }
    v27 = *(_QWORD *)(v3 - 384);
    *(_WORD *)(v27 + 82) = v26;
    v28 = HIWORD(v26);
    *(_BYTE *)(v27 + 84) = v28;
    *(_BYTE *)(v27 + 87) = BYTE1(v28);
    __writemsr(0xC0000100, *(_QWORD *)(v5 + 1656));
    if ( (__GS__ & (unsigned __int16)(__ES__ & __DS__)) != 43 )
    {
      __DS__ = 43;
      if ( (KiTrapFeatures & 4) != 0 )
      {
        JUMPOUT(0x140748076LL);
      }
      _disable();
      __asm { swapgs }
      __asm { swapgs }
      _enable();
    }
    v29 = *(_QWORD *)(v5 + 240);
    v30 = *(_DWORD *)(v5 + 244);
    *(_QWORD *)(v3 - 336) = v29;
    if ( (*(_BYTE *)(v5 + 3) & 4) != 0 )
    {
      LODWORD(v29) = *(_DWORD *)(v5 + 1664);
      v30 = *(_DWORD *)(v5 + 1668);
    }
    __writemsr(0xC0000102, __PAIR64__(v30, v29));
  }
  if ( (*(_DWORD *)(v3 + 14652) & 0x10001) != 0 )
  {
    KeBugCheckEx(0xB8u, v4, v5, 0LL, 0LL);
  }
  ++*(_DWORD *)(v5 + 340);
  v31 = *(_BYTE *)(v5 + 193) == 1;
  if ( *(_BYTE *)(v5 + 193) == 1 )
  {
    v31 = (*(_WORD *)(v5 + 486) | v35) == 0;
    if ( *(_WORD *)(v5 + 486) | v35 )
    {
      HalRequestSoftwareInterrupt(1);
      return ((unsigned __int64)v34 | v32) == 0;
    }
  }
  return v31;
}
