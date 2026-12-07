/*
 * XREFs of ?ProcessVrrEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE@@_N@Z
 * Callers:
 *     NtDxgkGetProperties
 *     NtDxgkSetProperties
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ProcessVrrEligibleProperty(
        struct DXGPROCESS *a1,
        struct _D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE *a2,
        char a3)
{
  __int64 v3; // rcx
  char v4; // al
  __int64 result; // rax

  if ( a1 )
  {
    v3 = *((_QWORD *)a1 + 8);
    v4 = *(_BYTE *)(v3 + 137);
    if ( a3 )
    {
      if ( v4 )
      {
        WdLogSingleEntry1(3LL, -1073740528LL);
        result = 3221226768LL;
        WdLogGlobalForLineNumber = 6216;
        return result;
      }
      *(_BYTE *)(v3 + 137) = *(_BYTE *)a2 != 0;
    }
    else
    {
      *(_BYTE *)a2 = v4 != 0;
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6201;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
