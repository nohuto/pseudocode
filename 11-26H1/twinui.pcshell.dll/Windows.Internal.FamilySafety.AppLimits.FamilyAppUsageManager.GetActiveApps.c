/*
 * XREFs of ?GetActiveApps@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActiveAppsCount@_K@AppUsageTelemetry@@SAX$$QEA_K@Z
 *     ??$CreateExternalVector@PEAUHSTRING__@@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEAPEAU?$IVector@PEAUHSTRING__@@@234@@ZPEAPEAV?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@1234@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::GetActiveApps(
        RTL_SRWLOCK *a1,
        _QWORD *a2)
{
  int v4; // eax
  PVOID Ptr; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID); // r15
  const WCHAR *v12; // rax
  PVOID Reserved1; // rdx
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v19[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v20; // [rsp+28h] [rbp-70h] BYREF
  __int64 v21; // [rsp+30h] [rbp-68h] BYREF
  RTL_SRWLOCK *v22; // [rsp+38h] [rbp-60h] BYREF
  __int64 v23; // [rsp+40h] [rbp-58h] BYREF
  __int64 v24; // [rsp+48h] [rbp-50h]
  HSTRING_HEADER v25; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a2 = 0LL;
  v20 = 0LL;
  v4 = Windows::Foundation::Collections::Internal::detail::CreateExternalVector<HSTRING__ *,Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>(
         (__int64)a1,
         &v20);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      128LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)v4,
      v19[0]);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v22, a1 + 18);
  Ptr = a1[17].Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 48LL))(Ptr, &v23);
    v6 = v23;
    v7 = v23;
    v8 = v24;
    v9 = v24;
    v10 = v20;
    while ( v7 != v9 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v10 + 104LL);
      v12 = (const WCHAR *)v7;
      if ( *(_QWORD *)(v7 + 24) > 7uLL )
      {
        v12 = *(const WCHAR **)v7;
      }
      v21 = (__int64)v12;
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)&v21)[1].Reserved.Reserved1;
      v14 = v11(v10, Reserved1);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          136LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
          (const char *)(unsigned int)v14,
          v19[0]);
      }
      v7 += 32LL;
      v8 = v24;
      v6 = v23;
    }
    v21 = (v8 - v6) >> 5;
    AppUsageTelemetry::ActiveAppsCount<unsigned __int64>((int *)&v21);
    std::vector<std::wstring>::_Tidy((__int64)&v23);
  }
  else
  {
    v10 = v20;
  }
  *(_QWORD *)v19 = 0LL;
  v15 = *(_QWORD *)v10;
  *(_QWORD *)v19 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, int *))(v15 + 64))(v10, v19);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      143LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)v16,
      v19[0]);
  }
  v17 = *(_QWORD *)v19;
  *(_QWORD *)v19 = 0LL;
  *a2 = v17;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v19);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  return 0LL;
}
