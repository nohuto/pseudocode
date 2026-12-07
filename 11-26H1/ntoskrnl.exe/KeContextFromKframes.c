/*
 * XREFs of KeContextFromKframes
 * Callers:
 *     KiDispatchException
 *     KiInitializeUserApc
 *     KiSaveProcessorState
 * Callees:
 *     KeCopyLastBranchInformation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlCopyXStateArea
 *     RtlpLocateXStateChunk
 *     RtlXSaveS
 */

unsigned __int64 __fastcall KeContextFromKframes(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  unsigned __int8 CurrentIrql; // r14
  unsigned __int8 v7; // cl
  int v8; // esi
  __int64 v9; // r15
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  _QWORD *SparePtr; // r8
  __int64 v14; // r8
  char *XStateChunk; // rax
  char v16; // r10
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int Offset; // edx
  unsigned int v20; // r8d
  char *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned __int64 result; // rax
  __int64 v25; // rax

  v4 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    v7 = KeGetCurrentIrql();
    if ( v7 != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 1;
      KiRaiseIrqlProcessIrqlFlags(v7, a2);
    }
  }
  v8 = *(_DWORD *)(a3 + 48);
  if ( (v8 & 0x100001) == 0x100001 )
  {
    *(_QWORD *)(a3 + 248) = *(_QWORD *)(a1 + 360);
    *(_WORD *)(a3 + 56) = *(_WORD *)(a1 + 368);
    *(_WORD *)(a3 + 66) = *(_WORD *)(a1 + 392);
    *(_QWORD *)(a3 + 152) = *(_QWORD *)(a1 + 384);
    *(_DWORD *)(a3 + 68) = *(_DWORD *)(a1 + 376);
  }
  if ( (v8 & 0x100004) == 0x100004 )
  {
    *(_DWORD *)(a3 + 58) = 2818091;
    *(_DWORD *)(a3 + 62) = 2818131;
  }
  if ( (v8 & 0x100002) == 0x100002 )
  {
    *(_QWORD *)(a3 + 120) = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a3 + 128) = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a3 + 136) = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a3 + 184) = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a3 + 192) = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a3 + 200) = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a3 + 208) = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a3 + 160) = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a3 + 144) = *(_QWORD *)(v4 + 256);
    *(_QWORD *)(a3 + 176) = *(_QWORD *)(v4 + 264);
    *(_QWORD *)(a3 + 168) = *(_QWORD *)(v4 + 272);
    *(_QWORD *)(a3 + 216) = *(_QWORD *)(v4 + 280);
    *(_QWORD *)(a3 + 224) = *(_QWORD *)(v4 + 288);
    *(_QWORD *)(a3 + 232) = *(_QWORD *)(v4 + 296);
    *(_QWORD *)(a3 + 240) = *(_QWORD *)(v4 + 304);
  }
  if ( (v8 & 0x100040) == 0x100040 )
  {
    v9 = *(int *)(a3 + 1248);
    if ( (*(_BYTE *)(a1 + 368) & 1) != 0 )
    {
      v10 = v9 + a3;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v11 = (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & *(_QWORD *)(v9 + a3 + 1240);
      }
      else
      {
        v11 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
      }
      v12 = v11 & 0xFFFFFFFFFFFFFFFCuLL;
      SparePtr = KeGetCurrentThread()->WaitBlock[1].SparePtr;
      if ( !SparePtr )
      {
        goto LABEL_22;
      }
      for ( ; *SparePtr; SparePtr = (_QWORD *)*SparePtr )
      {
        ;
      }
      v14 = SparePtr[5];
      if ( v14 )
      {
        RtlCopyXStateArea(v10 + 720, v12, v14);
      }
      else
      {
LABEL_22:
        RtlXSaveS(v10 + 720, v12);
      }
    }
    if ( ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) == 0 )
    {
      goto LABEL_100;
    }
    if ( (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0 )
    {
      goto LABEL_100;
    }
    XStateChunk = RtlpLocateXStateChunk((_DWORD *)(a3 + 1232));
    if ( !XStateChunk )
    {
      goto LABEL_100;
    }
    if ( (v16 & 2) != 0 )
    {
      v17 = *((_QWORD *)XStateChunk + 1);
      if ( (v17 & 0x80000) == 0 )
      {
LABEL_100:
        *(_DWORD *)(a3 + 52) = *(_DWORD *)(a1 + 44);
        *(_DWORD *)(a3 + 280) = *(_DWORD *)(a1 + 44);
        goto LABEL_101;
      }
      v18 = 576LL;
      if ( (v17 & 4) != 0 )
      {
        v18 = SharedUserData.XState.AllFeatures[2] + 576;
      }
      if ( (v17 & 8) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[3] + v18);
      }
      if ( (v17 & 0x10) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[4] + v18);
      }
      if ( (v17 & 0x20) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[5] + v18);
      }
      if ( (v17 & 0x40) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[6] + v18);
      }
      if ( (v17 & 0x80u) != 0LL )
      {
        if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[7] + v18);
      }
      if ( (v17 & 0x100) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[8] + v18);
      }
      if ( (v17 & 0x200) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[9] + v18);
      }
      if ( (v17 & 0x400) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[10] + v18);
      }
      if ( (v17 & 0x800) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[11] + v18);
      }
      if ( (v17 & 0x1000) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x1000) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[12] + v18);
      }
      if ( (v17 & 0x2000) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x2000) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[13] + v18);
      }
      if ( (v17 & 0x4000) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x4000) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[14] + v18);
      }
      if ( (v17 & 0x8000) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x8000) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[15] + v18);
      }
      if ( (v17 & 0x10000) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x10000) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[16] + v18);
      }
      if ( (v17 & 0x20000) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x20000) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[17] + v18);
      }
      if ( (v17 & 0x40000) != 0 )
      {
        if ( (SharedUserData.XState.AlignedFeatures & 0x40000) != 0 )
        {
          LODWORD(v18) = (v18 + 63) & 0xFFFFFFC0;
        }
        v18 = (unsigned int)(SharedUserData.XState.AllFeatures[18] + v18);
      }
      if ( (SharedUserData.XState.AlignedFeatures & 0x80000) != 0 )
      {
        v18 = ((_DWORD)v18 + 63) & 0xFFFFFFC0;
      }
      Offset = v18;
      v20 = v18;
    }
    else
    {
      Offset = SharedUserData.XState.Features[19].Offset;
      v18 = SharedUserData.XState.Features[19].Offset;
      v20 = SharedUserData.XState.Features[19].Offset;
    }
    v21 = &XStateChunk[v18 - 512];
    if ( v21 )
    {
      *(_QWORD *)(v9 + a3 + 1232) |= 0x80000uLL;
      *(_OWORD *)v21 = *(_OWORD *)(a1 - 80);
      *((_OWORD *)v21 + 1) = *(_OWORD *)(a1 - 64);
      *((_OWORD *)v21 + 2) = *(_OWORD *)(a1 - 48);
      *((_OWORD *)v21 + 3) = *(_OWORD *)(a1 - 32);
      *((_OWORD *)v21 + 4) = *(_OWORD *)(a1 - 16);
      *((_OWORD *)v21 + 5) = *(_OWORD *)a1;
      *((_OWORD *)v21 + 6) = *(_OWORD *)(a1 + 16);
      *(_QWORD *)&XStateChunk[Offset - 400] = *(_QWORD *)(v4 + 40);
      *(_QWORD *)&XStateChunk[v20 - 392] = *(_QWORD *)(v4 + 232);
    }
    goto LABEL_100;
  }
