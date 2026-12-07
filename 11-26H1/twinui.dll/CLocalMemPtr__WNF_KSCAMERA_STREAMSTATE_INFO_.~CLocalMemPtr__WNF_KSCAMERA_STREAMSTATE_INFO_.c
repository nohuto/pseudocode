/*
 * XREFs of ??1?$CLocalMemPtr@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@@QEAA@XZ
 * Callers:
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 *     _PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState_::_1_::dtor$0
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 */

_BOOL8 __fastcall CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO>::~CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
