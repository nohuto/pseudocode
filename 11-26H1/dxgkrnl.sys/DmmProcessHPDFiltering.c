/*
 * XREFs of ?DmmProcessHPDFiltering@@YA?AW4_DMM_HPD_FILTER_RESULT@@PEAXPEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

__int64 __fastcall DmmProcessHPDFiltering(__int64 a1, __int64 a2, __int64 a3, char a4, const GUID *a5)
{
  DMMVIDEOPRESENTTARGETSET **v9; // rbx
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5247;
  }
  v9 = *(DMMVIDEOPRESENTTARGETSET ***)(*(_QWORD *)(a1 + 3232) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v11, (__int64)v9);
  LODWORD(v9) = VIDPN_MGR::ProcessHPDFiltering(v9, a2, a3, a4, a5);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v11 + 40));
  return (unsigned int)v9;
}
