/*
 * XREFs of ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 * Callers:
 *     ??$RtlpUnwindEpilogue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KKAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX16@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindShadowStackForMachineFrame@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@PEBTUNWIND_OPERATION_V3@@@Z
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     RtlpLocateXStateChunk
 */

void __fastcall RtlpVirtualPopShadowStack<_CONTEXT *>(_DWORD *a1, int a2, int a3)
{
  _DWORD *v5; // r10
  __int64 v6; // rsi
  char *XStateChunk; // rax
  char v8; // r11
  char *v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rax
  char *v13; // rcx
  __int64 v14; // rdx

  v5 = a1;
  if ( !a2 || (a1[12] & 0x100040) != 0x100040 )
  {
    goto LABEL_51;
  }
  v6 = (int)a1[312];
  if ( ((LOWORD(SharedUserData.XState.EnabledFeatures) | LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x800) == 0
    || (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0
    || (XStateChunk = RtlpLocateXStateChunk(a1 + 308), (v9 = XStateChunk) == 0LL) )
  {
LABEL_46:
    v13 = 0LL;
    v14 = 8LL;
    goto LABEL_47;
  }
  if ( (v8 & 2) != 0 )
  {
    v10 = *((_QWORD *)XStateChunk + 1);
    if ( (v10 & 0x800) != 0 )
    {
      v11 = 576;
      if ( (v10 & 4) != 0 )
      {
        _mm_lfence();
        v11 = SharedUserData.XState.AllFeatures[2] + 576;
      }
      if ( (v10 & 8) != 0 )
      {
        _mm_lfence();
        if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += SharedUserData.XState.AllFeatures[3];
      }
      if ( (v10 & 0x10) != 0 )
      {
        _mm_lfence();
        if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += SharedUserData.XState.AllFeatures[4];
      }
      if ( (v10 & 0x20) != 0 )
      {
        _mm_lfence();
        if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += SharedUserData.XState.AllFeatures[5];
      }
      if ( (v10 & 0x40) != 0 )
      {
        _mm_lfence();
        if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += SharedUserData.XState.AllFeatures[6];
      }
      if ( (v10 & 0x80u) != 0LL )
      {
        _mm_lfence();
        if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += SharedUserData.XState.AllFeatures[7];
      }
      if ( (v10 & 0x100) != 0 )
      {
        _mm_lfence();
        if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += SharedUserData.XState.AllFeatures[8];
      }
      if ( (v10 & 0x200) != 0 )
      {
        _mm_lfence();
        if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += SharedUserData.XState.AllFeatures[9];
      }
      if ( (v10 & 0x400) != 0 )
      {
        _mm_lfence();
        if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
        {
          v11 = (v11 + 63) & 0xFFFFFFC0;
        }
        v11 += SharedUserData.XState.AllFeatures[10];
      }
      if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
      {
        v11 = (v11 + 63) & 0xFFFFFFC0;
      }
      v12 = v11;
      v13 = &v9[v11 - 512];
      v14 = (__int64)&v9[v12 - 504];
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  v13 = &XStateChunk[SharedUserData.XState.Features[11].Offset - 512];
  v14 = (__int64)&XStateChunk[SharedUserData.XState.Features[11].Offset - 504];
LABEL_47:
  if ( (*(_DWORD *)((char *)v5 + v6 + 1232) & 0x800LL) != 0 && v13 && (*v13 & 1) != 0 )
  {
    *(_QWORD *)v14 += (unsigned int)(8 * a2);
  }
LABEL_51:
  if ( a3 )
  {
    if ( (v5[12] & 0x100080) == 0x100080 )
    {
      *(_QWORD *)((char *)v5 + v5[314] + 1232) += (unsigned int)(8 * a3);
    }
  }
}
