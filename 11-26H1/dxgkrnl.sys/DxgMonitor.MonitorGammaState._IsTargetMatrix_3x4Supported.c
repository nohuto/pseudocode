/*
 * XREFs of ?_IsTargetMatrix_3x4Supported@MonitorGammaState@DxgMonitor@@AEBA_NXZ
 * Callers:
 *     ?_QueryColorSpaceTransformCaps@MonitorGammaState@DxgMonitor@@AEBAJKPEAXPEA_K@Z
 *     ?OnInitialized@MonitorGammaState@DxgMonitor@@QEAAXXZ
 * Callees:
 *     ?_GetMostCapableColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEBAJAEAW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 */

bool __fastcall DxgMonitor::MonitorGammaState::_IsTargetMatrix_3x4Supported(DxgMonitor::MonitorGammaState *this)
{
  enum _D3DDDI_GAMMARAMP_TYPE v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = D3DDDI_GAMMARAMP_UNINITIALIZED;
  return (int)DxgMonitor::MonitorGammaState::_GetMostCapableColorSpaceTransform(this, &v2) >= 0
      && v2 == D3DDDI_GAMMARAMP_MATRIX_3x4;
}
