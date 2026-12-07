/*
 * XREFs of ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 * Callers:
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateFormatConverterToPBGRA@@YAJPEAUIWICBitmapSource@@PEAPEAUIWICBitmap@@@Z
 *     ?CreateFromWicBitmap@CBitmapSource@@CAJPEAUIWICBitmap@@PEAPEAV1@@Z
 *     ?Get@CFallbackBitmapSource@@SAJPEAPEAVCBitmapSource@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBitmapSource::Create(HICON a1, struct CBitmapSource **a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  struct IWICBitmapSource *v7; // rcx
  struct IWICBitmap *v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  struct IWICBitmap *v14; // [rsp+40h] [rbp+20h] BYREF
  struct IWICBitmapSource *v15; // [rsp+48h] [rbp+28h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  v4 = (__int64 *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30);
  v5 = *v4;
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, HICON, struct IWICBitmapSource **))(v5 + 176))(v4, a1, &v15);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      104LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = v15;
  if ( v15 )
  {
    v8 = v14;
    v14 = 0LL;
    if ( v8 )
    {
      ((void (__fastcall *)(struct IWICBitmap *))v8->lpVtbl->Release)(v8);
      v7 = v15;
    }
    v9 = CreateFormatConverterToPBGRA(v7, &v14);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        111LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  if ( v14 )
  {
    v11 = CBitmapSource::CreateFromWicBitmap((struct IWICBitmapSource *)v14, a2);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        119LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
        (const char *)(unsigned int)v11);
    }
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)&v14);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)&v15);
  }
  else
  {
    v10 = CFallbackBitmapSource::Get(a2);
    if ( v14 )
    {
      ((void (__fastcall *)(struct IWICBitmap *))v14->lpVtbl->Release)(v14);
    }
    if ( v15 )
    {
      ((void (__fastcall *)(struct IWICBitmapSource *))v15->lpVtbl->Release)(v15);
    }
  }
  return v10;
}
