/*
 * XREFs of ?CompareVadRangeAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 * Callers:
 *     ?InsertVadToReservedList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToReservedListForNewVaRange@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@@Z
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall CompareVadRangeAvl(char *a1, struct _RTL_BALANCED_NODE *a2)
{
  if ( *(_OWORD *)&a2[1].0 == *(_OWORD *)(a1 + 24) )
  {
    return 0LL;
  }
  if ( (_RTL_BALANCED_NODE *)*((_QWORD *)a1 + 4) <= a2[1].Children[0] )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (_RTL_BALANCED_NODE *)*((_QWORD *)a1 + 3) < a2[1].Children[1] )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 77LL, (__int64)a1, (__int64)a2, 0LL);
    WdLogGlobalForLineNumber = 217;
    JUMPOUT(0x1400FBED2LL);
  }
  return 1LL;
}
