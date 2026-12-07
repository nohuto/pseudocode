/*
 * XREFs of ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 * Callers:
 *     ?Create@CBitmapSource@@SAJPEAUHINSTANCE__@@PEAXHPEAPEAV1@@Z
 * Callees:
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateFromWicBitmap@CBitmapSource@@CAJPEAUIWICBitmap@@PEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBitmapSource::Create(__int64 a1, unsigned int a2, struct CBitmapSource **a3, __int64 a4)
{
  int CompressedSourceBitmap; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IWICBitmap *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  CompressedSourceBitmap = CreateCompressedSourceBitmap(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30),
                             a1,
                             a2,
                             a4,
                             *(__int64 *)&DOUBLE_96_0);
  v6 = CompressedSourceBitmap;
  if ( CompressedSourceBitmap >= 0 )
  {
    CompressedSourceBitmap = CBitmapSource::CreateFromWicBitmap((struct IWICBitmapSource *)v10, a3);
    v6 = CompressedSourceBitmap;
    if ( CompressedSourceBitmap >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 85LL;
  }
  else
  {
    v7 = 84LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
    (const char *)(unsigned int)CompressedSourceBitmap);
LABEL_7:
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)&v10);
  return v6;
}
