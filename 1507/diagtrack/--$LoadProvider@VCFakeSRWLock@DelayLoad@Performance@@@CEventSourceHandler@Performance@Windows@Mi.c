/*
 * XREFs of ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BF138
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BE254 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001CCE0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x18001E3A8 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x1800C00B0 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
        __int64 a1,
        const void *a2,
        DWORD a3,
        __int64 a4)
{
  DWORD TempPathW; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  HANDLE FileW; // rax
  void *v11; // r14
  int Error; // edi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  unsigned int v15; // eax
  DWORD NumberOfBytesWritten[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  WCHAR TempFileName[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+268h] [rbp+160h] BYREF

  v17 = -2LL;
  TempPathW = GetTempPathW(0x104u, Buffer);
  v8 = 0;
  if ( TempPathW && TempPathW + 1 <= 0x104
    || (result = StringCchCopyW((char *)Buffer, 260LL, (char *)L"."), (int)result >= 0) )
  {
    if ( GetTempFileNameW(Buffer, L"xpf", 0, TempFileName) || GetTempFileNameW((LPCWSTR)L".", L"xpf", 0, TempFileName) )
    {
      FileW = CreateFileW(TempFileName, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
      v11 = FileW;
      if ( FileW )
      {
        Error = 0;
        NumberOfBytesWritten[0] = 0;
        if ( !WriteFile(FileW, a2, a3, NumberOfBytesWritten, 0LL) )
          Error = ATL::AtlHresultFromLastError();
        CloseHandle(v11);
      }
      else
      {
        Error = ATL::AtlHresultFromLastError();
      }
      if ( Error >= 0 )
      {
        *(_QWORD *)NumberOfBytesWritten = TempFileName;
        if ( *(_BYTE *)(a4 + 16) )
        {
          Library = *(HMODULE *)a4;
        }
        else
        {
          Library = LoadLibraryExW(*(LPCWSTR *)(a4 + 8), 0LL, 0);
          *(_QWORD *)a4 = Library;
          *(_BYTE *)(a4 + 16) = 1;
        }
        ProcAddress = GetProcAddress(Library, "TdhLoadManifest");
        if ( ProcAddress )
        {
          v15 = ((__int64 (__fastcall *)(WCHAR *))ProcAddress)(TempFileName);
          if ( v15 )
            v8 = ATL::AtlHresultFromWin32(v15);
        }
        DeleteFileW(TempFileName);
        return v8;
      }
      else
      {
        return (unsigned int)Error;
      }
    }
    else
    {
      return ATL::AtlHresultFromLastError();
    }
  }
  return result;
}
