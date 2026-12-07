/*
 * XREFs of ?TryGetProcessCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z
 * Callers:
 *     ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TryGetProcessCommandLine(__int64 a1, DWORD a2)
{
  char *v3; // rbx
  const void **v4; // rax
  const void **v5; // rdi
  ULONG ProcessInformationLength; // [rsp+30h] [rbp-58h] BYREF
  void *v8[3]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-38h] BYREF

  v3 = (char *)OpenProcess(0x1000u, 0, a2);
  v8[0] = v3;
  if ( (unsigned __int64)(v3 - 1) > 0xFFFFFFFFFFFFFFFDuLL
    || (ProcessInformationLength = 0,
        NtQueryInformationProcess(v3, ProcessCommandLineInformation, 0LL, 0, &ProcessInformationLength) != STATUS_INFO_LENGTH_MISMATCH) )
  {
LABEL_8:
    std::wstring::wstring(a1);
    goto LABEL_9;
  }
  v4 = (const void **)LocalAlloc(0x40u, ProcessInformationLength);
  v5 = v4;
  v8[2] = v4;
  if ( !v4 || NtQueryInformationProcess(v3, ProcessCommandLineInformation, v4, ProcessInformationLength, 0LL) )
  {
    if ( v5 )
    {
      LocalFree(v5);
    }
    goto LABEL_8;
  }
  std::wstring::wstring((__int64)v9, v5[1], (unsigned __int64)*(unsigned __int16 *)v5 >> 1);
  std::wstring::wstring(a1, (__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v9);
  LocalFree(v5);
LABEL_9:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v8);
  return a1;
}
