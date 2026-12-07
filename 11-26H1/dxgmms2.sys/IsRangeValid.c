/*
 * XREFs of ?IsRangeValid@@YAE_K00@Z
 * Callers:
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall IsRangeValid(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  const wchar_t *v6; // r9

  if ( a2 <= a1 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 26702LL;
    v6 = L"EndAddressInBytes <= StartAddressInBytes";
  }
  else
  {
    if ( a2 <= a3 )
    {
      return 1;
    }
    WdLogSingleEntry0(1LL);
    v5 = 26707LL;
    v6 = L"EndAddressInBytes > MaxAllowedAddress";
  }
  WdLogGlobalForLineNumber = v5;
  DxgkLogInternalTriageEvent(v5, 0x40000LL, v4, (__int64)v6, v5, 0LL, 0LL, 0LL);
  return 0;
}
