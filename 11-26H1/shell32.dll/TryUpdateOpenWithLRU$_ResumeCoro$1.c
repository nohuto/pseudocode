/*
 * XREFs of TryUpdateOpenWithLRU$_ResumeCoro$1
 * Callers:
 *     ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_STP_CAPS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShareJsonResourceHelpers::GetBestIDFromAssocHandler
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall TryUpdateOpenWithLRU__ResumeCoro_1(char *a1)
{
  __int64 v2; // rcx
  _WORD **v3; // r15
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, const PROPERTYKEY *, void **); // rbx
  void **v6; // r8
  __int64 v7; // rcx
  __int64 ticks; // r15
  __int64 v9; // rdx
  __int64 *v10; // rax

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_15;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_STP_CAPS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_STP_CAPS>::GetImpl'::`2'::impl);
        v2 = *((_QWORD *)a1 + 34);
        *((_QWORD *)a1 + 2) = v2;
        if ( v2 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        }
        ShareJsonResourceHelpers::GetBestIDFromAssocHandler((_QWORD *)a1 + 3, (__int64)(a1 + 16));
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)a1 + 2);
        if ( !*((_QWORD *)a1 + 5) )
        {
          goto LABEL_14;
        }
        v3 = (_WORD **)(a1 + 56);
        *((_QWORD *)a1 + 7) = 0LL;
        v4 = *((_QWORD *)a1 + 33);
        v5 = *(int (__fastcall **)(__int64, const PROPERTYKEY *, void **))(*(_QWORD *)v4 + 136LL);
        v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)a1 + 7);
        if ( v5(v4, &PKEY_FileExtension, v6) >= 0 && *v3 )
        {
          std::wstring::wstring((_QWORD *)a1 + 8, *v3);
          if ( *((_QWORD *)a1 + 10) )
          {
            std::wstring::wstring((_QWORD *)a1 + 15, (__int64 **)a1 + 8);
            *((_QWORD *)a1 + 30) = a1 + 120;
            *((_QWORD *)a1 + 31) = a1 + 152;
            std::vector<std::wstring>::vector<std::wstring>((char ***)a1 + 12, (__int64 ***)a1 + 30);
            `eh vector destructor iterator'(a1 + 120, 32LL, 1LL, (void (__fastcall *)(char *))std::wstring::~wstring);
            a1[152] = 0;
            *((_WORD *)a1 + 4) = 4;
            `winrt::resume_background'::`2'::awaitable::await_suspend(v7, a1);
            return;
          }
LABEL_13:
          std::wstring::_Tidy_deallocate((char **)a1 + 8);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)a1 + 7);
LABEL_14:
          std::wstring::_Tidy_deallocate((char **)a1 + 3);
        }
        else
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)a1 + 7);
          std::wstring::_Tidy_deallocate((char **)a1 + 3);
        }
LABEL_15:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x120);
        }
        break;
      case 4:
        *((_QWORD *)a1 + 20) = L"Software\\Microsoft\\Windows\\Shell\\ShareTargets\\RecentApps";
        *((_QWORD *)a1 + 21) = L"ShareHistory";
        *((_QWORD *)a1 + 22) = L"OpenWithHistory";
        *((_QWORD *)a1 + 23) = L"ConsolidatedHistory";
        *((_DWORD *)a1 + 48) = 5;
        *((_DWORD *)a1 + 49) = 3;
        *((_DWORD *)a1 + 50) = 2;
        ticks = _Xtime_get_ticks();
        std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)a1 + 3, (_QWORD *)a1 + 27);
        v10 = (__int64 *)winrt::hstring::hstring((struct winrt::impl::hstring_header **)a1 + 26, v9);
        DragTrayAppHistory::UpdateOpenWithAppsHistory<std::vector<std::wstring>>(
          (__int64)(a1 + 160),
          (__int64 ***)a1 + 12,
          v10,
          ticks);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 26);
        std::vector<std::wstring>::_Tidy((char ***)a1 + 12);
        goto LABEL_13;
      case 5:
        std::vector<std::wstring>::_Tidy((char ***)a1 + 12);
        std::wstring::_Tidy_deallocate((char **)a1 + 8);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)a1 + 7);
        std::wstring::_Tidy_deallocate((char **)a1 + 3);
        goto LABEL_15;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception();
  }
}
