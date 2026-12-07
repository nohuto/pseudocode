/*
 * XREFs of ?ShowFlyout@CNetworkExperienceManager@@UEAAJURect@Foundation@Windows@@_K@Z
 * Callers:
 *     _lambda_e29b4b5f2e56a6b31b6c15463fc9fe57_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetworkExperienceManager::ShowFlyout(
        __int64 a1,
        const struct Windows::Foundation::Rect *a2,
        int a3)
{
  const struct _tlgProvider_t *v6; // rax
  int v7; // esi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rbx
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  int v16[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = SingleViewExperienceLogging::Provider(a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v6,
      byte_180847955,
      0LL);
  }
  v7 = 4;
  *(_QWORD *)v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         v16,
         (__int64)L"Windows.Internal.ShellExperience.NetworkFlyout",
         0x2EuLL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 104) )
    {
      v7 = 18;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             v16,
             (__int64)L" ",
             1uLL);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 133LL;
        goto LABEL_8;
      }
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             v16,
             (__int64)L"LogonWebHost",
             0xCuLL);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 134LL;
        goto LABEL_8;
      }
      *(_BYTE *)(a1 + 104) = 0;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 48) + 132LL) = v7;
    v12 = *(_QWORD *)(a1 + 48);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v16);
    v14 = CSingleViewShellExperience::SetArgs((HSTRING *)(v12 + 72), (HSTRING)v13[1].Reserved.Reserved1);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1032LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
        (const char *)(unsigned int)v14);
      v11 = v9;
      v10 = 140LL;
      goto LABEL_9;
    }
    v8 = CBaseTrayFlyoutExperienceManager::ShowFlyout(*(CBaseTrayFlyoutExperienceManager **)(a1 + 48), a2, (HWND)a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_18;
    }
    v10 = 141LL;
  }
  else
  {
    v10 = 127LL;
  }
LABEL_8:
  v11 = (unsigned int)v8;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\networkexperiencemanager.cpp",
    (const char *)v11);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  return v9;
}
