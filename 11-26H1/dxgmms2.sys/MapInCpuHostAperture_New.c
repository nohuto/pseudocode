/*
 * XREFs of MapInCpuHostAperture_New
 * Callers:
 *     MapInCpuHostAperture
 * Callees:
 *     ?AcquireRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAXPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 *     ?OfferRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?ReclaimRange@VIDMM_CPU_HOST_APERTURE@@QEAA_NPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapInCpuHostAperture_New(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 v3; // rsi
  struct VIDMM_CPU_HOST_APERTURE_RANGE **v4; // rbp
  char v5; // r15
  char v6; // r14
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  struct VIDMM_CPU_HOST_APERTURE_RANGE ****v10; // r12
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  struct VIDMM_CPU_HOST_APERTURE_RANGE ***v16; // rdx

  LODWORD(v3) = 0;
  v4 = *(struct VIDMM_CPU_HOST_APERTURE_RANGE ***)(a2 + 520);
  v5 = 0;
  v6 = 0;
  v8 = **a3;
  v9 = *(_QWORD **)v8;
  v10 = (struct VIDMM_CPU_HOST_APERTURE_RANGE ****)(*(_QWORD *)v8 + 176LL);
  if ( *v10 && VIDMM_CPU_HOST_APERTURE::ReclaimRange(v4, *v10) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v11);
      WdLogGlobalForLineNumber = 4709;
    }
    goto LABEL_19;
  }
  LODWORD(v3) = VIDMM_CPU_HOST_APERTURE::AcquireRange(
                  (VIDMM_CPU_HOST_APERTURE *)v4,
                  v9,
                  (struct VIDMM_CPU_HOST_APERTURE_RANGE **)v10,
                  v9[10],
                  v9[2]);
  if ( (int)v3 >= 0 )
  {
    v5 = 1;
    LODWORD(v3) = VIDMM_CPU_HOST_APERTURE::MapRange(
                    (VIDMM_CPU_HOST_APERTURE *)v4,
                    (struct VIDMM_CPU_HOST_APERTURE_RANGE *)*v10,
                    (const struct VIDMM_PHYSICAL_ALLOC *)v9,
                    v9[10],
                    v9[2],
                    0);
    if ( (int)v3 >= 0 )
    {
      v6 = 1;
      v13 = VidMmRotateLegacyAllocation(a1, v9, 1u, 0LL, 0LL, 0LL, 0);
      v3 = v13;
      if ( v13 >= 0 )
      {
        if ( g_Feature_IntelligentCarveout )
        {
          ++*(_DWORD *)(v8 + 40);
        }
        else
        {
          *(_BYTE *)(v8 + 36) |= 1u;
        }
LABEL_19:
        *(_BYTE *)(v8 + 47) = 1;
        return (unsigned int)v3;
      }
      WdLogSingleEntry1(1LL, v13);
      WdLogGlobalForLineNumber = 4761;
      DxgkLogInternalTriageEvent(
        v14,
        0x40000LL,
        v15,
        (__int64)L"Failed to rotate VAD to CpuHostAperture. Status=%x",
        v3,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)v9);
      WdLogGlobalForLineNumber = 4741;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)v9);
    WdLogGlobalForLineNumber = 4728;
  }
  v16 = (struct VIDMM_CPU_HOST_APERTURE_RANGE ***)v9[22];
  if ( v16 )
  {
    if ( v6 )
    {
      VIDMM_CPU_HOST_APERTURE::OfferRange((VIDMM_CPU_HOST_APERTURE *)v4, v16, v12);
    }
    else if ( v5 )
    {
      VIDMM_CPU_HOST_APERTURE::ReleaseRange(
        (VIDMM_CPU_HOST_APERTURE *)v4,
        (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v16,
        v12);
      v9[22] = 0LL;
    }
  }
  return (unsigned int)v3;
}
