/*
 * XREFs of ??1?$CLocalMemPtr@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@@QEAA@XZ @ 0x180364E10
 * Callers:
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x180365534 (-_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_ST.c)
 *     _PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState_::_1_::dtor$0 @ 0x1803CA259 (_PrivacyFlyoutHelper--_ApplicationCameraState--_AddWnfCameraStreamState_--_1_--dtor$0.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18024D168 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

_BOOL8 __fastcall CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO>::~CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
