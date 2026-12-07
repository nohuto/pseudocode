/*
 * XREFs of RtlpCopyContext
 * Callers:
 *     RtlDispatchException
 *     RtlUnwindEx
 * Callees:
 *     memmove
 *     RtlpLocateXStateChunk
 */

__int64 __fastcall RtlpCopyContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // ebp
  int v6; // ecx
  char *XStateChunk; // rax
  unsigned int v8; // r10d
  char v9; // r11
  char *v10; // r8
  unsigned int Size; // r14d
  char *v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // eax
  char *v15; // rax
  unsigned int v16; // r10d
  char v17; // r11
  __int64 v18; // rdx
  char *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx

  if ( a2 == a1 )
  {
    result = *(_DWORD *)(a2 + 48) & 0x1000CF;
    *(_DWORD *)(a1 + 48) = result;
    return result;
  }
  v5 = *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 48) = 0;
  if ( (v5 & *(_DWORD *)(a2 + 48) & 0x100040) == 0x100040 )
  {
    *(_DWORD *)(a1 + 48) = 1048640;
    v6 = (LODWORD(SharedUserData.XState.EnabledFeatures) | LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x80000;
    if ( !v6 || (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0 )
    {
      Size = 0;
      v12 = 0LL;
      if ( !v6 )
      {
        goto LABEL_156;
      }
    }
    else
    {
      XStateChunk = RtlpLocateXStateChunk((_DWORD *)(a2 + 1232));
      v10 = XStateChunk;
      if ( XStateChunk )
      {
        if ( (v9 & 2) != 0 )
        {
          v13 = *((_QWORD *)XStateChunk + 1);
          Size = SharedUserData.XState.AllFeatures[19];
          if ( (v13 & 0x80000) != 0 )
          {
            v14 = v8;
            if ( (v13 & 4) != 0 )
            {
              v14 = v8 + SharedUserData.XState.AllFeatures[2];
            }
            if ( (v13 & 8) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[3];
            }
            if ( (v13 & 0x10) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[4];
            }
            if ( (v13 & 0x20) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[5];
            }
            if ( (v13 & 0x40) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[6];
            }
            if ( (v13 & 0x80u) != 0LL )
            {
              if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[7];
            }
            if ( (v13 & 0x100) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[8];
            }
            if ( (v13 & 0x200) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[9];
            }
            if ( (v13 & 0x400) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[10];
            }
            if ( (v13 & 0x800) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[11];
            }
            if ( (v13 & 0x1000) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x1000) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[12];
            }
            if ( (v13 & 0x2000) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x2000) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[13];
            }
            if ( (v13 & 0x4000) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x4000) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[14];
            }
            if ( (v13 & 0x8000) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x8000) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[15];
            }
            if ( (v13 & 0x10000) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x10000) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[16];
            }
            if ( (v13 & 0x20000) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x20000) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[17];
            }
            if ( (v13 & 0x40000) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x40000) != 0 )
              {
                v14 = (v14 + 63) & 0xFFFFFFC0;
              }
              v14 += SharedUserData.XState.AllFeatures[18];
            }
            if ( (SharedUserData.XState.AlignedFeatures & 0x80000) != 0 )
            {
              v14 = (v14 + 63) & 0xFFFFFFC0;
            }
            v12 = &v10[v14 - 512];
          }
          else
          {
            v12 = 0LL;
          }
        }
        else
        {
          v12 = &XStateChunk[SharedUserData.XState.Features[19].Offset - 512];
          Size = SharedUserData.XState.Features[19].Size;
        }
      }
      else
      {
        Size = 0;
        v12 = 0LL;
      }
    }
    if ( (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) == 0 )
    {
      v15 = RtlpLocateXStateChunk((_DWORD *)(a1 + 1232));
      if ( v15 )
      {
        if ( (v17 & 2) == 0 )
        {
          v19 = &v15[SharedUserData.XState.Features[19].Offset - 512];
LABEL_157:
          if ( v12 && v19 )
          {
            memmove(v19, v12, Size);
            *(_QWORD *)(*(int *)(a1 + 1248) + a1 + 1232) |= *(_DWORD *)(*(int *)(a2 + 1248) + a2 + 1232) & 0x80000;
          }
          goto LABEL_160;
        }
        v18 = *((_QWORD *)v15 + 1);
        if ( (v18 & 0x80000) != 0 )
        {
          if ( (v18 & 4) != 0 )
          {
            v16 += SharedUserData.XState.AllFeatures[2];
          }
          if ( (v18 & 8) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[3];
          }
          if ( (v18 & 0x10) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[4];
          }
          if ( (v18 & 0x20) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[5];
          }
          if ( (v18 & 0x40) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[6];
          }
          if ( (v18 & 0x80u) != 0LL )
          {
            if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[7];
          }
          if ( (v18 & 0x100) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[8];
          }
          if ( (v18 & 0x200) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[9];
          }
          if ( (v18 & 0x400) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[10];
          }
          if ( (v18 & 0x800) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[11];
          }
          if ( (v18 & 0x1000) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x1000) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[12];
          }
          if ( (v18 & 0x2000) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x2000) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[13];
          }
          if ( (v18 & 0x4000) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x4000) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[14];
          }
          if ( (v18 & 0x8000) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x8000) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[15];
          }
          if ( (v18 & 0x10000) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x10000) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[16];
          }
          if ( (v18 & 0x20000) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x20000) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[17];
          }
          if ( (v18 & 0x40000) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x40000) != 0 )
            {
              v16 = (v16 + 63) & 0xFFFFFFC0;
            }
            v16 += SharedUserData.XState.AllFeatures[18];
          }
          if ( (SharedUserData.XState.AlignedFeatures & 0x80000) != 0 )
          {
            v16 = (v16 + 63) & 0xFFFFFFC0;
          }
          v19 = &v15[v16 - 512];
          goto LABEL_157;
        }
      }
    }
