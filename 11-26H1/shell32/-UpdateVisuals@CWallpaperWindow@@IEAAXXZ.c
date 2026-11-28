/*
 * XREFs of ?UpdateVisuals@CWallpaperWindow@@IEAAXXZ @ 0x180216368
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 * Callees:
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F18E8 (-RemoveAll@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@.c)
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F24FC (-Children@-$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?CreateColorBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUColor@UI@Windows@3@@Z @ 0x1801DEF30 (-CreateColorBrush@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windo.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=26
void __fastcall CWallpaperWindow::UpdateVisuals(CWallpaperWindow *this)
{
  DWORD SysColor; // eax
  __int64 (__fastcall ****v3)(_QWORD, void *, __int64 *); // r15
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // r14
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 *v12; // r12
  void (__fastcall ***v13)(_QWORD, void *, __int64 *); // rcx
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h] BYREF
  void (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+38h] [rbp-28h] BYREF
  __int128 v22; // [rsp+40h] [rbp-20h]
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF

  SysColor = GetSysColor(1);
  LOBYTE(v18) = -1;
  *(_WORD *)((char *)&v18 + 1) = SysColor;
  HIBYTE(v18) = BYTE2(SysColor);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateColorBrush(
    (__int64 **)(*((_QWORD *)this + 8) + 16LL),
    &v20,
    &v18);
  v3 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 96);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  if ( v20 )
  {
    v23 = 0LL;
    (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v23);
    v5 = v23;
    v6 = v23;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
  }
  v23 = v5;
  v7 = *v3;
  v21 = 0;
  v22 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v7)[7])(v7);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8, &v21);
  if ( v6 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v23);
  v9 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 12,
         &v23);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v9);
  if ( v23 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v23);
  if ( !g_forceSolidWallpaper )
  {
    v10 = *((_QWORD *)this + 13);
    v11 = *((_QWORD *)this + 14);
    while ( v10 != v11 )
    {
      v12 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
              v3,
              &v19);
      v13 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)v10 + 8LL);
      if ( v13 )
      {
        v23 = 0LL;
        (**v13)(v13, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v23);
        v14 = v23;
        v15 = v23;
      }
      else
      {
        v14 = 0LL;
        v15 = 0LL;
      }
      v23 = v14;
      v16 = *v12;
      v21 = 0;
      v22 = 0LL;
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 72LL))(v16);
      if ( v17 < 0 )
        winrt::throw_hresult((unsigned int)v17, &v21);
      if ( v15 )
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v23);
      if ( v19 )
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v19);
      v10 += 16LL;
    }
  }
  if ( v4 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v20);
}