LABEL_101:
  if ( (v8 & 0x100080) == 0x100080 && (*(_BYTE *)(a1 + 368) & 1) == 0 )
  {
    v22 = *(_QWORD *)(a1 + 216);
    v23 = *(int *)(a3 + 1256);
    *(_QWORD *)(v23 + a3 + 1232) = *(_QWORD *)v22;
    *(_QWORD *)(v23 + a3 + 1240) = *(_QWORD *)(v22 + 8);
    *(_WORD *)(v23 + a3 + 1248) = *(_WORD *)(v22 + 16);
    *(_WORD *)(v23 + a3 + 1250) = 0;
    *(_DWORD *)(v23 + a3 + 1252) = 0;
  }
  result = v8 & 0x100008;
  if ( (_DWORD)result == 1048584 )
  {
    if ( (*(_BYTE *)(a1 + 368) & 1) != 0 )
    {
      _fxsave((void *)(a3 + 256));
    }
    *(_OWORD *)(a3 + 416) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)(a3 + 432) = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(a3 + 448) = *(_OWORD *)(a1 + 144);
    *(_OWORD *)(a3 + 464) = *(_OWORD *)(a1 + 160);
    *(_OWORD *)(a3 + 480) = *(_OWORD *)(a1 + 176);
    *(_OWORD *)(a3 + 496) = *(_OWORD *)(a1 + 192);
    *(_OWORD *)(a3 + 512) = *(_OWORD *)(v4 + 48);
    *(_OWORD *)(a3 + 528) = *(_OWORD *)(v4 + 64);
    *(_OWORD *)(a3 + 544) = *(_OWORD *)(v4 + 80);
    *(_OWORD *)(a3 + 560) = *(_OWORD *)(v4 + 96);
    *(_OWORD *)(a3 + 576) = *(_OWORD *)(v4 + 112);
    *(_OWORD *)(a3 + 592) = *(_OWORD *)(v4 + 128);
    *(_OWORD *)(a3 + 608) = *(_OWORD *)(v4 + 144);
    *(_OWORD *)(a3 + 624) = *(_OWORD *)(v4 + 160);
    *(_OWORD *)(a3 + 640) = *(_OWORD *)(v4 + 176);
    *(_OWORD *)(a3 + 656) = *(_OWORD *)(v4 + 192);
    *(_DWORD *)(a3 + 52) = *(_DWORD *)(a1 + 44);
    result = *(unsigned int *)(a1 + 44);
    *(_DWORD *)(a3 + 280) = result;
  }
  if ( (v8 & 0x100010) == 0x100010 )
  {
    if ( (*(_DWORD *)(a1 + 256) & 0x355LL) != 0 )
    {
      *(_QWORD *)(a3 + 72) = *(_QWORD *)(a1 + 216);
      *(_QWORD *)(a3 + 80) = *(_QWORD *)(a1 + 224);
      *(_QWORD *)(a3 + 88) = *(_QWORD *)(a1 + 232);
      *(_QWORD *)(a3 + 96) = *(_QWORD *)(a1 + 240);
      *(_QWORD *)(a3 + 104) = *(_QWORD *)(a1 + 248);
      v25 = *(_QWORD *)(a1 + 256);
    }
    else
    {
      *(_QWORD *)(a3 + 72) = 0LL;
      v25 = 0LL;
      *(_QWORD *)(a3 + 80) = 0LL;
      *(_QWORD *)(a3 + 88) = 0LL;
      *(_QWORD *)(a3 + 96) = 0LL;
      *(_QWORD *)(a3 + 104) = 0LL;
    }
    *(_QWORD *)(a3 + 112) = v25;
    result = KeCopyLastBranchInformation(a3, a1);
  }
  if ( !CurrentIrql )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
    }
    result = 0LL;
    __writecr8(0LL);
  }
  return result;
}
