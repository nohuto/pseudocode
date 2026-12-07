/*
 * XREFs of ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z
 * Callers:
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z
 *     ?OnViewCreatedViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UEAAJH@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$CreateExternalVector@PEAUHSTRING__@@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEAPEAU?$IVector@PEAUHSTRING__@@@234@@ZPEAPEAV?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@1234@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetTargetWindowRect@GamingOverlayExperienceManager@@UEAAJ_KPEAH111@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingOverlayExperienceManager::GetDisplayMonitors(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  HWND v7; // rdx
  __int64 *v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  _QWORD *v16; // rsi
  _QWORD *v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, PVOID); // r14
  HSTRING_HEADER *v20; // rax
  int v21[2]; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+38h] [rbp-38h] BYREF
  int v23; // [rsp+3Ch] [rbp-34h] BYREF
  int v24[2]; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v25; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( a2 )
  {
    *(_QWORD *)(a1 + 1416) = a2;
  }
  v7 = *(HWND *)(a1 + 1416);
  if ( v7 )
  {
    v23 = 0;
    v21[0] = 0;
    v22 = 0;
    v24[0] = 0;
    if ( (int)GamingOverlayExperienceManager::GetTargetWindowRect(
                (GamingOverlayExperienceManager *)a1,
                v7,
                &v23,
                v21,
                &v22,
                v24) < 0 )
    {
      *(_QWORD *)(a1 + 1404) = 0LL;
    }
    else
    {
      *(_DWORD *)(a1 + 1404) = (v22 + v23) / 2;
      *(_DWORD *)(a1 + 1408) = (v24[0] + v21[0]) / 2;
    }
  }
  v8 = (__int64 *)(a1 + 1360);
  v9 = *(_QWORD *)(a1 + 1368);
  if ( *(_QWORD *)(a1 + 1360) != v9 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(*v8, v9);
    *(_QWORD *)(a1 + 1368) = *(_QWORD *)(a1 + 1360);
  }
  std::wstring::wstring((__int64)&v25, (__int64)L"game");
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64 *)(a1 + 1360), (__int64)&v25);
  std::wstring::_Tidy_deallocate((__int64)&v25);
  if ( !EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)GamingOverlayExperienceManager::MonitorEnumProc, a1 - 136) )
  {
    v10 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2716LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x80004005LL);
    return v10;
  }
  if ( a4 )
  {
    *a4 = *(_DWORD *)(a1 + 1384);
  }
  if ( a3 )
  {
    *(_QWORD *)v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
    v13 = Windows::Foundation::Collections::Internal::detail::CreateExternalVector<HSTRING__ *,Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>(
            v12,
            (__int64 *)v21);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 2727LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
      return v10;
    }
    v15 = (_QWORD *)*v8;
    v16 = (_QWORD *)v8[1];
    while ( v15 != v16 )
    {
      v17 = v15;
      v18 = *(_QWORD *)v21;
      v19 = *(__int64 (__fastcall **)(__int64, PVOID))(**(_QWORD **)v21 + 104LL);
      if ( v15[3] > 7uLL )
      {
        v17 = (_QWORD *)*v15;
      }
      *(_QWORD *)v24 = v17;
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)v24);
      v13 = v19(v18, v20[1].Reserved.Reserved1);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 2731LL;
        goto LABEL_25;
      }
      v15 += 4;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v21 + 64LL))(*(_QWORD *)v21, a3);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 2734LL;
      goto LABEL_25;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  }
  return 0LL;
}
