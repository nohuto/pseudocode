/*
 * XREFs of MapInCpuHostAperture
 * Callers:
 *     MapInVideoMemory
 * Callees:
 *     ?AcquireRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAXPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 *     ?BuildMdlFromRange@VIDMM_CPU_HOST_APERTURE@@QEBAPEAU_MDL@@PEBUVIDMM_CPU_HOST_APERTURE_RANGE@@_K1PEAU2@@Z
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 *     ?OfferRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?ReclaimRange@VIDMM_CPU_HOST_APERTURE@@QEAA_NPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     MapInCpuHostAperture_New
 */

__int64 __fastcall MapInCpuHostAperture(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 v5; // rsi
  VIDMM_CPU_HOST_APERTURE *v6; // rbp
  char v7; // r13
  char v8; // r12
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  struct VIDMM_CPU_HOST_APERTURE_RANGE **v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  PMDL v14; // rax
  PMDL v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  struct VIDMM_CPU_HOST_APERTURE_RANGE ***v21; // rdx

  if ( g_Feature_IntelligentCarveout )
  {
    return MapInCpuHostAperture_New(a1, a2, a3);
  }
  LODWORD(v5) = 0;
  v6 = *(VIDMM_CPU_HOST_APERTURE **)(a2 + 520);
  v7 = 0;
  v8 = 0;
  v9 = **a3;
  v10 = *(_QWORD **)v9;
  v11 = (struct VIDMM_CPU_HOST_APERTURE_RANGE **)(*(_QWORD *)v9 + 176LL);
  if ( !*v11
    || !VIDMM_CPU_HOST_APERTURE::ReclaimRange(
          (struct VIDMM_CPU_HOST_APERTURE_RANGE **)v6,
          (struct VIDMM_CPU_HOST_APERTURE_RANGE ***)*v11) )
  {
    LODWORD(v5) = VIDMM_CPU_HOST_APERTURE::AcquireRange(v6, v10, v11, v10[10], v10[2]);
    if ( (int)v5 >= 0 )
    {
      v7 = 1;
      LODWORD(v5) = VIDMM_CPU_HOST_APERTURE::MapRange(
                      v6,
                      *v11,
                      (const struct VIDMM_PHYSICAL_ALLOC *)v10,
                      v10[10],
                      v10[2],
                      0);
      if ( (int)v5 >= 0 )
      {
        v8 = 1;
        v14 = VIDMM_CPU_HOST_APERTURE::BuildMdlFromRange(v6, *v11, v10[10], v10[2], 0LL);
        v15 = v14;
        if ( v14 )
        {
          v18 = VidMmRotateLegacyAllocation(a1, v10, 1u, (__int64)v14, 0LL, 0LL, 0);
          v5 = v18;
          if ( v18 >= 0 )
          {
            if ( g_Feature_IntelligentCarveout )
            {
              ++*(_DWORD *)(v9 + 40);
            }
            else
            {
              *(_BYTE *)(v9 + 36) |= 1u;
            }
            goto LABEL_23;
          }
          ExFreePoolWithTag(v15, 0);
          WdLogSingleEntry1(1LL, v5);
          WdLogGlobalForLineNumber = 4951;
          DxgkLogInternalTriageEvent(
            v19,
            0x40000LL,
            v20,
            (__int64)L"Failed to rotate VAD to CpuHostAperture. Status=%x",
            v5,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4931;
          DxgkLogInternalTriageEvent(
            v16,
            0x40000LL,
            v17,
            (__int64)L"Failed to create MDL to rotate CpuHostAperture range",
            4931LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v5) = -1073741801;
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, (__int64)v10);
        WdLogGlobalForLineNumber = 4917;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)v10);
      WdLogGlobalForLineNumber = 4904;
    }
    v21 = (struct VIDMM_CPU_HOST_APERTURE_RANGE ***)v10[22];
    if ( v21 )
    {
      if ( v8 )
      {
        VIDMM_CPU_HOST_APERTURE::OfferRange(v6, v21, v13);
      }
      else if ( v7 )
      {
        VIDMM_CPU_HOST_APERTURE::ReleaseRange(v6, (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v21, v13);
        v10[22] = 0LL;
      }
    }
    return (unsigned int)v5;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(v12);
    WdLogGlobalForLineNumber = 4885;
  }
LABEL_23:
  *(_BYTE *)(v9 + 47) = 1;
  return (unsigned int)v5;
}
