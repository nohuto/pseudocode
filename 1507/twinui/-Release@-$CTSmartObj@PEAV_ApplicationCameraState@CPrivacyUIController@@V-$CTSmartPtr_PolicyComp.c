/*
 * XREFs of ?Release@?$CTSmartObj@PEAV_ApplicationCameraState@CPrivacyUIController@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18050B35C
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18050C85C (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x18050AEA8 (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 */

CPrivacyUIController::_ApplicationCameraState *__fastcall CTSmartObj<CPrivacyUIController::_ApplicationCameraState *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CPrivacyUIController::_ApplicationCameraState **a1)
{
  CPrivacyUIController::_ApplicationCameraState *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CPrivacyUIController::_ApplicationCameraState::`scalar deleting destructor'(result);
  return result;
}
