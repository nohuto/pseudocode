/*
 * XREFs of ??1VIDMM_PHYSICAL_DEVICE@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 * Callees:
 *     ??_EVIDMM_DEVICE_COMMITMENT_INFO@@QEAAPEAXI@Z
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PHYSICAL_DEVICE::~VIDMM_PHYSICAL_DEVICE(VIDMM_PHYSICAL_DEVICE *this)
{
  VIDMM_DEVICE_COMMITMENT_INFO *v1; // rdx
  unsigned __int16 i; // bx
  __int64 v4; // rsi
  _QWORD *v5; // rax

  v1 = (VIDMM_DEVICE_COMMITMENT_INFO *)*((_QWORD *)this + 2);
  if ( !v1 )
  {
    return;
  }
  for ( i = 0; (unsigned int)i < *(_DWORD *)(*(_QWORD *)this + 148LL); ++i )
  {
    v4 = 56LL * i;
    v5 = (_QWORD *)((char *)v1 + v4 + 32);
    if ( (_QWORD *)*v5 != v5 && (*(_DWORD *)(**(_QWORD **)(*v5 - 56LL) + 24LL) & 0x1000000) != 0 )
    {
      WdLogSingleEntry5(
        0LL,
        275LL,
        43LL,
        *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
        *(_QWORD *)(**((_QWORD **)this + 1) + 24LL),
        0LL);
      WdLogGlobalForLineNumber = 3143;
    }
    v1 = (VIDMM_DEVICE_COMMITMENT_INFO *)*((_QWORD *)this + 2);
    if ( *(VIDMM_DEVICE_COMMITMENT_INFO **)((char *)v1 + v4 + 32) == (VIDMM_DEVICE_COMMITMENT_INFO *)((char *)v1 + v4 + 32)
      || !g_IsInternalRelease )
    {
      if ( !*((_DWORD *)v1 + 14 * i) )
      {
        goto LABEL_7;
      }
    }
    else
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    if ( !g_IsInternalRelease )
    {
LABEL_7:
      if ( !*(_QWORD *)((char *)v1 + v4 + 8) )
      {
        goto LABEL_8;
      }
      goto LABEL_20;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
LABEL_20:
    if ( g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
      goto LABEL_22;
    }
LABEL_8:
    if ( !*((_QWORD *)v1 + 7 * i + 2) )
    {
      goto LABEL_9;
    }
LABEL_22:
    if ( !g_IsInternalRelease )
    {
LABEL_9:
      if ( !*((_QWORD *)v1 + 7 * i + 3) )
      {
        continue;
      }
      goto LABEL_24;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
LABEL_24:
    if ( g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
      JUMPOUT(0x1400DC85CLL);
    }
  }
  if ( v1 )
  {
    VIDMM_DEVICE_COMMITMENT_INFO::`vector deleting destructor'(v1);
  }
}
