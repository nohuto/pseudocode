/*
 * XREFs of ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     ?EndAnimationFrameStats@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBrush@CVisualBrush@@AEAAJXZ
 *     ?ForceAtlasInitialize@CContactManager@@QEAAXXZ
 *     ?Generate@CNineGridImagePrimitive@@UEAAJPEBUtagRECT@@@Z
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUIDCompositionSurface@@@Z
 *     ?GetRealizationSize@CSurfaceBrush@@QEBAJPEAUD2D_SIZE_F@@@Z
 *     ?Initialize@CCompositor@@IEAAJXZ
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?InitializeGraphicsDeviceType@CGraphicsDeviceManager@@IEAAJW4D3D_DRIVER_TYPE@@@Z
 *     ?InitializeTelemetry@CDisplayAnimatedVisual@@AEAAXXZ
 *     ?OnGraphicsDeviceLost@CBitmapSource@@UEAAXXZ
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     ?OnGraphicsDeviceLost@CPrimitiveGroupVisual@@UEAAXXZ
 *     ?Rebuild@CPrimitiveGroupVisual@@IEAAJXZ
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Reset@CBitmapBrush@@QEAAJPEAVCBitmapSource@@@Z
 *     ?Shutdown@CCompositor@@IEAAXXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StartAnimationFrameStats@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?UpdateVisual@CTetherVisual@@IEAAJXZ
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
