/*
 * XREFs of ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 * Callers:
 *     ?ForceAtlasInitialize@CContactManager@@QEAAXXZ
 *     ?Reset@CBitmapBrush@@QEAAJPEAVCBitmapSource@@@Z
 *     ?UpdateBitmap@CImage@@AEAAJXZ
 *     ?UpdateImage@CButtonGlyph@@AEAAJXZ
 *     ?UpdateVisual@CTetherVisual@@IEAAJXZ
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateCompSurfaceFromWICBitmap@CBitmapSource@@SAJPEAUIWICBitmapSource@@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBitmapSource::GetCompSurface(
        CBitmapSource *this,
        struct Windows::UI::Composition::ICompositionSurface **a2)
{
  struct Windows::UI::Composition::ICompositionSurface *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::UI::Composition::ICompositionSurface *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = (struct Windows::UI::Composition::ICompositionSurface *)*((_QWORD *)this + 6);
  v10 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionSurface *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  else if ( *((_QWORD *)this + 5) )
  {
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)&v10);
    v5 = CBitmapSource::CreateCompSurfaceFromWICBitmap(*((struct IWICBitmapSource **)this + 5), &v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        343LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
        (const char *)(unsigned int)v5);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v10);
      return v6;
    }
    v8 = *((_QWORD *)this + 6);
    v4 = v10;
    *((_QWORD *)this + 6) = v10;
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionSurface *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  *a2 = v4;
  return 0LL;
}
