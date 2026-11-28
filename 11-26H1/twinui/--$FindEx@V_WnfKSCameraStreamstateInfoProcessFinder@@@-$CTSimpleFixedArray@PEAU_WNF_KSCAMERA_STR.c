/*
 * XREFs of ??$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@?$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEBAJAEBV_WnfKSCameraStreamstateInfoProcessFinder@@AEBQEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_K_K@Z @ 0x180364838
 * Callers:
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x180365460 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<_WNF_KSCAMERA_STREAMSTATE_INFO *,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::FindEx<_WnfKSCameraStreamstateInfoProcessFinder>(
        _QWORD *a1,
        __int64 a2,
        _DWORD **a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // r10

  v4 = 0LL;
  *a4 = 0LL;
  while ( v4 < a1[1] )
  {
    if ( **(_DWORD **)(*a1 + 8 * v4) == **a3 )
    {
      *a4 = v4;
      return 0LL;
    }
    ++v4;
  }
  return 2147647531LL;
}
