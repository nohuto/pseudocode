/*
 * XREFs of ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800ABB10
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??$?RV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@?$uniform_int@H@std@@QEBAHAEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@1@@Z @ 0x1800AC7D4 (--$-RV-$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800DE0B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CDelayAction::Execute(
        Microsoft::Diagnostics::CDelayAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  unsigned __int64 v4; // rbx
  DWORD dwLowDateTime; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // r8
  unsigned __int64 TolerableDelay; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  HANDLE WaitableTimer; // rbx
  const char *v17; // r9
  const char *v18; // r9
  DWORD v19; // eax
  const char *v20; // r9
  wil *v21; // rcx
  signed int v22; // eax
  unsigned __int64 v23; // rcx
  __int64 result; // rax
  signed int LastError; // eax
  unsigned __int64 v26; // rcx
  unsigned int LastErrorPreRelease; // edi
  BOOL v28; // eax
  signed int v29; // eax
  unsigned __int64 v30; // rcx
  _QWORD v31[2]; // [rsp+40h] [rbp-13E8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp-13D8h] BYREF
  HANDLE Handles[2]; // [rsp+58h] [rbp-13D0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-13C0h]
  int v35; // [rsp+70h] [rbp-13B8h] BYREF
  _DWORD v36[1251]; // [rsp+74h] [rbp-13B4h]
  wil::details::in1diag3 *retaddr; // [rsp+1428h] [rbp+0h]

  v34 = -2LL;
  try
  {
    v4 = *((_QWORD *)this + 17);
    if ( *((_BYTE *)this + 160) )
    {
      dwLowDateTime = Microsoft::Diagnostics::Utils::GetFileTimeAsULL().dwLowDateTime;
      v36[1248] = -1;
      v36[0] = dwLowDateTime;
      v6 = 1LL;
      LODWORD(v7) = 1;
      do
      {
        v36[v6] = v7 + 1812433253 * (dwLowDateTime ^ (dwLowDateTime >> 30));
        dwLowDateTime = v7 + 1812433253 * (dwLowDateTime ^ (dwLowDateTime >> 30));
        v7 = (unsigned int)(v7 + 1);
        ++v6;
      }
      while ( v6 < 624 );
      v35 = 624;
      v8 = *((_DWORD *)this + 36);
      LODWORD(v31[0]) = 0;
      HIDWORD(v31[0]) = v8;
      v9 = (int)std::uniform_int<int>::operator()<std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>(
                  v31,
                  &v35,
                  v7);
      if ( (std::uniform_int<int>::operator()<std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>(
              v31,
              &v35,
              v10) & 1) != 0 )
        v4 -= v9;
      else
        v4 += v9;
    }
    if ( *((_BYTE *)this + 161) )
    {
      TolerableDelay = *((_QWORD *)this + 19);
    }
    else if ( v4 > 0x5DC )
    {
      if ( v4 > 0x1B7740 )
        TolerableDelay = 60000LL;
      else
        TolerableDelay = 50 * (v4 / 0x5DC);
    }
    else
    {
      TolerableDelay = 50LL;
    }
    if ( a2 )
    {
      v12 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)a2, (char *)L"Delay (ms): ");
      v13 = Microsoft::Diagnostics::CWideStringStream::operator<<(v12, v4);
      v14 = Microsoft::Diagnostics::CWideStringStream::operator<<(v13, (char *)L"; Tolerance (ms): ");
      v15 = Microsoft::Diagnostics::CWideStringStream::operator<<(v14, TolerableDelay);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v15, (char *)L"\r\n");
    }
    DueTime.QuadPart = -10000LL * (unsigned int)v4;
    WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
    if ( !WaitableTimer )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x68,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
        v17);
    v31[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v31[1] = WaitableTimer;
    if ( !SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x71,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
        v18);
    *(_OWORD *)Handles = 0LL;
    Handles[0] = *(HANDLE *)(qword_180143728 + 8);
    Handles[1] = WaitableTimer;
    v19 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        if ( !CloseHandle(WaitableTimer) )
        {
          LastError = GetLastError();
          v26 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v26 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v26);
          __debugbreak();
        }
        result = 0LL;
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x83,
                                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
                                v20);
        v28 = CloseHandle(WaitableTimer);
        LOBYTE(v21) = v28;
        if ( !v28 )
        {
          v29 = GetLastError();
          v30 = (unsigned __int16)v29 | 0x80070000;
          if ( v29 <= 0 )
            v30 = (unsigned int)v29;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v30);
          __debugbreak();
        }
        result = LastErrorPreRelease;
      }
    }
    else
    {
      if ( !CloseHandle(WaitableTimer) )
      {
        v22 = GetLastError();
        v23 = (unsigned __int16)v22 | 0x80070000;
        if ( v22 <= 0 )
          v23 = (unsigned int)v22;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v23);
        __debugbreak();
      }
      result = 2277838885LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v31[0]) = wil::ResultFromCaughtException(v21);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
      (const char *)LODWORD(v31[0]));
    return LODWORD(v31[0]);
  }
  return result;
}
