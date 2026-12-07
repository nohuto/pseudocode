/*
 * XREFs of ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CVisualBrush@@QEAA@XZ
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 *     ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 *     ?CreateFormatConverterToPBGRA@@YAJPEAUIWICBitmapSource@@PEAPEAUIWICBitmap@@@Z
 *     ?EnsureVisualBrush@CTopLevelWindow3D@@AEAAJXZ
 *     ?FreezeImpl@CVisualBrush@@AEAAJW4VisualSurfaceFreezeBehavior@Internal@Composition@UI@Windows@@@Z
 *     ?GetRealizationSize@CSurfaceBrush@@QEBAJPEAUD2D_SIZE_F@@@Z
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     ?Reset@CVisualBrush@@QEAAJPEAVCVisual@@AEBUtagRECT@@PEBUD2D_SIZE_F@@@Z
 *     ?SetRealizationSize@CVisualBrush@@QEAAJAEBUD2D_SIZE_F@@@Z
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 *     _CBitmapSource::CBitmapSource_::_1_::dtor$2
 *     _CBitmapSource::Create_::_1_::dtor$0
 *     _CBitmapSource::Create_::_1_::dtor$0_0
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$0
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$2
 *     _CreateFormatConverterToPBGRA_::_1_::dtor$0
 *     _CVisualBrush::FreezeImpl_::_1_::dtor$1
 *     _CVisualBrush::Reset_::_1_::dtor$0
 *     _CVisualBrush::Reset_::_1_::dtor$1
 *     _CVisualBrush::Reset_::_1_::dtor$2
 *     _CVisualBrush::SetRealizationSize_::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
