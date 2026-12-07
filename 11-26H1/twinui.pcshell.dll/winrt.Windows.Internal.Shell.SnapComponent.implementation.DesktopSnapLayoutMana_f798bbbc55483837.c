/*
 * XREFs of winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 * Callers:
 *     ?LaunchSnappedWindowsInternalAsync@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AUfire_and_forget@7@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@U?$com_ptr@UIServiceProvider@@@7@AEBUCRect@Geometry@@I@Z
 * Callees:
 *     ??$_Emplace_reallocate@$$V@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH@Z
 *     ??$_Reallocate@$0A@@?$vector@HV?$allocator@H@std@@@std@@AEAAXAEA_K@Z
 *     ??$capture@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBU7@@winrt@@YA?AU?$com_ptr@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@1@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?TryLaunchWithRegisteredAumidAndSnapId@SnapLauncher@@YA_NAEBUhstring@winrt@@0H@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync_::_34_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__ResumeCoro_1(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r15
  float v9; // xmm3_4
  float v10; // xmm2_4
  void (__fastcall *v11)(_QWORD, _QWORD, __int64); // rax
  __int64 v12; // r8
  __int64 v13; // r14
  __int64 (__fastcall *v14)(__int64); // r12
  int v15; // eax
  __int64 v16; // r15
  unsigned int *j; // rsi
  __int64 v18; // rsi
  __int64 v19; // r15
  unsigned __int64 v20; // r8
  unsigned int i; // r15d
  __int64 v22; // rsi
  unsigned int v23; // r13d
  int v24; // ecx
  __int64 v25; // r12
  __int64 v26; // r9
  int v27; // eax
  _BYTE *v28; // [rsp+48h] [rbp-90h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_46;
      case 2:
        *((_QWORD *)a1 + 2) = *((_QWORD *)a1 + 28);
        winrt::capture<Windows::Internal::Shell::WindowSnapping::ISnapComponent2,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
          (_QWORD *)a1 + 3,
          (__int64 (__fastcall *)(__int64, GUID *, void *, __int64 *))IUnknown_QueryService,
          (__int64 *)a1 + 2);
        *((_QWORD *)a1 + 4) = 0LL;
        *((_QWORD *)a1 + 5) = 0LL;
        *((_QWORD *)a1 + 6) = 0LL;
        v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a1 + 26) - *((_QWORD *)a1 + 25)) >> 3);
        *((_QWORD *)a1 + 22) = v6;
        if ( v6 )
        {
          if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
          {
            std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
          }
          std::vector<int>::_Reallocate<0>((const void **)a1 + 4, (unsigned __int64 *)a1 + 22);
        }
        v7 = *((_QWORD *)a1 + 25);
        v8 = *((_QWORD *)a1 + 26);
        break;
      case 4:
        for ( i = 0; ; ++i )
        {
          v22 = *((_QWORD *)a1 + 25);
          if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)a1 + 26) - v22) >> 3) )
          {
            break;
          }
          v23 = *(_DWORD *)(*((_QWORD *)a1 + 4) + 4LL * i);
          v24 = *(_DWORD *)(v22 + 40LL * i);
          if ( v24 )
          {
            if ( v24 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                536LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
                a4);
            }
            v25 = v22 + 40LL * i;
            if ( SnapLauncher::TryLaunchWithRegisteredAumidAndSnapId(
                   (SnapLauncher *)(v25 + 8),
                   (const struct winrt::hstring *)(v22 + 16 + 40LL * i),
                   (const struct winrt::hstring *)v23) )
            {
              LOBYTE(v26) = *(_DWORD *)(v22 + 40LL * i) == 1;
              v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 3) + 96LL))(
                      *((_QWORD *)a1 + 3),
                      v23,
                      a1[60],
                      v26);
              if ( v27 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  541LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
                  (const char *)(unsigned int)v27);
              }
            }
            else
            {
              *((_QWORD *)a1 + 16) = 0LL;
              winrt::hstring::operator=((volatile signed __int32 **)a1 + 16, (__int64 *)(v25 + 8));
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 120LL))(
                *((_QWORD *)a1 + 3),
                *((_QWORD *)a1 + 16),
                a1[60]);
              wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)a1 + 16);
            }
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              532LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
              (const char *)0x80004001LL);
          }
        }
        std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((void **)a1 + 4);
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
        }
        goto LABEL_46;
      case 5:
        std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((void **)a1 + 4);
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
        }
        goto LABEL_46;
      default:
        __debugbreak();
        return;
    }
    while ( 1 )
    {
      if ( v7 == v8 )
      {
        v20 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a1 + 26) - *((_QWORD *)a1 + 25)) >> 3);
        if ( v20 != (__int64)(*((_QWORD *)a1 + 5) - *((_QWORD *)a1 + 4)) >> 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            504LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
            v5);
        }
        *((_BYTE *)a1 + 120) = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(
          (__int64)retaddr,
          (void (*)(void *, void *))a1,
          (void *)v20);
        return;
      }
      v9 = *(float *)(v7 + 28);
      v10 = *(float *)(v7 + 24);
      *(_OWORD *)(a1 + 18) = 0LL;
      *((float *)a1 + 18) = (float)(int)v10;
      *((float *)a1 + 19) = (float)(int)v9;
      *((float *)a1 + 20) = (float)((int)(float)(v10 + *(float *)(v7 + 32)) - (int)v10);
      *((float *)a1 + 21) = (float)((int)(float)(v9 + *(float *)(v7 + 36)) - (int)v9);
      *(_OWORD *)(a1 + 14) = *(_OWORD *)(a1 + 18);
      if ( *(_DWORD *)v7 == 1 )
      {
        *((_QWORD *)a1 + 11) = 0LL;
        winrt::hstring::operator=((volatile signed __int32 **)a1 + 11, (__int64 *)(v7 + 8));
        v11 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 3) + 104LL);
        v12 = a1[60];
        *((_OWORD *)a1 + 9) = *(_OWORD *)(a1 + 14);
        v11(*((_QWORD *)a1 + 3), *((_QWORD *)a1 + 11), v12);
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)a1 + 11);
      }
      v13 = *((_QWORD *)a1 + 3);
      v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL);
      v28 = (_BYTE *)*((_QWORD *)a1 + 5);
      if ( v28 == *((_BYTE **)a1 + 6) )
      {
        std::vector<int>::_Emplace_reallocate<>((_QWORD *)a1 + 4, v28);
      }
      else
      {
        **((_DWORD **)a1 + 5) = 0;
        *((_QWORD *)a1 + 5) += 4LL;
      }
      *((_OWORD *)a1 + 10) = *(_OWORD *)(a1 + 14);
      v15 = v14(v13);
      if ( v15 < 0 )
      {
        break;
      }
      v7 += 40LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      474LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)(unsigned int)v15);
    v16 = *((_QWORD *)a1 + 5) - 4LL;
    *((_QWORD *)a1 + 5) = v16;
    for ( j = (unsigned int *)*((_QWORD *)a1 + 4); j != (unsigned int *)v16; ++j )
    {
      *((_OWORD *)a1 + 6) = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 80LL))(*((_QWORD *)a1 + 3), *j);
    }
    v18 = *((_QWORD *)a1 + 25);
    v19 = *((_QWORD *)a1 + 26);
    while ( v18 != v19 )
    {
      if ( *(_DWORD *)v18 == 1 )
      {
        *((_QWORD *)a1 + 14) = 0LL;
        winrt::hstring::operator=((volatile signed __int32 **)a1 + 14, (__int64 *)(v18 + 8));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 120LL))(
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 14),
          a1[60]);
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)a1 + 14);
      }
      v18 += 40LL;
    }
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((void **)a1 + 4);
    if ( *((_QWORD *)a1 + 3) )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
    }
LABEL_46:
    winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync_::_34_::_parameters_::__parameters_((__int64)(a1 + 50));
    if ( *((_WORD *)a1 + 5) )
    {
      operator delete(a1, (const struct std::nothrow_t *)0x100);
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
