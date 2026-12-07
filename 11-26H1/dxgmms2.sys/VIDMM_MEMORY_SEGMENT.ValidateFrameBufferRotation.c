/*
 * XREFs of ?ValidateFrameBufferRotation@VIDMM_MEMORY_SEGMENT@@QEAAXXZ
 * Callers:
 *     PurgeSegments
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_MEMORY_SEGMENT::ValidateFrameBufferRotation(VIDMM_MEMORY_SEGMENT *this)
{
  __int64 v1; // rdx
  unsigned int *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // rdx

  v1 = *((unsigned int *)this + 78);
  if ( (_DWORD)v1 )
  {
LABEL_6:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 59LL, (__int64)this, v1, 0LL);
    WdLogGlobalForLineNumber = 217;
    JUMPOUT(0x14011E295LL);
  }
  v2 = (unsigned int *)*((_QWORD *)this + 65);
  if ( v2 )
  {
    v3 = v2[18];
    v4 = v2[17];
    if ( (_DWORD)v4 != (_DWORD)v3 + v2[20] + v2[21] )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 60LL, (__int64)v2, v4, v3);
      WdLogGlobalForLineNumber = 217;
      goto LABEL_6;
    }
  }
}
