/*
 * XREFs of ?CopyRangeToArray@VIDMM_CPU_HOST_APERTURE@@AEBAXPEAI_KPEBUVIDMM_CPU_HOST_APERTURE_RANGE@@_N@Z
 * Callers:
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_CPU_HOST_APERTURE::CopyRangeToArray(
        VIDMM_CPU_HOST_APERTURE *this,
        unsigned int *a2,
        __int64 a3,
        const struct VIDMM_CPU_HOST_APERTURE_RANGE *a4,
        bool a5)
{
  const struct VIDMM_CPU_HOST_APERTURE_RANGE *v5; // r10
  unsigned int *v6; // r11
  VIDMM_CPU_HOST_APERTURE *v7; // r9
  unsigned int v8; // eax
  int v9; // r8d

  v5 = a4;
  v6 = &a2[a3];
  v7 = this;
  v8 = *((_DWORD *)v5 + 7);
  v9 = *((_DWORD *)v5 + 8);
  while ( a2 != v6 )
  {
    *a2 = v8;
    if ( v8 == v9 )
    {
      return;
    }
LABEL_7:
    ++a2;
    v8 = *(_DWORD *)(*((_QWORD *)v7 + 5) + 4LL * v8);
  }
  if ( !a5 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    v8 = WdLogSingleEntry5(0LL, 270LL, 47LL, (__int64)v7, (__int64)v5, 0LL);
    WdLogGlobalForLineNumber = 217;
    goto LABEL_7;
  }
}
