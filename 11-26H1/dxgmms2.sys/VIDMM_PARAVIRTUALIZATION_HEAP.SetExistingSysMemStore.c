/*
 * XREFs of ?SetExistingSysMemStore@VIDMM_PARAVIRTUALIZATION_HEAP@@QEAAJPEAUVIDMM_HEAP_ALLOC@@I@Z
 * Callers:
 *     VidMmSetExistingSysMemStore
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_3873329464__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDMM_PARAVIRTUALIZATION_HEAP::SetExistingSysMemStore(
        VIDMM_PARAVIRTUALIZATION_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        int a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF
  int v11; // [rsp+58h] [rbp-20h]

  if ( *((_DWORD *)a2 + 6) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 718;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"Invalid call to SetExistingSysMemStore. Attempting to set existing sysmem store for allocation backed by Gpa pages",
      718LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (unsigned int)Feature_3873329464__private_IsEnabledDeviceUsageNoInline() && *((_DWORD *)a2 + 4) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 726;
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"Invalid call to SetExistingSysMemStore. Gpadl store is already set for this allocation",
      726LL,
      0LL,
      0LL,
      0LL);
    v10 = 63498581LL;
    v11 = -1073741811;
    RtlLogUnexpectedCodepath((__int64)&v10);
    return 3221225485LL;
  }
  *((_DWORD *)a2 + 4) = a3;
  return 0LL;
}
