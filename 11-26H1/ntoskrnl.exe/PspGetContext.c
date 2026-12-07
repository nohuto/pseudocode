/*
 * XREFs of PspGetContext
 * Callers:
 *     PspGetSetContextInternal
 * Callees:
 *     KeCopyLastBranchInformation
 *     KiGetTrapFrameApxState
 *     RtlCopyXStateArea
 *     RtlGetEnabledExtendedFeatures
 *     RtlLocateExtendedFeature
 *     RtlXSaveS
 */

unsigned __int64 __fastcall PspGetContext(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // esi
  __int64 v7; // r14
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  _QWORD *SparePtr; // r8
  __int64 v12; // r8
  _OWORD *TrapFrameApxState; // rax
  __int64 v14; // rdx
  unsigned __int64 result; // rax
  __int64 v16; // rax
  unsigned int v17; // ecx

  v5 = *(_DWORD *)(a3 + 48);
  if ( (v5 & 0x100001) == 0x100001 )
  {
    *(_QWORD *)(a3 + 248) = *(_QWORD *)(a1 + 360);
    *(_WORD *)(a3 + 56) = *(_WORD *)(a1 + 368);
    *(_WORD *)(a3 + 66) = *(_WORD *)(a1 + 392);
    *(_QWORD *)(a3 + 152) = *(_QWORD *)(a1 + 384);
    *(_DWORD *)(a3 + 68) = *(_DWORD *)(a1 + 376);
  }
  if ( (v5 & 0x100004) == 0x100004 )
  {
    *(_DWORD *)(a3 + 58) = 2818091;
    *(_DWORD *)(a3 + 62) = 2818131;
  }
  if ( (v5 & 0x100002) == 0x100002 )
  {
    *(_QWORD *)(a3 + 120) = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a3 + 128) = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a3 + 136) = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a3 + 184) = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a3 + 192) = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a3 + 200) = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a3 + 208) = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a3 + 144) = **(_QWORD **)(a2 + 152);
    *(_QWORD *)(a3 + 160) = **(_QWORD **)(a2 + 168);
    *(_QWORD *)(a3 + 168) = **(_QWORD **)(a2 + 176);
    *(_QWORD *)(a3 + 176) = **(_QWORD **)(a2 + 184);
    *(_QWORD *)(a3 + 216) = **(_QWORD **)(a2 + 224);
    *(_QWORD *)(a3 + 224) = **(_QWORD **)(a2 + 232);
    *(_QWORD *)(a3 + 232) = **(_QWORD **)(a2 + 240);
    *(_QWORD *)(a3 + 240) = **(_QWORD **)(a2 + 248);
  }
  if ( (v5 & 0x100040) == 0x100040 )
  {
    v7 = *(int *)(a3 + 1248);
    if ( (*(_BYTE *)(a1 + 368) & 1) != 0 )
    {
      v8 = v7 + a3;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v9 = (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & *(_QWORD *)(v7 + a3 + 1240);
      }
      else
      {
        v9 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
      }
      v10 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
      SparePtr = KeGetCurrentThread()->WaitBlock[1].SparePtr;
      if ( !SparePtr )
      {
        goto LABEL_17;
      }
      for ( ; *SparePtr; SparePtr = (_QWORD *)*SparePtr )
      {
        ;
      }
      v12 = SparePtr[5];
      if ( v12 )
      {
        RtlCopyXStateArea(v8 + 720, v10, v12);
      }
      else
      {
LABEL_17:
        RtlXSaveS(v8 + 720, v10);
      }
    }
    if ( RtlGetEnabledExtendedFeatures(0x80000uLL) && RtlLocateExtendedFeature((PCONTEXT_EX)(a3 + 1232), 0x13u, 0LL) )
    {
      *(_QWORD *)(v7 + a3 + 1232) |= 0x80000uLL;
      TrapFrameApxState = (_OWORD *)KiGetTrapFrameApxState(a1);
      *(_OWORD *)v14 = *TrapFrameApxState;
      *(_OWORD *)(v14 + 16) = TrapFrameApxState[1];
      *(_OWORD *)(v14 + 32) = TrapFrameApxState[2];
      *(_OWORD *)(v14 + 48) = TrapFrameApxState[3];
      *(_OWORD *)(v14 + 64) = TrapFrameApxState[4];
      *(_OWORD *)(v14 + 80) = TrapFrameApxState[5];
      *(_OWORD *)(v14 + 96) = TrapFrameApxState[6];
      *(_QWORD *)(v14 + 112) = **(_QWORD **)(a2 + 368);
      *(_QWORD *)(v14 + 120) = **(_QWORD **)(a2 + 376);
    }
    *(_DWORD *)(a3 + 52) = *(_DWORD *)(a1 + 44);
    *(_DWORD *)(a3 + 280) = *(_DWORD *)(a1 + 44);
  }
  if ( (v5 & 0x100008) == 0x100008 )
  {
    *(_OWORD *)(a3 + 416) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)(a3 + 432) = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(a3 + 448) = *(_OWORD *)(a1 + 144);
    *(_OWORD *)(a3 + 464) = *(_OWORD *)(a1 + 160);
    *(_OWORD *)(a3 + 480) = *(_OWORD *)(a1 + 176);
    *(_OWORD *)(a3 + 496) = *(_OWORD *)(a1 + 192);
    *(_OWORD *)(a3 + 512) = *(_OWORD *)*(_QWORD *)(a2 + 48);
    *(_OWORD *)(a3 + 528) = *(_OWORD *)*(_QWORD *)(a2 + 56);
    *(_OWORD *)(a3 + 544) = *(_OWORD *)*(_QWORD *)(a2 + 64);
    *(_OWORD *)(a3 + 560) = *(_OWORD *)*(_QWORD *)(a2 + 72);
    *(_OWORD *)(a3 + 576) = *(_OWORD *)*(_QWORD *)(a2 + 80);
    *(_OWORD *)(a3 + 592) = *(_OWORD *)*(_QWORD *)(a2 + 88);
    *(_OWORD *)(a3 + 608) = *(_OWORD *)*(_QWORD *)(a2 + 96);
    *(_OWORD *)(a3 + 624) = *(_OWORD *)*(_QWORD *)(a2 + 104);
    *(_OWORD *)(a3 + 640) = *(_OWORD *)*(_QWORD *)(a2 + 112);
    *(_OWORD *)(a3 + 656) = *(_OWORD *)*(_QWORD *)(a2 + 120);
    *(_DWORD *)(a3 + 52) = *(_DWORD *)(a1 + 44);
    *(_DWORD *)(a3 + 280) = *(_DWORD *)(a1 + 44);
  }
  result = v5 & 0x100010;
  if ( (_DWORD)result == 1048592 )
  {
    if ( (*(_DWORD *)(a1 + 256) & 0x355LL) != 0 )
    {
      *(_QWORD *)(a3 + 72) = *(_QWORD *)(a1 + 216);
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(a1 + 224);
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(a1 + 232);
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(a1 + 240);
      *(_QWORD *)(a3 + 104) = *(_QWORD *)(a1 + 248);
      v16 = *(_QWORD *)(a1 + 256);
    }
    else
    {
      v16 = 0LL;
      *(_QWORD *)(a3 + 72) = 0LL;
      *(_QWORD *)(a3 + 80) = 0LL;
      *(_QWORD *)(a3 + 88) = 0LL;
      *(_QWORD *)(a3 + 96) = 0LL;
      *(_QWORD *)(a3 + 104) = 0LL;
    }
    *(_QWORD *)(a3 + 112) = v16;
    result = KeCopyLastBranchInformation(a3, a1);
  }
  if ( (v5 & 0x40000000) != 0 )
  {
    v17 = *(_DWORD *)(a3 + 48) & 0xE7FFFFFF;
    *(_DWORD *)(a3 + 48) = *(_DWORD *)(a3 + 48) & 0x67FFFFFF | 0x80000000;
    result = *(unsigned __int8 *)(a1 + 43);
    if ( (_BYTE)result == 1 )
    {
      *(_DWORD *)(a3 + 48) = v17 | 0x88000000;
    }
    else if ( (_BYTE)result == 2 )
    {
      *(_DWORD *)(a3 + 48) = v17 | 0x90000000;
    }
  }
  return result;
}
