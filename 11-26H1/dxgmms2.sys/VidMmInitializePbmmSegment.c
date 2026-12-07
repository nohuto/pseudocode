/*
 * XREFs of ?VidMmInitializePbmmSegment@@YAJPEAUVIDMM_SEGMENT_PBMM@@@Z
 * Callers:
 *     InitializePhysicalAdapterSegments
 * Callees:
 *     ??0VIDMM_CPU_HOST_APERTURE@@QEAA@PEAUVIDMM_SEGMENT_BASE@@_KI@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Init@VIDMM_CPU_HOST_APERTURE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmInitializePbmmSegment(struct VIDMM_SEGMENT_PBMM *a1)
{
  unsigned __int64 v2; // rdi
  VIDMM_CPU_HOST_APERTURE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( !*((_QWORD *)a1 + 10) )
  {
    if ( *((_DWORD *)a1 + 27) == 1 )
    {
      *((_QWORD *)a1 + 10) = *((_QWORD *)a1 + 5);
    }
    else
    {
      *((_QWORD *)a1 + 10) = -1LL;
    }
  }
  v2 = (unsigned __int64)a1 + 8;
  if ( *((_DWORD *)a1 + 27) != 1 )
  {
    return 0LL;
  }
  *((_DWORD *)a1 + 16) |= 0x10u;
  if ( (*((_DWORD *)a1 + 16) & 0x2000) == 0 )
  {
    return 0LL;
  }
  v3 = (VIDMM_CPU_HOST_APERTURE *)operator new(0x58uLL, 0x35346956u, POOL_FLAG_PAGED);
  if ( v3 )
  {
    v3 = VIDMM_CPU_HOST_APERTURE::VIDMM_CPU_HOST_APERTURE(
           v3,
           (struct VIDMM_SEGMENT_BASE *)(v2 & -(__int64)(a1 != 0LL)),
           *((_QWORD *)a1 + 4),
           *((_DWORD *)a1 + 32));
  }
  *((_QWORD *)a1 + 17) = v3;
  if ( !v3 )
  {
    _InterlockedIncrement(&dword_14008C88C);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 75;
    DxgkLogInternalTriageEvent(
      v4,
      262145LL,
      v5,
      (__int64)L"Failed to allocate VIDMM_CPU_HOST_APERTURE",
      75LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v7 = VIDMM_CPU_HOST_APERTURE::Init(v3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(1LL, v7);
  WdLogGlobalForLineNumber = 85;
  DxgkLogInternalTriageEvent(
    v9,
    0x40000LL,
    v10,
    (__int64)L"Failed to initialize CPUHostAperture for segment. Status=0x%08X",
    v8,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v8;
}
