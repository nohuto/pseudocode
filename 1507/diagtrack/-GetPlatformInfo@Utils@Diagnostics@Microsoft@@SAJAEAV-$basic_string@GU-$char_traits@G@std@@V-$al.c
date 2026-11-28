/*
 * XREFs of ?GetPlatformInfo@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180015F54
 * Callers:
 *     ?GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800242F4 (-GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_trait.c)
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::GetPlatformInfo(void **a1, void **a2)
{
  const char *v4; // r9
  HMODULE Library; // r15
  __int64 result; // rax
  wil *v7; // rcx
  FARPROC ProcAddress; // rax
  const char *v9; // r9
  __int64 (__fastcall *v10)(unsigned int *, unsigned int *, char *, char *); // r14
  unsigned int LastErrorPreRelease; // ebx
  BOOL v12; // eax
  signed int v13; // eax
  unsigned __int64 v14; // rcx
  NTSTATUS v15; // eax
  signed int v16; // eax
  unsigned int v17; // ebx
  signed int v18; // eax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rsi
  char *v21; // rdi
  char *v22; // rbx
  NTSTATUS v23; // eax
  signed int v24; // eax
  unsigned int v25; // r14d
  signed int v26; // eax
  unsigned __int64 v27; // rcx
  char v28; // al
  signed int v29; // eax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // r8
  signed int LastError; // eax
  unsigned __int64 v33; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v35; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v36; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0);
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlConvertDeviceFamilyInfoToString");
      v10 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, char *, char *))ProcAddress;
      if ( ProcAddress )
      {
        v36 = 0;
        v35 = 0;
        v15 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD, __int64))ProcAddress)(
                &v36,
                &v35,
                0LL,
                0LL,
                -2LL);
        if ( v15 == -1073741789 || v15 >= 0 )
        {
          v20 = -1LL;
          v21 = (char *)operator new[](saturated_mul(v36, 2uLL));
          v22 = (char *)operator new[](saturated_mul(v35, 2uLL));
          v23 = v10(&v36, &v35, v21, v22);
          if ( v23 >= 0 )
          {
            if ( !v21 || (v28 = 1, !v22) )
              v28 = 0;
            if ( v28 )
            {
              if ( *(_WORD *)v21 )
              {
                v31 = -1LL;
                do
                  ++v31;
                while ( *(_WORD *)&v21[2 * v31] );
              }
              else
              {
                v31 = 0LL;
              }
              std::wstring::assign(a1, v21, v31);
              if ( *(_WORD *)v22 )
              {
                do
                  ++v20;
                while ( *(_WORD *)&v22[2 * v20] );
              }
              else
              {
                v20 = 0LL;
              }
              std::wstring::assign(a2, v22, v20);
              operator delete[](v22);
              operator delete[](v21);
              if ( !FreeLibrary(Library) )
              {
                LastError = GetLastError();
                v33 = (unsigned __int16)LastError | 0x80070000;
                if ( LastError <= 0 )
                  v33 = (unsigned int)LastError;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v33);
                __debugbreak();
              }
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x13D4,
                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                (const char *)0x80004005LL);
              operator delete[](v22);
              operator delete[](v21);
              if ( !FreeLibrary(Library) )
              {
                v29 = GetLastError();
                v30 = (unsigned __int16)v29 | 0x80070000;
                if ( v29 <= 0 )
                  v30 = (unsigned int)v29;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v30);
                __debugbreak();
              }
              result = 2147500037LL;
            }
          }
          else
          {
            v24 = RtlNtStatusToDosError(v23);
            v25 = (unsigned __int16)v24 | 0x80070000;
            if ( v24 <= 0 )
              v25 = v24;
            if ( (v25 & 0x80000000) != 0 )
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x13D2,
                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                (const char *)v25);
            operator delete[](v22);
            operator delete[](v21);
            if ( !FreeLibrary(Library) )
            {
              v26 = GetLastError();
              v27 = (unsigned __int16)v26 | 0x80070000;
              if ( v26 <= 0 )
                v27 = (unsigned int)v26;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v27);
              __debugbreak();
            }
            result = v25;
          }
        }
        else
        {
          v16 = RtlNtStatusToDosError(v15);
          v17 = (unsigned __int16)v16 | 0x80070000;
          if ( v16 <= 0 )
            v17 = v16;
          if ( (v17 & 0x80000000) != 0 )
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x13CD,
              (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
              (const char *)v17);
          if ( !FreeLibrary(Library) )
          {
            v18 = GetLastError();
            v19 = (unsigned __int16)v18 | 0x80070000;
            if ( v18 <= 0 )
              v19 = (unsigned int)v18;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v19);
            __debugbreak();
          }
          result = v17;
        }
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x13C7,
                                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                                v9);
        v12 = FreeLibrary(Library);
        LOBYTE(v7) = v12;
        if ( !v12 )
        {
          v13 = GetLastError();
          v14 = (unsigned __int16)v13 | 0x80070000;
          if ( v13 <= 0 )
            v14 = (unsigned int)v13;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v14);
          __debugbreak();
        }
        result = LastErrorPreRelease;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)0x13BC,
                 (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                 v4);
    }
  }
  catch ( ... )
  {
    v35 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13DA,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)v35);
    return v35;
  }
  return result;
}
