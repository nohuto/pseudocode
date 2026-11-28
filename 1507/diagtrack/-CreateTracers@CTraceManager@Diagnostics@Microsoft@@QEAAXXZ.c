/*
 * XREFs of ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4
 * Callers:
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800801A4 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081B20 (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180082A04 (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082B04 (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??0CTracer@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V34@@Z @ 0x180083CB0 (--0CTracer@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084208 (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::CTraceManager::CreateTracers(LPCRITICAL_SECTION lpCriticalSection)
{
  char v2; // r14
  unsigned int RegistryKeyString; // eax
  char v4; // cl
  unsigned int v5; // eax
  char v6; // cl
  void *v7; // rbx
  __int64 v8; // r13
  Microsoft::Diagnostics::CTracer *v9; // rbx
  void *v10; // rdi
  __int64 v11; // r12
  Microsoft::Diagnostics::CTracer *v12; // rdi
  Microsoft::Diagnostics::CTracer **p_SpinCount; // r15
  Microsoft::Diagnostics::CTracer *v14; // r14
  Microsoft::Diagnostics::CTracer **v15; // r15
  Microsoft::Diagnostics::CTracer *v16; // r14
  __int64 v17; // [rsp+30h] [rbp-D8h] BYREF
  void *v18; // [rsp+38h] [rbp-D0h] BYREF
  void *v19[4]; // [rsp+40h] [rbp-C8h] BYREF
  void *v20[5]; // [rsp+60h] [rbp-A8h] BYREF
  char v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  void *v23[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v25; // [rsp+B0h] [rbp-58h]
  void *v26[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v27; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v28; // [rsp+D0h] [rbp-38h]
  void *v29[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v31; // [rsp+F0h] [rbp-18h]
  void *v32[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v33; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v22 = -2LL;
  v2 = 0;
  if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
  {
    v20[4] = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    v21 = 1;
    if ( !LOBYTE(lpCriticalSection[1].OwningThread) )
    {
      v31 = 7LL;
      v30 = 0LL;
      LOWORD(v29[0]) = 0;
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(v26[0]) = 0;
      RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
                            (const WCHAR *)L"alternativeTracePath",
                            v29);
      if ( (int)(RegistryKeyString + 0x80000000) < 0 || (v4 = 0, RegistryKeyString == -2147024894) )
        v4 = 1;
      if ( !v4 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          144LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)RegistryKeyString);
        __debugbreak();
      }
      v5 = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
             (const WCHAR *)L"aotTracePath",
             v26);
      if ( ((v5 + 0x80000000) & 0x80000000) != 0 || (v6 = 0, v5 == -2147024894) )
        v6 = 1;
      if ( !v6 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          147LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)v5);
        __debugbreak();
      }
      v7 = operator new(0x40uLL);
      v17 = (__int64)v7;
      if ( v7 )
      {
        v25 = 7LL;
        v24 = 0LL;
        LOWORD(v23[0]) = 0;
        std::wstring::assign(v23, (char *)L"DiagTrackAlternativeLogger", aDiagtrackalter[0] != 0 ? 0x1A : 0);
        v2 = 1;
        v19[3] = (void *)7;
        v19[2] = 0LL;
        LOWORD(v19[0]) = 0;
        std::wstring::assign(v19, v29, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v8 = Microsoft::Diagnostics::CTracer::CTracer(v7, v23, v19);
      }
      else
      {
        v8 = 0LL;
      }
      v9 = (Microsoft::Diagnostics::CTracer *)v8;
      v17 = v8;
      if ( (v2 & 1) != 0 )
      {
        v2 &= ~1u;
        if ( v25 >= 8 )
          operator delete(v23[0]);
        v25 = 7LL;
        v24 = 0LL;
        LOWORD(v23[0]) = 0;
      }
      v10 = operator new(0x40uLL);
      v18 = v10;
      if ( v10 )
      {
        v33 = 7LL;
        v32[2] = 0LL;
        LOWORD(v32[0]) = 0;
        std::wstring::assign(v32, (char *)L"DiagTrackAotLogger", aDiagtrackaotlo[0] != 0 ? 0x12 : 0);
        v2 |= 2u;
        v20[3] = (void *)7;
        v20[2] = 0LL;
        LOWORD(v20[0]) = 0;
        std::wstring::assign(v20, v26, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v11 = Microsoft::Diagnostics::CTracer::CTracer(v10, v32, v20);
      }
      else
      {
        v11 = 0LL;
      }
      v12 = (Microsoft::Diagnostics::CTracer *)v11;
      if ( (v2 & 2) != 0 && v33 >= 8 )
        operator delete(v32[0]);
      p_SpinCount = (Microsoft::Diagnostics::CTracer **)&lpCriticalSection[2].SpinCount;
      if ( &lpCriticalSection[2].SpinCount != (ULONG_PTR *)&v17 )
      {
        v9 = 0LL;
        v14 = *p_SpinCount;
        if ( (Microsoft::Diagnostics::CTracer *)v8 != *p_SpinCount )
        {
          if ( v14 )
          {
            Microsoft::Diagnostics::CTracer::~CTracer(*p_SpinCount);
            operator delete(v14);
          }
          *p_SpinCount = (Microsoft::Diagnostics::CTracer *)v8;
        }
      }
      v15 = (Microsoft::Diagnostics::CTracer **)&lpCriticalSection[4].SpinCount;
      if ( &lpCriticalSection[4].SpinCount != (ULONG_PTR *)&v18 )
      {
        v12 = 0LL;
        v16 = *v15;
        if ( (Microsoft::Diagnostics::CTracer *)v11 != *v15 )
        {
          if ( v16 )
          {
            Microsoft::Diagnostics::CTracer::~CTracer(*v15);
            operator delete(v16);
          }
          *v15 = (Microsoft::Diagnostics::CTracer *)v11;
        }
      }
      LOBYTE(lpCriticalSection[1].OwningThread) = 1;
      if ( v12 )
      {
        Microsoft::Diagnostics::CTracer::~CTracer(v12);
        operator delete(v12);
      }
      if ( v9 )
      {
        Microsoft::Diagnostics::CTracer::~CTracer(v9);
        operator delete(v9);
      }
      if ( v28 >= 8 )
        operator delete(v26[0]);
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(v26[0]) = 0;
      if ( v31 >= 8 )
        operator delete(v29[0]);
      v31 = 7LL;
      v30 = 0LL;
      LOWORD(v29[0]) = 0;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
}
