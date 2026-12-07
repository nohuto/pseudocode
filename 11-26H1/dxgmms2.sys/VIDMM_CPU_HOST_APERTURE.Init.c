/*
 * XREFs of ?Init@VIDMM_CPU_HOST_APERTURE@@QEAAJXZ
 * Callers:
 *     ?Init@VIDMM_MEMORY_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 *     ?VidMmInitializePbmmSegment@@YAJPEAUVIDMM_SEGMENT_PBMM@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_CPU_HOST_APERTURE::Init(VIDMM_CPU_HOST_APERTURE *this)
{
  SIZE_T v2; // rax
  PVOID v3; // rax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8; // ecx
  __int64 v9; // rcx

  v2 = 4LL * *((unsigned int *)this + 17);
  if ( !is_mul_ok(*((unsigned int *)this + 17), 4uLL) )
  {
    v2 = -1LL;
  }
  v3 = operator new[](v2, 0x36346956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  v4 = 0;
  *((_QWORD *)this + 5) = v3;
  if ( v3 )
  {
    v8 = *((_DWORD *)this + 17);
    if ( v8 != 1 )
    {
      do
      {
        v9 = v4++;
        *(_DWORD *)(*((_QWORD *)this + 5) + 4 * v9) = v4;
        v8 = *((_DWORD *)this + 17);
      }
      while ( v4 < v8 - 1 );
    }
    *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * (unsigned int)(v8 - 1)) = -1;
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C890);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 113;
    DxgkLogInternalTriageEvent(
      v5,
      262145LL,
      v6,
      (__int64)L"Failed to allocate space for CpuHostAperture page trackers",
      113LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
