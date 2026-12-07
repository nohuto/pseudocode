/*
 * XREFs of ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 * Callers:
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ??4CVisualBrush@@QEAAAEAV0@$$QEAV0@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?GetVisualBrush@CDesktopThumbnailCVI@@QEAAJPEAVCVisualBrush@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopThumbnailCVIVisual::SetVisual(
        CDesktopThumbnailCVIVisual *this,
        struct CDesktopThumbnailCVI *a2,
        const struct tagRECT *a3)
{
  int VisualBrush; // eax
  unsigned int v6; // ebx
  __int64 v7; // r8
  int v8; // eax
  int v10[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v10 = 0LL;
  CopyRect((LPRECT)this + 15, a3);
  VisualBrush = CDesktopThumbnailCVI::GetVisualBrush(a2, (struct CVisualBrush *)v10);
  v6 = VisualBrush;
  if ( VisualBrush >= 0 )
  {
    CVisual::SetInterpolationMode((__int64)this, 1);
    v8 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
           (__int64)this,
           *(__int64 ***)v10,
           v7);
    v6 = v8;
    if ( v8 >= 0 )
    {
      CVisualBrush::operator=((__int64 *)this + 28, (__int64 *)v10);
      *((_QWORD *)this + 26) = a2;
      if ( a2 )
      {
        CBaseObject::AddRef(a2);
      }
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        483LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
        (const char *)(unsigned int)v8);
    }
    CVisualBrush::~CVisualBrush((CVisualBrush *)v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      479LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)VisualBrush);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)&v10[2]);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)v10);
  }
  return v6;
}
