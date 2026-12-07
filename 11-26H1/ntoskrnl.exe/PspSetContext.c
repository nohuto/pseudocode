/*
 * XREFs of PspSetContext
 * Callers:
 *     PspGetSetContextInternal
 * Callees:
 *     KiGetTrapFrameApxState
 *     RtlCopyXStateArea
 *     RtlGetEnabledExtendedFeatures
 *     RtlLocateExtendedFeature
 *     RtlSanitizeDebugRegister
 *     RtlXRestoreS
 */

unsigned __int64 __fastcall PspSetContext(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // esi
  int v9; // eax
  int v10; // r10d
  int v11; // eax
  int v12; // r10d
  __int64 v13; // rcx
  __int16 v14; // ax
  __int64 v15; // r15
  __int64 v16; // r8
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  _QWORD *SparePtr; // rcx
  __int64 v20; // rcx
  _OWORD *TrapFrameApxState; // rax
  __int64 v22; // rdx
  unsigned __int64 result; // rax
  __int64 v24; // rcx

  v6 = *(_DWORD *)(a3 + 48);
  if ( (v6 & 0x100001) == 0x100001 )
  {
    v9 = *(_DWORD *)(a3 + 68);
    v10 = v9 & 0x210DD5;
    v11 = v9 & 0x250FD7;
    v12 = v10 | 0x202;
    if ( !a4 )
    {
      v12 = v11;
    }
    *(_DWORD *)(a1 + 376) = v12;
    v13 = *(_QWORD *)(a3 + 248);
    *(_QWORD *)(a1 + 360) = v13;
    *(_QWORD *)(a1 + 384) = *(_QWORD *)(a3 + 152);
    if ( a4 == 1 )
    {
      *(_WORD *)(a1 + 392) = 43;
      v14 = 35;
      if ( *(_WORD *)(a3 + 56) == 51 )
      {
        v14 = 51;
      }
      *(_WORD *)(a1 + 368) = v14;
      if ( v14 == 35 )
      {
        v13 = (unsigned int)v13;
      }
      else
      {
        v13 = v13 << 16 >> 16;
      }
    }
    else
    {
      *(_WORD *)(a1 + 392) = 0;
      *(_WORD *)(a1 + 368) = 16;
    }
    *(_QWORD *)(a1 + 360) = v13;
  }
  if ( (v6 & 0x100002) == 0x100002 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a3 + 120);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a3 + 128);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a3 + 136);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(a3 + 184);
    *(_QWORD *)(a1 + 80) = *(_QWORD *)(a3 + 192);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a3 + 200);
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a3 + 208);
    **(_QWORD **)(a2 + 152) = *(_QWORD *)(a3 + 144);
    **(_QWORD **)(a2 + 168) = *(_QWORD *)(a3 + 160);
    **(_QWORD **)(a2 + 176) = *(_QWORD *)(a3 + 168);
    **(_QWORD **)(a2 + 184) = *(_QWORD *)(a3 + 176);
    **(_QWORD **)(a2 + 224) = *(_QWORD *)(a3 + 216);
    **(_QWORD **)(a2 + 232) = *(_QWORD *)(a3 + 224);
    **(_QWORD **)(a2 + 240) = *(_QWORD *)(a3 + 232);
    **(_QWORD **)(a2 + 248) = *(_QWORD *)(a3 + 240);
  }
  if ( (v6 & 0x100040) == 0x100040 )
  {
    v15 = *(int *)(a3 + 1248);
    if ( a4 == 1 )
    {
      v16 = v15 + a3 + 720;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v17 = (SharedUserData.XState.EnabledVolatileFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & *(_QWORD *)(v15 + a3 + 1240);
      }
      else
      {
        v17 = SharedUserData.XState.EnabledVolatileFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
      }
      v18 = v17 & 0xFFFFFFFFFFF7FFFCuLL;
      SparePtr = KeGetCurrentThread()->WaitBlock[1].SparePtr;
      if ( !SparePtr )
      {
        goto LABEL_24;
      }
      for ( ; *SparePtr; SparePtr = (_QWORD *)*SparePtr )
      {
        ;
      }
      v20 = SparePtr[5];
      if ( v20 )
      {
        RtlCopyXStateArea(v20, v18, v16);
      }
      else
      {
LABEL_24:
        RtlXRestoreS(v16, v18);
      }
    }
    if ( RtlGetEnabledExtendedFeatures(0x80000uLL) && RtlLocateExtendedFeature((PCONTEXT_EX)(a3 + 1232), 0x13u, 0LL) )
    {
      TrapFrameApxState = (_OWORD *)KiGetTrapFrameApxState(a1);
      if ( (*(_DWORD *)(v15 + a3 + 1232) & 0x80000) != 0 )
      {
        *TrapFrameApxState = *(_OWORD *)v22;
        TrapFrameApxState[1] = *(_OWORD *)(v22 + 16);
        TrapFrameApxState[2] = *(_OWORD *)(v22 + 32);
        TrapFrameApxState[3] = *(_OWORD *)(v22 + 48);
        TrapFrameApxState[4] = *(_OWORD *)(v22 + 64);
        TrapFrameApxState[5] = *(_OWORD *)(v22 + 80);
        TrapFrameApxState[6] = *(_OWORD *)(v22 + 96);
        **(_QWORD **)(a2 + 368) = *(_QWORD *)(v22 + 112);
        **(_QWORD **)(a2 + 376) = *(_QWORD *)(v22 + 120);
      }
      else
      {
        *TrapFrameApxState = 0LL;
        TrapFrameApxState[1] = 0LL;
        TrapFrameApxState[2] = 0LL;
        TrapFrameApxState[3] = 0LL;
        TrapFrameApxState[4] = 0LL;
        TrapFrameApxState[5] = 0LL;
        TrapFrameApxState[6] = 0LL;
        **(_QWORD **)(a2 + 368) = 0LL;
        **(_QWORD **)(a2 + 376) = 0LL;
      }
    }
  }
  result = v6 & 0x100008;
  if ( (_DWORD)result == 1048584 )
  {
    *(_OWORD *)(a1 + 112) = *(_OWORD *)(a3 + 416);
    *(_OWORD *)(a1 + 128) = *(_OWORD *)(a3 + 432);
    *(_OWORD *)(a1 + 144) = *(_OWORD *)(a3 + 448);
    *(_OWORD *)(a1 + 160) = *(_OWORD *)(a3 + 464);
    *(_OWORD *)(a1 + 176) = *(_OWORD *)(a3 + 480);
    *(_OWORD *)(a1 + 192) = *(_OWORD *)(a3 + 496);
    *(_OWORD *)*(_QWORD *)(a2 + 48) = *(_OWORD *)(a3 + 512);
    *(_OWORD *)*(_QWORD *)(a2 + 56) = *(_OWORD *)(a3 + 528);
    *(_OWORD *)*(_QWORD *)(a2 + 64) = *(_OWORD *)(a3 + 544);
    *(_OWORD *)*(_QWORD *)(a2 + 72) = *(_OWORD *)(a3 + 560);
    *(_OWORD *)*(_QWORD *)(a2 + 80) = *(_OWORD *)(a3 + 576);
    *(_OWORD *)*(_QWORD *)(a2 + 88) = *(_OWORD *)(a3 + 592);
    *(_OWORD *)*(_QWORD *)(a2 + 96) = *(_OWORD *)(a3 + 608);
    *(_OWORD *)*(_QWORD *)(a2 + 104) = *(_OWORD *)(a3 + 624);
    *(_OWORD *)*(_QWORD *)(a2 + 112) = *(_OWORD *)(a3 + 640);
    *(_OWORD *)*(_QWORD *)(a2 + 120) = *(_OWORD *)(a3 + 656);
    *(_DWORD *)(a1 + 44) = KiMxCsrMask & *(_DWORD *)(a3 + 52);
    *(_DWORD *)(a3 + 280) = _mm_getcsr();
    result = 7999LL;
    *(_WORD *)(a3 + 256) &= 0x1F3Fu;
  }
  if ( (v6 & 0x100010) == 0x100010 )
  {
    *(_QWORD *)(a1 + 216) = RtlSanitizeDebugRegister(*(_QWORD *)(a3 + 72), a4);
    *(_QWORD *)(a1 + 224) = RtlSanitizeDebugRegister(*(_QWORD *)(a3 + 80), a4);
    *(_QWORD *)(a1 + 232) = RtlSanitizeDebugRegister(*(_QWORD *)(a3 + 88), a4);
    *(_QWORD *)(a1 + 240) = RtlSanitizeDebugRegister(*(_QWORD *)(a3 + 96), a4);
    *(_QWORD *)(a1 + 248) = 0LL;
    v24 = *(_QWORD *)(a3 + 112);
    result = (unsigned int)v24 & 0xFFFF0355;
    *(_QWORD *)(a1 + 256) = result;
    if ( a4 )
    {
      result = (unsigned __int64)KeGetCurrentThread();
      if ( (v24 & 0x355) != 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)result, 0x18u);
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)result, 0x18u);
      }
    }
  }
  return result;
}
