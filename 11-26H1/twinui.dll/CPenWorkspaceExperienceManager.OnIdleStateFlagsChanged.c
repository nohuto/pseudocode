/*
 * XREFs of ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPenWorkspaceExperienceManager::OnIdleStateFlagsChanged(char *a1, int a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r9
  char v6; // bl
  int v7; // r15d
  int v9; // eax
  int v10; // ebx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r8
  int v12; // eax
  int v13; // eax
  struct Windows::Foundation::Collections::IPropertySet *v14; // [rsp+38h] [rbp-19h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v15; // [rsp+40h] [rbp-11h] BYREF
  HSTRING_HEADER v16; // [rsp+48h] [rbp-9h] BYREF
  HSTRING v17; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  __int64 v19; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v4 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)a1,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u )
  {
    LODWORD(v14) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_1804700DD,
      0LL,
      v5,
      (__int64)&v14);
  }
  v6 = (a2 & 2) != 0;
  v7 = *((_DWORD *)a1 + 40);
  if ( v6 != a1[424] )
  {
    if ( (a2 & 2) == 0 )
    {
      CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)(a1 - 24));
    }
    a1[424] = v6;
    if ( v7 == 2 )
    {
      if ( !a1[584] )
      {
        CPenWorkspaceExperienceManager::SizeWindowForHome((POINT *)a1 - 3);
      }
      v15 = 0LL;
      v19 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
             v19,
             (__int64 *)&v15);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1487LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v9);
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        return (unsigned int)v10;
      }
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)off_18040AF48);
      v14 = v15;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
      v12 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v14,
              v17,
              v11,
              a1[424]);
      v10 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1491LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v17 = 0LL;
        goto LABEL_17;
      }
      v10 = CSingleViewShellExperience::Reactivate((CSingleViewShellExperience *)(a1 + 120), v17, v15, 0LL);
      if ( v10 < 0 )
      {
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  if ( (a2 & 8) != 0 && v7 == 2 && CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v13 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)(a1 - 24), 1);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1499LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  return 0LL;
}
