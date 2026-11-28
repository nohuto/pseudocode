/*
 * XREFs of ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x18005B9F8
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180033820 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CFileLineTracker *__fastcall Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker(
        Microsoft::Diagnostics::CFileLineTracker *this,
        const WCHAR *a2)
{
  HANDLE FileW; // rdi
  HANDLE v4; // rcx
  signed int LastError; // eax
  unsigned __int64 v6; // rcx
  void *v7; // rcx
  const char *v8; // r9
  unsigned int v9; // eax
  LPVOID v10; // rdi
  const char *v11; // r9
  void *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CFileLineTracker::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 4) = -1LL;
  *((_DWORD *)this + 10) = -1;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0x10000;
  *((_QWORD *)this + 1) = 0LL;
  FileW = CreateFileW(a2, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  v4 = (HANDLE)*((_QWORD *)this + 4);
  if ( FileW != v4 )
  {
    if ( v4 != (HANDLE)-1LL )
    {
      if ( !CloseHandle(v4) )
      {
        LastError = GetLastError();
        v6 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v6 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v6);
        __debugbreak();
      }
      *((_QWORD *)this + 4) = -1LL;
    }
    *((_QWORD *)this + 4) = FileW;
  }
  v7 = (void *)*((_QWORD *)this + 4);
  if ( v7 == (void *)-1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x27,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  FileSize.QuadPart = 0LL;
  if ( !GetFileSizeEx(v7, &FileSize) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2A,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v8);
    __debugbreak();
  }
  if ( FileSize.HighPart )
  {
    v9 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      47LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      (const char *)v9);
    __debugbreak();
  }
  v10 = VirtualAlloc(0LL, 0x10000uLL, 0x3000u, 4u);
  v12 = (void *)*((_QWORD *)this + 2);
  if ( v10 != v12 )
  {
    if ( v12 )
      VirtualFree(v12, 0LL, 0x8000u);
    *((_QWORD *)this + 2) = v10;
  }
  if ( !*((_QWORD *)this + 2) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x37,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v11);
  return this;
}
