/*
 * XREFs of ??1?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CGlobalLightSet::AddNewSharedDistantLightWithType_::_1_::dtor$0
 *     _CProjectedShadowScene::CProjectedShadowSceneInstance::AddCasterFromSharedHandle_::_1_::dtor$0
 *     _CProjectedShadowScene::CProjectedShadowSceneInstance::Initialize_::_1_::dtor$0
 *     _CProjectedShadowScene::CreateProjectedShadowReceiverVisual_::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner>::~ComPtr<IDCompositionDesktopDevicePartner>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