LABEL_156:
    v19 = 0LL;
    goto LABEL_157;
  }
LABEL_160:
  if ( (v5 & *(_DWORD *)(a2 + 48) & 0x100080) == 0x100080 )
  {
    *(_DWORD *)(a1 + 48) |= 0x100080u;
    v20 = *(int *)(a2 + 1256);
    v21 = *(int *)(a1 + 1256);
    *(_OWORD *)(v21 + a1 + 1232) = *(_OWORD *)(v20 + a2 + 1232);
    *(_QWORD *)(v21 + a1 + 1248) = *(_QWORD *)(v20 + a2 + 1248);
  }
  *(_DWORD *)(a1 + 48) |= *(_DWORD *)(a2 + 48) & 0x10000F;
  *(_QWORD *)(a1 + 248) = *(_QWORD *)(a2 + 248);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 160) = *(_QWORD *)(a2 + 160);
  *(_QWORD *)(a1 + 168) = *(_QWORD *)(a2 + 168);
  *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 176);
  *(_QWORD *)(a1 + 216) = *(_QWORD *)(a2 + 216);
  *(_QWORD *)(a1 + 224) = *(_QWORD *)(a2 + 224);
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a2 + 232);
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 240);
  *(_OWORD *)(a1 + 512) = *(_OWORD *)(a2 + 512);
  *(_OWORD *)(a1 + 528) = *(_OWORD *)(a2 + 528);
  *(_OWORD *)(a1 + 544) = *(_OWORD *)(a2 + 544);
  *(_OWORD *)(a1 + 560) = *(_OWORD *)(a2 + 560);
  *(_OWORD *)(a1 + 576) = *(_OWORD *)(a2 + 576);
  *(_OWORD *)(a1 + 592) = *(_OWORD *)(a2 + 592);
  *(_OWORD *)(a1 + 608) = *(_OWORD *)(a2 + 608);
  *(_OWORD *)(a1 + 624) = *(_OWORD *)(a2 + 624);
  *(_OWORD *)(a1 + 640) = *(_OWORD *)(a2 + 640);
  *(_OWORD *)(a1 + 656) = *(_OWORD *)(a2 + 656);
  *(_WORD *)(a1 + 56) = *(_WORD *)(a2 + 56);
  *(_WORD *)(a1 + 66) = *(_WORD *)(a2 + 66);
  *(_DWORD *)(a1 + 52) = *(_DWORD *)(a2 + 52);
  result = *(unsigned int *)(a2 + 68);
  *(_DWORD *)(a1 + 68) = result;
  *(_OWORD *)(a1 + 256) = *(_OWORD *)(a2 + 256);
  *(_OWORD *)(a1 + 272) = *(_OWORD *)(a2 + 272);
  *(_OWORD *)(a1 + 288) = *(_OWORD *)(a2 + 288);
  *(_OWORD *)(a1 + 304) = *(_OWORD *)(a2 + 304);
  *(_OWORD *)(a1 + 320) = *(_OWORD *)(a2 + 320);
  *(_OWORD *)(a1 + 336) = *(_OWORD *)(a2 + 336);
  *(_OWORD *)(a1 + 352) = *(_OWORD *)(a2 + 352);
  *(_OWORD *)(a1 + 368) = *(_OWORD *)(a2 + 368);
  *(_OWORD *)(a1 + 384) = *(_OWORD *)(a2 + 384);
  *(_OWORD *)(a1 + 400) = *(_OWORD *)(a2 + 400);
  return result;
}
