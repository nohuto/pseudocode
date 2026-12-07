/*
 * XREFs of KxContextToKframes
 * Callers:
 *     KeContextToKframes
 *     KiInitializeContextThread
 * Callees:
 *     RtlCopyXStateArea
 *     RtlpLocateXStateChunk
 *     VslKernelShadowStackAssist
 */

__int64 __fastcall KxContextToKframes(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned __int8 v5; // r15
  int v10; // eax
  int v11; // r10d
  int v12; // eax
  int v13; // r10d
  __int64 v14; // rcx
  __int16 v15; // ax
  unsigned __int64 v17; // rdx
  __int64 *v18; // r8
  unsigned __int64 v19; // r9
  _QWORD *SparePtr; // rcx
  __int64 v21; // rcx
  int v22; // ecx
  char *XStateChunk; // rax
  char v24; // r10
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int Offset; // edx
  unsigned int v28; // r8d
  char *v29; // rcx
  __int64 v30; // rax
  __int64 v33; // r9
  __int16 v34; // r8
  __int64 v36; // r9
  unsigned __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 result; // rax

  v5 = 0;
  if ( (a4 & 0x100001) == 0x100001 )
  {
    v10 = *(_DWORD *)(a3 + 68);
    v11 = v10 & 0x210DD5;
    v12 = v10 & 0x250FD7;
    v13 = v11 | 0x202;
    if ( !a5 )
    {
      v13 = v12;
    }
    *(_DWORD *)(a1 + 376) = v13;
    v14 = *(_QWORD *)(a3 + 248);
    *(_QWORD *)(a1 + 360) = v14;
    *(_QWORD *)(a1 + 384) = *(_QWORD *)(a3 + 152);
    if ( a5 == 1 )
    {
      *(_WORD *)(a1 + 392) = 43;
      v15 = 35;
      if ( *(_WORD *)(a3 + 56) == 51 )
      {
        v15 = 51;
      }
      *(_WORD *)(a1 + 368) = v15;
      if ( v15 == 35 )
      {
        v14 = (unsigned int)v14;
      }
      else
      {
        v14 = v14 << 16 >> 16;
      }
    }
    else
    {
      *(_WORD *)(a1 + 392) = 24;
      *(_WORD *)(a1 + 368) = 16;
    }
    *(_QWORD *)(a1 + 360) = v14;
  }
  if ( (a4 & 0x100002) == 0x100002 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a3 + 120);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a3 + 128);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a3 + 136);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(a3 + 184);
    *(_QWORD *)(a1 + 80) = *(_QWORD *)(a3 + 192);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a3 + 200);
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a3 + 208);
    *(_QWORD *)(a1 + 344) = *(_QWORD *)(a3 + 160);
    *(_QWORD *)(a2 + 256) = *(_QWORD *)(a3 + 144);
    *(_QWORD *)(a2 + 272) = *(_QWORD *)(a3 + 168);
    *(_QWORD *)(a2 + 264) = *(_QWORD *)(a3 + 176);
    *(_QWORD *)(a2 + 280) = *(_QWORD *)(a3 + 216);
    *(_QWORD *)(a2 + 288) = *(_QWORD *)(a3 + 224);
    *(_QWORD *)(a2 + 296) = *(_QWORD *)(a3 + 232);
    *(_QWORD *)(a2 + 304) = *(_QWORD *)(a3 + 240);
  }
  if ( (a4 & 0x100040) == 0x100040 )
  {
    _R14 = a3 + *(int *)(a3 + 1248);
    if ( a5 == 1 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v17 = (SharedUserData.XState.EnabledVolatileFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & *(_QWORD *)(_R14 + 1240);
      }
      else
      {
        v17 = SharedUserData.XState.EnabledVolatileFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
      }
      v18 = (__int64 *)(_R14 + 1240);
      v19 = v17 & 0xFFFFFFFFFFF7FFFCuLL;
      SparePtr = KeGetCurrentThread()->WaitBlock[1].SparePtr;
      if ( !SparePtr )
      {
        goto LABEL_25;
      }
      if ( *SparePtr )
      {
        do
        {
          SparePtr = (_QWORD *)*SparePtr;
        }
        while ( *SparePtr );
        v18 = (__int64 *)(_R14 + 1240);
      }
      v21 = SparePtr[5];
      if ( v21 )
      {
        RtlCopyXStateArea(v21, v17 & 0xFFFFFFFFFFF7FFFCuLL, _R14 + 720);
      }
      else
      {
LABEL_25:
        if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
        {
          __asm { xrstors byte ptr [r14+2D0h] }
        }
        else if ( *v18 >= 0 && (v17 & 4) != 0 )
        {
          v22 = *(_DWORD *)(_R14 + 744);
          *(_DWORD *)(_R14 + 744) = _mm_getcsr();
          _xrstor((void *)(_R14 + 720), v19);
          *(_DWORD *)(_R14 + 744) = v22;
        }
        else
        {
          _xrstor((void *)(_R14 + 720), v19);
        }
      }
    }
    if ( ((LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000) != 0
      && (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) == 0 )
    {
      XStateChunk = RtlpLocateXStateChunk((_DWORD *)(a3 + 1232));
      if ( XStateChunk )
      {
        if ( (v24 & 2) != 0 )
        {
          v25 = *((_QWORD *)XStateChunk + 1);
          if ( (v25 & 0x80000) == 0 )
          {
            goto LABEL_110;
          }
          v26 = 576LL;
          if ( (v25 & 4) != 0 )
          {
            _mm_lfence();
            v26 = SharedUserData.XState.AllFeatures[2] + 576;
          }
          if ( (v25 & 8) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[3] + v26);
          }
          if ( (v25 & 0x10) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[4] + v26);
          }
          if ( (v25 & 0x20) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[5] + v26);
          }
          if ( (v25 & 0x40) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[6] + v26);
          }
          if ( (v25 & 0x80u) != 0LL )
          {
            _mm_lfence();
            if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[7] + v26);
          }
          if ( (v25 & 0x100) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[8] + v26);
          }
          if ( (v25 & 0x200) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[9] + v26);
          }
          if ( (v25 & 0x400) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[10] + v26);
          }
          if ( (v25 & 0x800) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[11] + v26);
          }
          if ( (v25 & 0x1000) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x1000) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[12] + v26);
          }
          if ( (v25 & 0x2000) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x2000) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[13] + v26);
          }
          if ( (v25 & 0x4000) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x4000) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[14] + v26);
          }
          if ( (v25 & 0x8000) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x8000) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[15] + v26);
          }
          if ( (v25 & 0x10000) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x10000) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[16] + v26);
          }
          if ( (v25 & 0x20000) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x20000) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[17] + v26);
          }
          if ( (v25 & 0x40000) != 0 )
          {
            _mm_lfence();
            if ( (SharedUserData.XState.AlignedFeatures & 0x40000) != 0 )
            {
              LODWORD(v26) = (v26 + 63) & 0xFFFFFFC0;
            }
            v26 = (unsigned int)(SharedUserData.XState.AllFeatures[18] + v26);
          }
          if ( (SharedUserData.XState.AlignedFeatures & 0x80000) != 0 )
          {
            v26 = ((_DWORD)v26 + 63) & 0xFFFFFFC0;
          }
          Offset = v26;
          v28 = v26;
        }
        else
        {
          Offset = SharedUserData.XState.Features[19].Offset;
          v26 = SharedUserData.XState.Features[19].Offset;
          v28 = SharedUserData.XState.Features[19].Offset;
        }
        v29 = &XStateChunk[v26 - 512];
        if ( v29 )
        {
          if ( (*(_DWORD *)(_R14 + 1232) & 0x80000) != 0 )
          {
            *(_OWORD *)(a1 - 80) = *(_OWORD *)v29;
            *(_OWORD *)(a1 - 64) = *((_OWORD *)v29 + 1);
            *(_OWORD *)(a1 - 48) = *((_OWORD *)v29 + 2);
            *(_OWORD *)(a1 - 32) = *((_OWORD *)v29 + 3);
            *(_OWORD *)(a1 - 16) = *((_OWORD *)v29 + 4);
            *(_OWORD *)a1 = *((_OWORD *)v29 + 5);
            *(_OWORD *)(a1 + 16) = *((_OWORD *)v29 + 6);
            *(_QWORD *)(a2 + 40) = *(_QWORD *)&XStateChunk[Offset - 400];
            *(_QWORD *)(a2 + 232) = *(_QWORD *)&XStateChunk[v28 - 392];
          }
          else
          {
            *(_OWORD *)(a1 - 80) = 0LL;
            *(_OWORD *)(a1 - 64) = 0LL;
            *(_OWORD *)(a1 - 48) = 0LL;
            *(_OWORD *)(a1 - 32) = 0LL;
            *(_OWORD *)(a1 - 16) = 0LL;
            *(_OWORD *)a1 = 0LL;
            *(_OWORD *)(a1 + 16) = 0LL;
            *(_QWORD *)(a2 + 40) = 0LL;
            *(_QWORD *)(a2 + 232) = 0LL;
          }
        }
      }
    }
  }
