/*
 * XREFs of ?GetAppDisplayName@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAppDisplayName@PEBGPEBG@AppUsageTelemetry@@SAX$$QEAPEBG0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::GetAppDisplayName(
        RTL_SRWLOCK *this,
        HSTRING a2,
        HSTRING *a3)
{
  PCWSTR StringRawBuffer; // rdx
  __int64 v6; // r8
  PVOID Ptr; // rcx
  char *v8; // r8
  __int64 v9; // rax
  const WCHAR *p_sourceString; // rcx
  HRESULT String; // eax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  const WCHAR *v15; // [rsp+20h] [rbp-88h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-80h] BYREF
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-78h] BYREF
  __int128 sourceString; // [rsp+38h] [rbp-70h] BYREF
  UINT32 length; // [rsp+48h] [rbp-60h]
  unsigned __int64 v20; // [rsp+50h] [rbp-58h]
  char v21[24]; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-38h]
  _BYTE v23[32]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  Windows::Internal::FamilySafety::AppLimits::ToLowerCase((__int64)v21, (__int64)StringRawBuffer);
  std::wstring::wstring((__int64)&sourceString);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v17, this + 18);
  Ptr = this[17].Ptr;
  if ( Ptr )
  {
    v8 = v21;
    if ( v22 > 7 )
    {
      v8 = *(char **)v21;
    }
    v9 = (*(__int64 (__fastcall **)(PVOID, _BYTE *, char *))(*(_QWORD *)Ptr + 88LL))(Ptr, v23, v8);
    std::wstring::operator=(&sourceString, v9);
    std::wstring::_Tidy_deallocate((__int64)v23);
  }
  else
  {
    std::wstring::operator=((char *)&sourceString, v21, v6);
  }
  p_sourceString = (const WCHAR *)&sourceString;
  if ( v20 > 7 )
  {
    p_sourceString = (const WCHAR *)sourceString;
  }
  String = WindowsCreateString(p_sourceString, length, a3);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      242LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)String,
      (int)v15);
  }
  v12 = (const WCHAR *)&sourceString;
  if ( v20 > 7 )
  {
    v12 = (const WCHAR *)sourceString;
  }
  v15 = v12;
  v13 = (const WCHAR *)v21;
  if ( v22 > 7 )
  {
    v13 = *(const WCHAR **)v21;
  }
  v16 = v13;
  AppUsageTelemetry::GetAppDisplayName<unsigned short const *,unsigned short const *>(&v16, &v15);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
  std::wstring::_Tidy_deallocate((__int64)&sourceString);
  std::wstring::_Tidy_deallocate((__int64)v21);
  return 0LL;
}
