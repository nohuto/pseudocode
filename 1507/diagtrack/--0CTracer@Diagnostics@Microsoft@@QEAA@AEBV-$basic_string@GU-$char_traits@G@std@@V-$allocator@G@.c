/*
 * XREFs of ??0CTracer@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V34@@Z @ 0x180083CB0
 * Callers:
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4 (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000BA50 (-GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
BSTR *__fastcall Microsoft::Diagnostics::CTracer::CTracer(BSTR *a1, GUID *a2, __int64 a3)
{
  GUID *v4; // rsi
  _QWORD *v6; // r12
  const OLECHAR *v7; // rbx
  BSTR v8; // rax
  HMODULE Library; // rbx
  HMODULE v10; // rcx
  signed int LastError; // eax
  unsigned __int64 v12; // rcx
  HMODULE v13; // rcx
  FARPROC ProcAddress; // rax
  const char *v15; // r9
  FARPROC v16; // rax
  int v17; // eax
  __int64 v18; // rdi
  int v19; // eax
  const WCHAR *v20; // rcx
  const GUID *v21; // r8
  const GUID *v22; // r9
  wil *v23; // rcx
  const GUID *v24; // rcx
  __int64 v25; // rax
  TraceLoggingHProvider v26; // rcx
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  const struct _TlgProvider_t *v29; // rcx
  const GUID *v30; // rdx
  __int64 v31; // rax
  LPCWSTR *v32; // rdx
  __int64 v33; // rax
  const OLECHAR *v34; // rcx
  OLECHAR *v35; // rbx
  unsigned int v37; // eax
  _QWORD v38[4]; // [rsp+40h] [rbp-C8h] BYREF
  LPCWSTR lpPathName[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h]
  unsigned __int64 v41; // [rsp+78h] [rbp-90h]
  void *Src[4]; // [rsp+80h] [rbp-88h] BYREF
  const GUID *v43; // [rsp+A0h] [rbp-68h]
  int v44; // [rsp+A8h] [rbp-60h]
  int v45; // [rsp+ACh] [rbp-5Ch]
  const struct _TlgProvider_t *v46; // [rsp+B0h] [rbp-58h]
  __int64 v47; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v38[2] = -2LL;
  v4 = a2;
  v38[1] = a1;
  v38[3] = a3;
  *a1 = 0LL;
  *((_BYTE *)a1 + 8) = 0;
  a1[2] = (BSTR)&Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  a1[3] = 0LL;
  v6 = a1 + 5;
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  try
  {
    if ( *(_QWORD *)a2[1].Data4 < 8uLL )
      v7 = (const OLECHAR *)a2;
    else
      v7 = *(const OLECHAR **)&a2->Data1;
    if ( v7 != *a1 )
    {
      SysFreeString(*a1);
      if ( v7 )
      {
        v8 = SysAllocString(v7);
        *a1 = v8;
        if ( !v8 )
          ATL::AtlThrowImpl(-2147024882);
      }
      else
      {
        *a1 = 0LL;
      }
    }
    Library = LoadLibraryExW(L"windowsperformancerecordercontrol.dll", 0LL, 0);
    v10 = (HMODULE)a1[3];
    if ( Library != v10 )
    {
      if ( v10 )
      {
        if ( !FreeLibrary(v10) )
        {
          LastError = GetLastError();
          v12 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v12 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
          __debugbreak();
        }
        a1[3] = 0LL;
      }
      a1[3] = (BSTR)Library;
    }
    v13 = (HMODULE)a1[3];
    if ( !v13 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x58,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)retaddr);
    ProcAddress = GetProcAddress(v13, "WPRCCreateInstanceUnderInstanceName");
    a1[4] = (BSTR)ProcAddress;
    if ( !ProcAddress )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x5B,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        v15);
    v16 = GetProcAddress((HMODULE)a1[3], "WPRCDisableBuiltinProfiles");
    if ( v16 )
    {
      v17 = ((__int64 (__fastcall *)(FARPROC))v16)(v16);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          98LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v17);
    }
    v18 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = ((__int64 (__fastcall *)(BSTR, GUID *, _QWORD, __int64, GUID *, _QWORD *))a1[4])(
            *a1,
            &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
            0LL,
            1LL,
            &GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205,
            v6);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        108LL,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v19);
    v41 = 7LL;
    v40 = 0LL;
    LOWORD(lpPathName[0]) = 0;
    std::wstring::assign((void **)lpPathName, (void **)a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( !v40 )
    {
      Microsoft::Diagnostics::Utils::GetUtcTemporaryPath(Src);
      std::wstring::append(Src, L"DiagTrackTraceSlot_");
      std::wstring::append((_WORD **)Src, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::operator=((void **)lpPathName, Src);
      if ( Src[3] >= (void *)8 )
        operator delete(Src[0]);
    }
    v20 = (const WCHAR *)lpPathName;
    if ( v41 >= 8 )
      v20 = lpPathName[0];
    if ( CreateDirectoryW(v20, 0LL) || GetLastError() == 183 )
    {
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x100000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
      {
        if ( *(_QWORD *)v4[1].Data4 >= 8uLL )
          v4 = *(GUID **)&v4->Data1;
        v29 = (const struct _TlgProvider_t *)&psz;
        v30 = &psz;
        LODWORD(v31) = 0;
        if ( v4 )
        {
          v30 = v4;
          v31 = -1LL;
          do
            ++v31;
          while ( *((_WORD *)&v4->Data1 + v31) );
        }
        v43 = v30;
        v44 = 2 * v31 + 2;
        v45 = 0;
        v32 = lpPathName;
        if ( v41 >= 8 )
          v32 = (LPCWSTR *)lpPathName[0];
        LODWORD(v33) = 0;
        if ( v32 )
        {
          v29 = (const struct _TlgProvider_t *)v32;
          v33 = -1LL;
          do
            ++v33;
          while ( *((_WORD *)v32 + v33) );
        }
        v46 = v29;
        v47 = (unsigned int)(2 * v33 + 2);
        TlgWrite(v29, &unk_1801126DC, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)lpPathName);
      v34 = (const OLECHAR *)lpPathName;
      if ( v41 >= 8 )
        v34 = lpPathName[0];
      if ( v34 )
      {
        v35 = SysAllocString(v34);
        v38[0] = v35;
        if ( !v35 )
          ATL::AtlThrowImpl(-2147024882);
      }
      else
      {
        v35 = 0LL;
        v38[0] = 0LL;
      }
      (*(void (__fastcall **)(_QWORD, OLECHAR *))(*(_QWORD *)*v6 + 152LL))(*v6, v35);
      SysFreeString(v35);
    }
    else if ( (unsigned int)dword_180143610 > 4
           && (qword_180143620 & 0x100000) != 0
           && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
    {
      if ( *(_QWORD *)v4[1].Data4 >= 8uLL )
        v4 = *(GUID **)&v4->Data1;
      v24 = &psz;
      LODWORD(v25) = 0;
      if ( v4 )
      {
        v24 = v4;
        v25 = -1LL;
        do
          ++v25;
        while ( *((_WORD *)&v4->Data1 + v25) );
      }
      v43 = v24;
      v44 = 2 * v25 + 2;
      v45 = 0;
      LODWORD(v38[0]) = GetLastError();
      v46 = (const struct _TlgProvider_t *)v38;
      v47 = 4LL;
      TlgWrite(v26, &unk_18011268F, v27, v28, 4u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    if ( v41 >= 8 )
      operator delete((void *)lpPathName[0]);
  }
  catch ( ... )
  {
    v37 = wil::ResultFromCaughtException(v23);
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0x24u,
      0x5DCu,
      v37,
      3u,
      L"CTracer::Initialize() failed");
    throw;
  }
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    operator delete(*(void **)a3);
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_WORD *)a3 = 0;
  return a1;
}
