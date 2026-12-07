/*
 * XREFs of AllocateCpuHostApertureRange
 * Callers:
 *     ?AcquireRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAXPEAPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@_K2@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

_QWORD *__fastcall AllocateCpuHostApertureRange(int a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx
  __int64 v3; // r8

  result = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * (unsigned int)(a1 - 1) + 40, 'a4iV');
  if ( result )
  {
    *result = 0LL;
    result[1] = 0LL;
    *((_DWORD *)result + 6) = 0;
    result[2] = 0LL;
    *((_DWORD *)result + 7) = -1;
    *((_DWORD *)result + 8) = -1;
    *((_DWORD *)result + 9) = -1;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C894);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 444;
    DxgkLogInternalTriageEvent(
      v2,
      262145LL,
      v3,
      (__int64)L"Failed to allocate VIDMM_CPU_HOST_APERTURE_RANGE",
      444LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  return result;
}
