/*
 * XREFs of ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BuildMdlFromRange@VIDMM_CPU_HOST_APERTURE@@QEBAPEAU_MDL@@PEBUVIDMM_CPU_HOST_APERTURE_RANGE@@_K1PEAU2@@Z
 *     ?CommitResource_New@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?FenceStorageCommitted@VIDMM_FENCE_STORAGE_PAGE@@SAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?VidMmiBuildMdlForContiguousMmIo@@YAPEAU_MDL@@PEAX_KT_LARGE_INTEGER@@@Z
 *     ?VidMmiBuildMdlFromMdl@@YAPEAU_MDL@@PEAX_KPEAU1@1@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::CommitResource(
        struct VIDMM_GLOBAL **this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v5; // r14
  struct _MDL *v6; // rdi
  VIDMM_CPU_HOST_APERTURE *v7; // rcx
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  PMDL v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8

  if ( g_Feature_IntelligentCarveout )
  {
    return VIDMM_MEMORY_SEGMENT::CommitResource_New(this, a2);
  }
  v5 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = v5;
    WdLogGlobalForLineNumber = 1621;
  }
  v6 = 0LL;
  if ( *(_BYTE *)(v5 + 44) )
  {
    v7 = this[65];
    if ( v7 )
    {
      v8 = VIDMM_CPU_HOST_APERTURE::MapRange(
             v7,
             *((struct VIDMM_CPU_HOST_APERTURE_RANGE **)a2 + 22),
             a2,
             *((_QWORD *)a2 + 16),
             *((_QWORD *)a2 + 2),
             0);
      if ( v8 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1656;
        DxgkLogInternalTriageEvent(
          v9,
          0x40000LL,
          v10,
          (__int64)L"Failed to map CPUHostAperture pages.\n",
          1656LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_9;
      }
      v12 = VIDMM_CPU_HOST_APERTURE::BuildMdlFromRange(
              this[65],
              *((const struct VIDMM_CPU_HOST_APERTURE_RANGE **)a2 + 22),
              *((_QWORD *)a2 + 16),
              *((_QWORD *)a2 + 2),
              0LL);
    }
    else
    {
      v13 = *((_QWORD *)a2 + 16);
      v14 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 16LL);
      if ( (*(_DWORD *)(*((_QWORD *)this[1] + 3) + 444LL) & 8) != 0 )
      {
        v12 = VidMmiBuildMdlFromMdl(
                v14,
                *((_QWORD *)a2 + 2),
                *(struct _MDL **)(*((_QWORD *)a2 + 17) + 32LL),
                v13 / 4096);
      }
      else
      {
        v12 = VidMmiBuildMdlForContiguousMmIo(
                v14,
                *((_QWORD *)a2 + 2),
                (union _LARGE_INTEGER)(*(_QWORD *)(*((_QWORD *)a2 + 17) + 32LL) + v13));
      }
    }
    v6 = v12;
    if ( !v12 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1710;
      DxgkLogInternalTriageEvent(
        v15,
        0x40000LL,
        v16,
        (__int64)L"Failed to create MDL for rotation to frame buffer.\n",
        1710LL,
        0LL,
        0LL,
        0LL);
      v8 = -1073741801;
LABEL_9:
      v11 = *((_QWORD *)a2 + 22);
      if ( v11 && *(_DWORD *)(v11 + 36) != -1 )
      {
        VIDMM_CPU_HOST_APERTURE::UnmapRange(this[65], (struct VIDMM_CPU_HOST_APERTURE_RANGE ***)v11);
      }
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
      }
      return (unsigned int)v8;
    }
  }
  v8 = VIDMM_MEMORY_SEGMENT::TransferToSegment((VIDMM_MEMORY_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC **)a2, v6, 0);
  if ( v8 < 0 )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v5 + 28) & 0x10000) != 0 )
  {
    v8 = VIDMM_FENCE_STORAGE_PAGE::FenceStorageCommitted(this[1], (struct VIDMM_GLOBAL_ALLOC *)v5);
    if ( v8 < 0 )
    {
      goto LABEL_9;
    }
  }
  *((_QWORD *)this[1] + 5039) += *((_QWORD *)a2 + 2) >> 12;
  return (unsigned int)v8;
}
