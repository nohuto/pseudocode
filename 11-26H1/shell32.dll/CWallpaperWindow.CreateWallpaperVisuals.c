/*
 * XREFs of ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 * Callers:
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LUID@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z
 *     ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CWallpaperWindow::CreateWallpaperVisuals(CWallpaperWindow *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // r15
  _QWORD *v7; // rsi
  __int64 v8; // r13
  int CurrentMonitors; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // rbx
  _QWORD *v14; // r12
  unsigned __int128 v15; // kr00_16
  __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *i; // r8
  __int64 v19; // rbx
  _DWORD *v20; // rax
  __int64 v21; // r15
  signed int v22; // eax
  __int64 v23; // r8
  _QWORD *v24; // rdx
  _QWORD *v25; // [rsp+20h] [rbp-89h] BYREF
  _DWORD *v26; // [rsp+28h] [rbp-81h] BYREF
  __int64 v27; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-71h] BYREF
  __int128 v29; // [rsp+40h] [rbp-69h]
  __int64 v30; // [rsp+50h] [rbp-59h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int128 v32; // [rsp+68h] [rbp-41h] BYREF
  __int64 v33; // [rsp+78h] [rbp-31h]
  __int128 v34; // [rsp+80h] [rbp-29h] BYREF
  __int64 v35; // [rsp+90h] [rbp-19h]
  __int128 v36; // [rsp+98h] [rbp-11h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v36 = 0LL;
  v4 = 0LL;
  v37 = 0LL;
  v5 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 12,
         &v25,
         a3);
  winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(v5);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v25);
  v6 = (__int64 *)((char *)this + 104);
  if ( (__int128 *)((char *)this + 104) == &v36 )
  {
    v8 = *((_QWORD *)&v36 + 1);
    v7 = (_QWORD *)v36;
  }
  else
  {
    v7 = (_QWORD *)*v6;
    *v6 = 0LL;
    *(_QWORD *)&v36 = v7;
    v8 = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)&v36 + 1) = v8;
    v4 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    v37 = v4;
  }
  v32 = 0LL;
  v33 = 0LL;
  CurrentMonitors = Composition::GetCurrentMonitors(*((_QWORD *)this + 8), (__int64)&v32);
  v10 = CurrentMonitors;
  if ( CurrentMonitors >= 0 )
  {
    v34 = 0LL;
    v12 = 0LL;
    v35 = 0LL;
    v13 = (_QWORD *)*((_QWORD *)&v32 + 1);
    v15 = v32;
    v25 = (_QWORD *)(v15 >> 64);
    v14 = (_QWORD *)v15;
    if ( (_QWORD)v32 != *((_QWORD *)&v32 + 1) )
    {
      do
      {
        *(_OWORD *)v31 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, std::_Ref_count_base **))(**((_QWORD **)this + 7) + 48LL))(
               *((_QWORD *)this + 7),
               *v14,
               v31) >= 0 )
        {
          v16 = ***((_QWORD ***)v31[0] + 2);
          v30 = v16;
          v17 = *((_QWORD *)&v34 + 1);
          for ( i = (_QWORD *)v34; i != *((_QWORD **)&v34 + 1) && *i != v16; ++i )
          {
            ;
          }
          if ( i == *((_QWORD **)&v34 + 1) )
          {
            if ( *((_QWORD *)&v34 + 1) == v35 )
            {
              std::vector<_LUID>::_Emplace_reallocate<_LUID const &>((__int64)&v34, *((char **)&v34 + 1), &v30);
            }
            else
            {
              **((_QWORD **)&v34 + 1) = v16;
              *((_QWORD *)&v34 + 1) += 8LL;
            }
            v19 = *(_QWORD *)(**((_QWORD **)v31[0] + 2) + 24LL);
            v27 = v19;
            if ( v19 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 8LL))(v19, v17);
            }
            v30 = *((_QWORD *)this + 1);
            v20 = operator new(0x18uLL);
            v21 = (__int64)v20;
            v26 = v20;
            if ( v20 )
            {
              v20[2] = 1;
              *((_QWORD *)v20 + 2) = v30;
              _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
              *(_QWORD *)v20 = &winrt::impl::delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>,_lambda_e7d86c997206e23f331181017233859a_>::`vftable';
            }
            else
            {
              v21 = 0LL;
            }
            v30 = v21;
            v26 = 0LL;
            v28 = 0;
            v29 = 0LL;
            v22 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD **))(*(_QWORD *)v19 + 56LL))(v19, v21, &v26);
            if ( v22 < 0 )
            {
              winrt::throw_hresult(v22, &v28, v23);
            }
            if ( v21 )
            {
              winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v30);
            }
            if ( v19 )
            {
              winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v27);
            }
            v13 = v25;
            v6 = (__int64 *)((char *)this + 104);
          }
          v24 = (_QWORD *)*((_QWORD *)this + 14);
          if ( v24 == *((_QWORD **)this + 15) )
          {
            std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
              v6,
              v24,
              v31);
          }
          else
          {
            *v24 = 0LL;
            v24[1] = 0LL;
            *v24 = v31[0];
            v24[1] = v31[1];
            *(_OWORD *)v31 = 0LL;
            *((_QWORD *)this + 14) += 16LL;
          }
        }
        if ( v31[1] )
        {
          std::_Ref_count_base::_Decref(v31[1]);
        }
        ++v14;
      }
      while ( v14 != v13 );
      v12 = v35;
    }
    if ( (_QWORD)v34 )
    {
      std::_Deallocate<16>((_QWORD *)v34, (const struct std::nothrow_t *)((v12 - v34) & 0xFFFFFFFFFFFFFFF8uLL));
      v34 = 0LL;
      v35 = 0LL;
    }
    if ( (_QWORD)v32 )
    {
      std::_Deallocate<16>((_QWORD *)v32, (const struct std::nothrow_t *)((v33 - v32) & 0xFFFFFFFFFFFFFFF8uLL));
      v32 = 0LL;
      v33 = 0LL;
    }
    if ( v7 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v7, v8);
      std::_Deallocate<16>(v7, (const struct std::nothrow_t *)((v4 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      544LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)CurrentMonitors);
    if ( (_QWORD)v32 )
    {
      std::_Deallocate<16>((_QWORD *)v32, (const struct std::nothrow_t *)((v33 - v32) & 0xFFFFFFFFFFFFFFF8uLL));
      v32 = 0LL;
      v33 = 0LL;
    }
    if ( v7 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v7, v8);
      std::_Deallocate<16>(v7, (const struct std::nothrow_t *)((v4 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return v10;
  }
}
