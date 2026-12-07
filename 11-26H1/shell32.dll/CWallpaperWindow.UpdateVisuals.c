/*
 * XREFs of ?UpdateVisuals@CWallpaperWindow@@IEAAXXZ
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateColorBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUColor@UI@Windows@3@@Z
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  signed int v8; // eax
  __int64 v9; // r8
  __int64 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 *v14; // r12
  void (__fastcall ***v15)(_QWORD, void *, __int64 *); // rcx
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rcx
  signed int v19; // eax
  unsigned int v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h] BYREF
  void (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-28h] BYREF
  __int128 v24; // [rsp+40h] [rbp-20h]
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF

  SysColor = GetSysColor(1);
  LOBYTE(v20) = -1;
  *(_WORD *)((char *)&v20 + 1) = SysColor;
  HIBYTE(v20) = BYTE2(SysColor);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateColorBrush(
    (__int64 **)(*((_QWORD *)this + 8) + 16LL),
    &v22,
    &v20);
  v3 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 96);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
  if ( v22 )
  {
    v25 = 0LL;
    (**v22)(v22, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v25);
    v5 = v25;
    v6 = v25;
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
  }
  v25 = v5;
  v7 = *v3;
  v23 = 0;
  v24 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v7)[7])(v7);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8, &v23, v9);
  }
  if ( v6 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v25);
  }
  v10 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 12,
          &v25,
          v9);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v10);
  if ( v25 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v25);
  }
  if ( !g_forceSolidWallpaper )
  {
    v12 = *((_QWORD *)this + 13);
    v13 = *((_QWORD *)this + 14);
    while ( v12 != v13 )
    {
      v14 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
              v3,
              &v21,
              v11);
      v15 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)v12 + 8LL);
      if ( v15 )
      {
        v25 = 0LL;
        (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v25);
        v16 = v25;
        v17 = v25;
      }
      else
      {
        v16 = 0LL;
        v17 = 0LL;
      }
      v25 = v16;
      v18 = *v14;
      v23 = 0;
      v24 = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
      if ( v19 < 0 )
      {
        winrt::throw_hresult(v19, &v23, v11);
      }
      if ( v17 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v25);
      }
      if ( v21 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v21);
      }
      v12 += 16LL;
    }
  }
  if ( v4 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v22);
  }
}
