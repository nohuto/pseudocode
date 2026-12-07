/*
 * XREFs of ?IsStackedPriorityToastsDisabledViaRegistryOverride@ToastSettingsHelper@@SA_NXZ
 * Callers:
 *     ?IsStackedPriorityToastsEnabled@ToastSettingsHelper@@SA_NXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0RegistryDataHelper@@QEAA@PEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ReadUInt32@RegistryDataHelper@@QEBAJPEBGIPEAI@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool ToastSettingsHelper::IsStackedPriorityToastsDisabledViaRegistryOverride(void)
{
  bool v0; // bl
  __int64 v2; // rax
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // [rsp+20h] [rbp-78h] BYREF
  RTL_SRWLOCK *v6; // [rsp+28h] [rbp-70h]
  _BYTE v7[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  AcquireSRWLockExclusive(&ToastSettingsHelper::m_regCheckLock);
  v6 = &ToastSettingsHelper::m_regCheckLock;
  if ( !ToastSettingsHelper::m_regCached )
  {
    v2 = std::wstring::wstring((__int64)v7, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications");
    RegistryDataHelper::RegistryDataHelper(&v8, v3, v2);
    v5 = 0;
    v4 = RegistryDataHelper::ReadUInt32((RegistryDataHelper *)&v8, L"DisableStackedPriorityToasts", 0, &v5);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        44LL,
        (__int64)"shellcommon\\internal\\shell\\inc\\ToastSettingsHelper.h",
        (const char *)(unsigned int)v4,
        v5);
    }
    if ( v5 )
    {
      ToastSettingsHelper::m_disabledViaRegistry = 1;
    }
    ToastSettingsHelper::m_regCached = 1;
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  v0 = ToastSettingsHelper::m_disabledViaRegistry;
  ReleaseSRWLockExclusive(&ToastSettingsHelper::m_regCheckLock);
  return v0;
}