LABEL_110:
  if ( (a4 & 0x100080) == 0x100080 && !a5 )
  {
    v30 = *(int *)(a3 + 1256);
    _RDX = *(_QWORD **)(a1 + 216);
    _RCX = *(_QWORD *)(v30 + a3 + 1240);
    v33 = _RDX[1];
    if ( v33 != _RCX || (*(_BYTE *)(v30 + a3 + 1250) & 2) != 0 )
    {
      v34 = *(_WORD *)(v30 + a3 + 1250);
      if ( (v34 & 1) != 0 )
      {
        if ( v33 != _RCX )
        {
          __asm { wrssq   qword ptr [rdx+8], rcx }
        }
        if ( (*(_BYTE *)(v30 + a3 + 1250) & 2) != 0 )
        {
          _RAX = *_RDX + 8LL;
          __asm { wrssq   qword ptr [rdx], rax }
        }
      }
      else
      {
        if ( (v34 & 2) != 0 )
        {
          v36 = *_RDX + 8LL;
        }
        else
        {
          v36 = 0LL;
        }
        VslKernelShadowStackAssist(3, (__int64)_RDX, 0LL, v36, _RCX, 4);
      }
    }
  }
  if ( (a4 & 0x100008) == 0x100008 )
  {
    *(_OWORD *)(a1 + 112) = *(_OWORD *)(a3 + 416);
    *(_OWORD *)(a1 + 128) = *(_OWORD *)(a3 + 432);
    *(_OWORD *)(a1 + 144) = *(_OWORD *)(a3 + 448);
    *(_OWORD *)(a1 + 160) = *(_OWORD *)(a3 + 464);
    *(_OWORD *)(a1 + 176) = *(_OWORD *)(a3 + 480);
    *(_OWORD *)(a1 + 192) = *(_OWORD *)(a3 + 496);
    *(_OWORD *)(a2 + 48) = *(_OWORD *)(a3 + 512);
    *(_OWORD *)(a2 + 64) = *(_OWORD *)(a3 + 528);
    *(_OWORD *)(a2 + 80) = *(_OWORD *)(a3 + 544);
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a3 + 560);
    *(_OWORD *)(a2 + 112) = *(_OWORD *)(a3 + 576);
    *(_OWORD *)(a2 + 128) = *(_OWORD *)(a3 + 592);
    *(_OWORD *)(a2 + 144) = *(_OWORD *)(a3 + 608);
    *(_OWORD *)(a2 + 160) = *(_OWORD *)(a3 + 624);
    *(_OWORD *)(a2 + 176) = *(_OWORD *)(a3 + 640);
    *(_OWORD *)(a2 + 192) = *(_OWORD *)(a3 + 656);
    *(_DWORD *)(a1 + 44) = KiMxCsrMask & *(_DWORD *)(a3 + 52);
    if ( a5 == 1 )
    {
      v5 = 1;
      *(_DWORD *)(a3 + 280) = _mm_getcsr();
      *(_WORD *)(a3 + 256) &= 0x1F3Fu;
    }
  }
  if ( (a4 & 0x100010) != 0x100010 )
  {
    return v5;
  }
  v37 = *(_QWORD *)(a3 + 72);
  if ( a5 )
  {
    *(_QWORD *)(a1 + 216) = v37 >= 0x7FFFFFFF0000LL ? 0LL : v37;
    v39 = *(_QWORD *)(a3 + 80);
    *(_QWORD *)(a1 + 224) = v39 >= 0x7FFFFFFF0000LL ? 0LL : v39;
    v40 = *(_QWORD *)(a3 + 88);
    *(_QWORD *)(a1 + 232) = v40 >= 0x7FFFFFFF0000LL ? 0LL : v40;
    v38 = 0LL;
    if ( *(_QWORD *)(a3 + 96) < 0x7FFFFFFF0000uLL )
    {
      v38 = *(_QWORD *)(a3 + 96);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 216) = v37;
    *(_QWORD *)(a1 + 224) = *(_QWORD *)(a3 + 80);
    *(_QWORD *)(a1 + 232) = *(_QWORD *)(a3 + 88);
    v38 = *(_QWORD *)(a3 + 96);
  }
  *(_QWORD *)(a1 + 240) = v38;
  *(_QWORD *)(a1 + 248) = 0LL;
  v41 = *(_QWORD *)(a3 + 112);
  *(_QWORD *)(a1 + 256) = (unsigned int)v41 & 0xFFFF0355;
  if ( !a5 )
  {
    return v5;
  }
  CurrentThread = KeGetCurrentThread();
  result = v5;
  if ( (v41 & 0x355) != 0 )
  {
    _interlockedbittestandset(&CurrentThread->Header.Lock, 0x18u);
  }
  else
  {
    _interlockedbittestandreset(&CurrentThread->Header.Lock, 0x18u);
  }
  return result;
}
