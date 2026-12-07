/*
 * XREFs of ?_OnViewEvent@CortanaSharedExperienceManager@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_OnViewEventHandler@CortanaSharedExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$CortanaExperienceManager_SuspensionAllowedByApp@AEA_N@CortanaProactiveTelemetry@@SAXAEA_N@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_CancelDeferredSuspensionTimer@CortanaSharedExperienceManager@@AEAAJXZ
 *     ?_IsViewVisible@CortanaSharedExperienceManager@@AEAA_NXZ
 *     ?_StartDeferredSuspensionTimer@CortanaSharedExperienceManager@@AEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CortanaExperienceManager_ShellSearchReadyEventSet@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAAXXZ
 *     ?CortanaExperienceManager_SuspensionDisabled@CortanaProactiveTelemetry@@SAXXZ
 *     ?GetStringWithDefault@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA?AVHString@Wrappers@WRL@Microsoft@@PEAUHSTRING__@@PEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CortanaSharedExperienceManager::_OnViewEvent(
        CortanaSharedExperienceManager *this,
        Microsoft::WRL::Wrappers::Details *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  HSTRING_HEADER *v6; // rax
  HSTRING v7; // r8
  Windows::Internal::ShellHelpers::PropertySetHelper *v8; // rbx
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // ebx
  bool *v12; // rbx
  __int64 v13; // rcx
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r9
  HSTRING_HEADER *v20; // rax
  HSTRING v21; // r8
  Windows::Internal::ShellHelpers::PropertySetHelper *v22; // rbx
  HSTRING_HEADER *v23; // rax
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, SID *, GUID *, __int64 *); // rbx
  int v26; // eax
  __int64 v27; // rdx
  _BYTE v29[8]; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING_HEADER v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v35[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  string = (HSTRING)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::Start<unsigned short const *>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v35,
    (const unsigned __int16 **)&string);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&off_1807A36C0);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a2, (HSTRING)v6[1].Reserved.Reserved1, v7) )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&off_1807A36B8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a2,
                          (HSTRING)v14[1].Reserved.Reserved1,
                          v15) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 80LL))(*((_QWORD *)this + 62));
      SetExistingEvent(L"ShellSearchReadyEvent");
      CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::CortanaExperienceManager_ShellSearchReadyEventSet((CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v35);
      v17 = SingleViewExperienceLogging::Provider(v16);
      if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x200000000000LL) )
      {
        string = (HSTRING)L"Windows.Internal.ShellExperience.Cortana";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v18,
          byte_18083B192,
          0LL,
          v19,
          (const WCHAR **)&string);
      }
      goto LABEL_21;
    }
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&off_1807A36C8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a2,
                          (HSTRING)v20[1].Reserved.Reserved1,
                          v21) )
    {
      v22 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
              a3);
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&off_1807A36B0);
      Windows::Internal::ShellHelpers::PropertySetHelper::GetStringWithDefault(
        v22,
        &string,
        (HSTRING)v23[1].Reserved.Reserved1,
        0LL);
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      v31 = 0LL;
      v24 = *((_QWORD *)this + 51);
      v25 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v26 = v25(v24, &SID_ImmersiveLauncher, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &v31);
      v11 = v26;
      if ( v26 < 0 )
      {
        v27 = 1219LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_22;
      }
      v26 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v31 + 32LL))(v31, string);
      v11 = v26;
      if ( v26 < 0 )
      {
        v27 = 1220LL;
        goto LABEL_17;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      WindowsDeleteString(string);
    }
LABEL_21:
    wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v35);
    v11 = 0;
    goto LABEL_22;
  }
  v29[0] = 0;
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
         a3);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&off_1807A36A8);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
          v8,
          (__int64)v9[1].Reserved.Reserved1,
          v10,
          v29);
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  if ( v11 >= 0 )
  {
    v12 = (bool *)this + 536;
    if ( *((_BYTE *)this + 536) != (v29[0] != 0) )
    {
      *v12 = v29[0] != 0;
      CortanaProactiveTelemetry::CortanaExperienceManager_SuspensionAllowedByApp<bool &>((char *)this + 536);
      if ( *v12 )
      {
        if ( !CortanaSharedExperienceManager::_IsViewVisible(this) )
        {
          CortanaSharedExperienceManager::_StartDeferredSuspensionTimer((_TP_TIMER **)this);
        }
      }
      else
      {
        CortanaSharedExperienceManager::_CancelDeferredSuspensionTimer((_TP_TIMER **)this);
        if ( !CortanaSharedExperienceManager::_IsViewVisible(this) )
        {
          CortanaProactiveTelemetry::CortanaExperienceManager_SuspensionDisabled(v13);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 88LL))(*((_QWORD *)this + 62));
        }
      }
    }
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1169LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_22:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v35);
  return (unsigned int)v11;
}
