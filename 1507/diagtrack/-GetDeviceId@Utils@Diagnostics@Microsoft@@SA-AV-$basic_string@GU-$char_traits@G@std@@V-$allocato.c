/*
 * XREFs of ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@@@Z @ 0x180015B34
 * Callers:
 *     ?GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800242F4 (-GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_trait.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E948 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?GenerateGuidString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18000E9EC (-GenerateGuidString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013950 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::Utils::GetDeviceId(_QWORD *a1, bool *a2)
{
  LSTATUS v4; // eax
  unsigned __int64 v5; // r9
  HMODULE Library; // rbx
  FARPROC ProcAddress; // rsi
  const char *v8; // r9
  int v9; // eax
  size_t v10; // r8
  void **v11; // rax
  int v12; // eax
  void **GuidString; // rax
  int v14; // eax
  signed int LastError; // eax
  unsigned __int64 v16; // rcx
  LSTATUS v17; // eax
  LSTATUS v18; // ebx
  signed int v19; // eax
  unsigned __int64 v20; // rcx
  int v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  void **v23; // [rsp+60h] [rbp-A8h]
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  void *v27[3]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp-70h]
  unsigned __int16 v29[4]; // [rsp+A0h] [rbp-68h] BYREF
  HMODULE v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v32; // [rsp+B8h] [rbp-50h]
  IID rclsid; // [rsp+C0h] [rbp-48h] BYREF
  void *v34[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v35; // [rsp+E8h] [rbp-20h]
  _DWORD v36[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int16 v37; // [rsp+F8h] [rbp-10h]
  _BYTE Src[32]; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v26 = -2LL;
  LODWORD(v25) = 0;
  v32 = 7LL;
  v31 = 0LL;
  v29[0] = 0;
  std::wstring::assign((void **)v29, (char *)L"TreatDeviceAsXbox", 0x11uLL);
  *a2 = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v29);
  if ( v32 >= 8 )
    operator delete(*(void **)v29);
  v28 = 7LL;
  v27[2] = 0LL;
  LOWORD(v27[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              L"SOFTWARE\\Microsoft\\SQMClient",
              (const WCHAR *)L"MachineId",
              v27) >= 0
    && Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)v27) )
  {
    std::wstring::wstring(a1, v27);
  }
  else
  {
    v23 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    v4 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
    v5 = (unsigned __int16)v4 | 0x80070000;
    if ( v4 <= 0 )
      v5 = (unsigned int)v4;
    if ( (v5 & 0x80000000) != 0LL )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        4977LL,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)v5);
      __debugbreak();
    }
    Library = LoadLibraryExW(L"wpcoreutil.dll", 0LL, 0);
    *(_QWORD *)v29 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
    v30 = Library;
    if ( Library )
    {
      v36[0] = 1325302037;
      v36[1] = -1056473823;
      v37 = 14404;
      ProcAddress = GetProcAddress(Library, "GetDeviceUniqueID");
      if ( !ProcAddress )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1384,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          v8);
        __debugbreak();
      }
      memset_0(Src, 0, sizeof(Src));
      v22[0] = 32;
      v9 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, _BYTE *, int *))ProcAddress)(v36, 10LL, 1LL, Src, v22);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x138E,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)(unsigned int)v9);
      *(_QWORD *)&rclsid.Data1 = 0LL;
      *(_QWORD *)rclsid.Data4 = 0LL;
      v10 = (unsigned int)v22[0];
      if ( v22[0] > 0x10u )
        v10 = 16LL;
      memcpy_0(&rclsid, Src, v10);
      v11 = Microsoft::Diagnostics::Utils::StringFromGUID(v34, &rclsid);
      std::wstring::operator=(v27, v11);
      if ( v35 >= 8 )
        operator delete(v34[0]);
      if ( !Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)v27) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          5014LL,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x8007000BLL);
        __debugbreak();
      }
      v12 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
              (__int64)L"SOFTWARE\\Microsoft\\SQMClient",
              (const WCHAR *)L"MachineId",
              (const BYTE *)v27);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          5016LL,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)(unsigned int)v12);
        __debugbreak();
      }
    }
    else
    {
      GuidString = Microsoft::Diagnostics::Utils::GenerateGuidString(v34, 0);
      std::wstring::operator=(v27, GuidString);
      if ( v35 >= 8 )
        operator delete(v34[0]);
      v14 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
              (__int64)L"SOFTWARE\\Microsoft\\SQMClient",
              (const WCHAR *)L"MachineId",
              (const BYTE *)v27);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          5022LL,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)(unsigned int)v14);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)v27) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          5024LL,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x8007000BLL);
        __debugbreak();
      }
    }
    std::wstring::wstring(a1, v27);
    if ( Library && !FreeLibrary(Library) )
    {
      LastError = GetLastError();
      v16 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v16 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v16);
    }
    v23 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    if ( hKey )
    {
      v17 = RegCloseKey(hKey);
      v18 = v17;
      if ( v17 )
        SetLastError(v17);
      if ( v18 )
      {
        v19 = GetLastError();
        v20 = (unsigned __int16)v19 | 0x80070000;
        if ( v19 <= 0 )
          v20 = (unsigned int)v19;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v20);
        __debugbreak();
      }
      hKey = 0LL;
    }
  }
  if ( v28 >= 8 )
    operator delete(v27[0]);
  return a1;
}
