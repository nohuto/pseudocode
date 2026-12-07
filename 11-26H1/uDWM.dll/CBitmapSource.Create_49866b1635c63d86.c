/*
 * XREFs of ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 * Callers:
 *     ?BitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEAX_KK@Z
 *     ?BitmapReceived@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEAX_K@Z
 *     ?Get@CFallbackBitmapSource@@SAJPEAPEAVCBitmapSource@@@Z
 *     ?LivePreviewBitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEBUtagPOINT@@PEBX_KK@Z
 *     ?RegisterTransitionBitmap@CTransitionVisualController@@QEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@22PEAX_K@Z
 *     ?RegisterTransitionBitmap@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAUHWND__@@AEBUtagRECT@@PEAX_K@Z
 * Callees:
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateFromWicBitmap@CBitmapSource@@CAJPEAUIWICBitmap@@PEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBitmapSource::Create(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        const void *a5,
        struct CBitmapSource **a6)
{
  unsigned __int64 v10; // r10
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  struct IWICBitmap *v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64, __int64, struct IWICBitmap **); // rdi
  struct IWICBitmap *v25; // rcx
  int v26; // eax
  struct IWICBitmap *v28; // [rsp+50h] [rbp-10h] BYREF
  __int64 v29; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v28 = 0LL;
  v10 = 4LL * a1;
  if ( v10 > 0xFFFFFFFF )
  {
    v14 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      188LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)0x80070216LL);
    return v14;
  }
  v11 = (__int64 *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30);
  v12 = *v11;
  v28 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *, _DWORD, unsigned int, const void *, struct IWICBitmap **))(v12 + 160))(
          v11,
          a1,
          a2,
          &GUID_WICPixelFormat32bppPBGRA,
          v10,
          4 * a2 * a1,
          a5,
          &v28);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v17 = v28;
    if ( !v28 )
    {
      v14 = -2147024882;
      v15 = 2147942414LL;
      v16 = 197LL;
      goto LABEL_6;
    }
    if ( a3 != a1 || a4 != a2 )
    {
      v29 = 0LL;
      v18 = (__int64 *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30);
      v19 = *v18;
      v29 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v19 + 88))(v18, &v29);
      v14 = v20;
      if ( v20 < 0 )
      {
        v21 = 202LL;
LABEL_11:
        v22 = (unsigned int)v20;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
          (const char *)v22);
        wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v29);
        goto LABEL_27;
      }
      if ( !v29 )
      {
        v14 = -2147024882;
        v22 = 2147942414LL;
        v21 = 203LL;
        goto LABEL_12;
      }
      v20 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmap *, _QWORD, _QWORD, int))(*(_QWORD *)v29 + 64LL))(
              v29,
              v28,
              a3,
              a4,
              1);
      v14 = v20;
      if ( v20 < 0 )
      {
        v21 = 205LL;
        goto LABEL_11;
      }
      v23 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30);
      v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64, struct IWICBitmap **))(*(_QWORD *)v23 + 144LL);
      v25 = v28;
      v28 = 0LL;
      if ( v25 )
      {
        ((void (__fastcall *)(struct IWICBitmap *))v25->lpVtbl->Release)(v25);
      }
      v20 = v24(v23, v29, 2LL, &v28);
      v14 = v20;
      if ( v20 < 0 )
      {
        v21 = 209LL;
        goto LABEL_11;
      }
      if ( !v28 )
      {
        v14 = -2147024882;
        v22 = 2147942414LL;
        v21 = 210LL;
        goto LABEL_12;
      }
      wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v29);
      v17 = v28;
    }
    v26 = CBitmapSource::CreateFromWicBitmap((struct IWICBitmapSource *)v17, a6);
    v14 = v26;
    if ( v26 >= 0 )
    {
      v14 = 0;
      goto LABEL_27;
    }
    v15 = (unsigned int)v26;
    v16 = 213LL;
    goto LABEL_6;
  }
  v15 = (unsigned int)v13;
  v16 = 196LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
    (const char *)v15);
LABEL_27:
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)&v28);
  return v14;
}
