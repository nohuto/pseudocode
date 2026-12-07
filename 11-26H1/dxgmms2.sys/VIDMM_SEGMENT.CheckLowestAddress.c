/*
 * XREFs of ?CheckLowestAddress@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callers:
 *     ?UpdateActiveVPRAfterMove@VIDMM_SEGMENT@@QEAAJXZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::CheckLowestAddress(
        VIDMM_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        bool *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( a2 )
  {
    if ( *((_QWORD *)a2 + 9) )
    {
      v4 = *((_QWORD *)a2 + 10);
    }
    else
    {
      v4 = *((_QWORD *)a2 + 16);
    }
    *a4 = v4;
    return 3221225473LL;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6759;
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"Did not find an allocation during VPR lowest address check.",
      6759LL,
      0LL,
      0LL,
      0LL);
    return 3221226021LL;
  }
}
