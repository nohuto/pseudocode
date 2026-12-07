/*
 * XREFs of _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()
 * Callers:
 *     std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_
 * Callees:
 *     ??$GetActivationFactory@UIUniversalAppModelStatics@WindowManagement@ApplicationModel@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIUniversalAppModelStatics@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$GetActivationFactory@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$GetActivationFactory@UIWindowStatics@WindowManagement@ApplicationModel@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIWindowStatics@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$query_to@UIUniversalAppModelWatcher@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIWindowWatcher@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUniversalAppModelWatcher@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CShellOnWindowManagerIDK@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UwpWindowLifecycleManager@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?ShouldMoveUWLMIntoShellProcess@UwpWindowLifecycleManagement@Shell@Internal@Windows@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()(__int64 a1)
{
  HANDLE CurrentThread; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, __int64); // rdi
  __int64 v12; // rbx
  int v13; // eax
  const WCHAR *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rcx
  bool v20; // bl
  __int64 v21; // r8
  Windows::Internal::ApplicationModel::WindowManagement *v22; // rcx
  Windows::Internal::Shell::UwpWindowLifecycleManagement *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64); // rsi
  __int64 v27; // rdi
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 (__fastcall *v32)(__int64, __int64); // rdi
  __int64 v33; // rbx
  int v34; // eax
  void *v35; // rdx
  char v36; // al
  wil::details *v37; // rcx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rax
  void *v41; // rdx
  wil::details *v42; // rcx
  int v43[14]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v46; // [rsp+68h] [rbp+10h] BYREF
  __int64 pulDeviceFamily; // [rsp+70h] [rbp+18h] BYREF
  __int64 v48; // [rsp+78h] [rbp+20h] BYREF

  CurrentThread = GetCurrentThread();
  SetThreadDescription(CurrentThread, L"WindowManager BAMO Thread Desktop");
  try
  {
    wil::CoInitializeEx(&v46);
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(_QWORD *)(v3 + 272);
    *(_QWORD *)(v3 + 272) = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = CoreUICreate(v3 + 272);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        73LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v5,
        v43[0]);
    }
    v6 = *(_QWORD *)wil::GetActivationFactory<Windows::Internal::ApplicationModel::WindowManagement::IWindowStatics>((const WCHAR *)&pulDeviceFamily);
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_QWORD *)(v7 + 168);
    *(_QWORD *)(v7 + 168) = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( pulDeviceFamily )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)pulDeviceFamily + 16LL))(pulDeviceFamily);
    }
    v9 = *(_QWORD *)(a1 + 16);
    v10 = *(_QWORD *)(v9 + 168);
    v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 48LL);
    v12 = v9 + 176;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(v9 + 176));
    v13 = v11(v10, v12);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        78LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v13,
        v43[0]);
    }
    v14 = wil::GetActivationFactory<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelStatics>((const WCHAR *)&pulDeviceFamily);
    v15 = *(_QWORD *)(a1 + 16);
    v16 = *(_QWORD *)v14;
    *(_QWORD *)v14 = 0LL;
    v17 = *(_QWORD *)(v15 + 48);
    *(_QWORD *)(v15 + 48) = v16;
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( pulDeviceFamily )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)pulDeviceFamily + 16LL))(pulDeviceFamily);
    }
    v18 = *(_QWORD *)(a1 + 16);
    v19 = *(_QWORD *)(v18 + 184);
    *(_QWORD *)(v18 + 184) = 0LL;
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IWindowWatcher,wil::err_exception_policy>::query_to<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelWatcher>(
      (_QWORD *)(v18 + 176),
      v18 + 184);
    wil::GetActivationFactory<Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleManagerStatics>((const WCHAR *)&v48);
    LODWORD(pulDeviceFamily) = 17;
    RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
    v20 = (_DWORD)pulDeviceFamily == 16;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UwpWindowLifecycleManager>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_UwpWindowLifecycleManager>::GetImpl'::`2'::impl,
      1u,
      v21);
    if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(v22) )
    {
      if ( v20 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CShellOnWindowManagerIDK>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CShellOnWindowManagerIDK>::GetImpl'::`2'::impl,
          1u,
          v24);
      }
      if ( Windows::Internal::Shell::UwpWindowLifecycleManagement::ShouldMoveUWLMIntoShellProcess(v23) )
      {
        v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 56LL))(v48);
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            88LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)(unsigned int)v39,
            v43[0]);
        }
      }
    }
    v25 = v48;
    v26 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v48 + 48LL);
    v27 = *(_QWORD *)(a1 + 16);
    v28 = *(_QWORD *)(v27 + 232);
    *(_QWORD *)(v27 + 232) = 0LL;
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = v26(v25, v27 + 232);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        90LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v29,
        v43[0]);
    }
    v30 = *(_QWORD *)(a1 + 16);
    v31 = *(_QWORD *)(v30 + 232);
    v32 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 120LL);
    v33 = v30 + 240;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(v30 + 240));
    v34 = v32(v31, v33);
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        93LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v34,
        v43[0]);
    }
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v36 = v46;
    v46 = 0;
    if ( v36 )
    {
      CoUninitialize();
    }
    if ( *(_QWORD *)a1 )
    {
      v37 = **(wil::details ***)a1;
    }
    else
    {
      v37 = 0LL;
    }
    wil::details::SetEvent(v37, v35);
  }
  catch ( ... )
  {
    v40 = std::current_exception(v43);
    __ExceptionPtrAssign(*(_QWORD *)(a1 + 32), v40);
    __ExceptionPtrDestroy((__int64)v43);
    if ( *(_QWORD *)a1 )
    {
      v42 = **(wil::details ***)a1;
    }
    else
    {
      v42 = 0LL;
    }
    wil::details::SetEvent(v42, v41);
    return;
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 272LL) + 232LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 272LL));
  if ( v38 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      110LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v38,
      v43[0]);
  }
}
