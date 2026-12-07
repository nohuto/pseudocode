/*
 * XREFs of ?GetDisplayUMDFileName@ADAPTER_RENDER@@AEBAAEBU_UNICODE_STRING@@W4_KMT_DISPLAY_UMD_VERSION@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::GetDisplayUMDFileName(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // ecx
  __int64 result; // rax

  v2 = (unsigned int)a2;
  if ( (_DWORD)a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3654;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(UINT)umdVersion < (UINT)NUM_KMT_DISPLAY_UMDVERSIONS",
      3654LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGPROCESS::GetCurrent(a1, a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3655;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::GetCurrent() != NULL",
      3655LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = 2 * v2;
  v7 = *((_DWORD *)DXGPROCESS::GetCurrent(v5, v4) + 102) >> 3;
  result = a1 + 512 + 8 * v6;
  if ( (v7 & 1) != 0 )
  {
    return a1 + 528 + 8 * v6;
  }
  return result;
}
