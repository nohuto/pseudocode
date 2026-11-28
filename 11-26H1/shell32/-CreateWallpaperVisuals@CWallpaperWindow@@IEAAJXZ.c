/*
 * XREFs of ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x1800F5000
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ @ 0x1804FD9B0 (-CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F18E8 (-RemoveAll@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@.c)
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F24FC (-Children@-$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800F6834 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x1800F6874 (-GetCurrentMonitors@Composition@@QEAAJAEAV-$vector@PEAUHMONITOR__@@V-$allocator@PEAUHMONITOR__@@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LUID@@QEAU2@AEBU2@@Z @ 0x1801FCEBC (--$_Emplace_reallocate@AEBU_LUID@@@-$vector@U_LUID@@V-$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LU.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x1804FD6EC (--$_Emplace_reallocate@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperV.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CWallpaperWindow::CreateWallpaperVisuals(CWallpaperWindow *this)
{
  __int64 v2; // rdi
  __int64 *v3; // rax
  __int64 *v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r13
  int CurrentMonitors; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  _QWORD *v12; // r12
  unsigned __int128 v13; // kr00_16
  __int64 v14; // rax
  __int64 v15; // rdx
  _QWORD *i; // r8
  __int64 v17; // rbx
  _DWORD *v18; // rax
  __int64 v19; // r15
  int v20; // eax
  _QWORD *v21; // rdx
  _QWORD *v22; // [rsp+20h] [rbp-89h] BYREF
  _DWORD *v23; // [rsp+28h] [rbp-81h] BYREF
  __int64 v24; // [rsp+30h] [rbp-79h] BYREF
  int v25; // [rsp+38h] [rbp-71h] BYREF
  __int128 v26; // [rsp+40h] [rbp-69h]
  __int64 v27; // [rsp+50h] [rbp-59h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int128 v29; // [rsp+68h] [rbp-41h] BYREF
  __int64 v30; // [rsp+78h] [rbp-31h]
  __int128 v31; // [rsp+80h] [rbp-29h] BYREF
  __int64 v32; // [rsp+90h] [rbp-19h]
  __int128 v33; // [rsp+98h] [rbp-11h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v33 = 0LL;
  v2 = 0LL;
  v34 = 0LL;
  v3 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 12,
         &v22);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
  v4 = (__int64 *)((char *)this + 104);
  if ( (__int128 *)((char *)this + 104) == &v33 )
  {
    v6 = *((_QWORD *)&v33 + 1);
    v5 = v33;
  }
  else
  {
    v5 = *v4;
    *v4 = 0LL;
    *(_QWORD *)&v33 = v5;
    v6 = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)&v33 + 1) = v6;
    v2 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    v34 = v2;
  }
  v29 = 0LL;
  v30 = 0LL;
  CurrentMonitors = Composition::GetCurrentMonitors(*((_QWORD *)this + 8), &v29);
  v8 = CurrentMonitors;
  if ( CurrentMonitors >= 0 )
  {
    v31 = 0LL;
    v10 = 0LL;
    v32 = 0LL;
    v11 = (_QWORD *)*((_QWORD *)&v29 + 1);
    v13 = v29;
    v22 = (_QWORD *)(v13 >> 64);
    v12 = (_QWORD *)v13;
    if ( (_QWORD)v29 != *((_QWORD *)&v29 + 1) )
    {
      do
      {
        *(_OWORD *)v28 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, std::_Ref_count_base **))(**((_QWORD **)this + 7) + 48LL))(
               *((_QWORD *)this + 7),
               *v12,
               v28) >= 0 )
        {
          v14 = ***((_QWORD ***)v28[0] + 2);
          v27 = v14;
          v15 = *((_QWORD *)&v31 + 1);
          for ( i = (_QWORD *)v31; i != *((_QWORD **)&v31 + 1) && *i != v14; ++i )
            ;
          if ( i == *((_QWORD **)&v31 + 1) )
          {
            if ( *((_QWORD *)&v31 + 1) == v32 )
            {
              std::vector<_LUID>::_Emplace_reallocate<_LUID const &>(&v31, *((_QWORD *)&v31 + 1), &v27);
            }
            else
            {
              **((_QWORD **)&v31 + 1) = v14;
              *((_QWORD *)&v31 + 1) += 8LL;
            }
            v17 = *(_QWORD *)(**((_QWORD **)v28[0] + 2) + 24LL);
            v24 = v17;
            if ( v17 )
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 8LL))(v17, v15);
            v27 = *((_QWORD *)this + 1);
            v18 = operator new(0x18uLL);
            v19 = (__int64)v18;
            v23 = v18;
            if ( v18 )
            {
              v18[2] = 1;
              *((_QWORD *)v18 + 2) = v27;
              _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
              *(_QWORD *)v18 = &winrt::impl::delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>,_lambda_e7d86c997206e23f331181017233859a_>::`vftable';
            }
            else
            {
              v19 = 0LL;
            }
            v27 = v19;
            v23 = 0LL;
            v25 = 0;
            v26 = 0LL;
            v20 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD **))(*(_QWORD *)v17 + 56LL))(v17, v19, &v23);
            if ( v20 < 0 )
              winrt::throw_hresult((unsigned int)v20, &v25);
            if ( v19 )
              winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v27);
            if ( v17 )
              winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v24);
            v11 = v22;
            v4 = (__int64 *)((char *)this + 104);
          }
          v21 = (_QWORD *)*((_QWORD *)this + 14);
          if ( v21 == *((_QWORD **)this + 15) )
          {
            std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
              v4,
              v21,
              v28);
          }
          else
          {
            *v21 = 0LL;
            v21[1] = 0LL;
            *v21 = v28[0];
            v21[1] = v28[1];
            *(_OWORD *)v28 = 0LL;
            *((_QWORD *)this + 14) += 16LL;
          }
        }
        if ( v28[1] )
          std::_Ref_count_base::_Decref(v28[1]);
        ++v12;
      }
      while ( v12 != v11 );
      v10 = v32;
    }
    if ( (_QWORD)v31 )
    {
      std::_Deallocate<16>(v31, (v10 - v31) & 0xFFFFFFFFFFFFFFF8uLL);
      v31 = 0LL;
      v32 = 0LL;
    }
    if ( (_QWORD)v29 )
    {
      std::_Deallocate<16>(v29, (v30 - v29) & 0xFFFFFFFFFFFFFFF8uLL);
      v29 = 0LL;
      v30 = 0LL;
    }
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v5, v6);
      std::_Deallocate<16>(v5, (v2 - v5) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x220,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)CurrentMonitors);
    if ( (_QWORD)v29 )
    {
      std::_Deallocate<16>(v29, (v30 - v29) & 0xFFFFFFFFFFFFFFF8uLL);
      v29 = 0LL;
      v30 = 0LL;
    }
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v5, v6);
      std::_Deallocate<16>(v5, (v2 - v5) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    return v8;
  }
}
