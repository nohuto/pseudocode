/*
 * XREFs of ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18000E690
 * Callers:
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x180048780 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180017A64 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18001DBCC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::ReadBytesFromFile(const WCHAR *a1, __int64 a2)
{
  wil::details *v3; // rcx
  HANDLE FileW; // rbx
  __int64 result; // rax
  wil *v6; // rcx
  DWORD FileSize; // eax
  DWORD v8; // r14d
  signed int v9; // eax
  unsigned __int64 v10; // rcx
  void *v11; // rdi
  wil::details *v12; // rcx
  unsigned int LastErrorFailHr; // esi
  signed int v14; // eax
  unsigned __int64 v15; // rcx
  signed int v16; // eax
  unsigned __int64 v17; // rcx
  signed int LastError; // eax
  unsigned __int64 v19; // rcx
  LPVOID lpBuffer[2]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+88h] [rbp+10h] BYREF

  try
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2;
    FileW = CreateFileW(a1, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
      result = (unsigned int)wil::details::GetLastErrorFailHr(v3);
    }
    else
    {
      FileSize = GetFileSize(FileW, 0LL);
      v8 = FileSize;
      if ( FileSize - 1 <= 0xFFFFFFFD )
      {
        *(_OWORD *)lpBuffer = 0LL;
        v21 = 0LL;
        std::vector<unsigned char>::resize(lpBuffer, FileSize);
        NumberOfBytesRead = 0;
        v11 = lpBuffer[0];
        if ( ReadFile(FileW, lpBuffer[0], v8, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead == v8 )
          {
            if ( (LPVOID *)a2 != lpBuffer )
            {
              if ( *(_QWORD *)a2 )
              {
                operator delete(*(void **)a2);
                *(_QWORD *)a2 = 0LL;
                *(_QWORD *)(a2 + 8) = 0LL;
                *(_QWORD *)(a2 + 16) = 0LL;
              }
              *(_QWORD *)a2 = v11;
              *(LPVOID *)(a2 + 8) = lpBuffer[1];
              *(_QWORD *)(a2 + 16) = v21;
              v11 = 0LL;
            }
            if ( v11 )
              operator delete(v11);
            if ( !CloseHandle(FileW) )
            {
              LastError = GetLastError();
              v19 = (unsigned __int16)LastError | 0x80070000;
              if ( LastError <= 0 )
                v19 = (unsigned int)LastError;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v19);
              __debugbreak();
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x5B7,
              (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
              (const char *)0x8007000DLL);
            if ( v11 )
              operator delete(v11);
            if ( !CloseHandle(FileW) )
            {
              v16 = GetLastError();
              v17 = (unsigned __int16)v16 | 0x80070000;
              if ( v16 <= 0 )
                v17 = (unsigned int)v16;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v17);
              __debugbreak();
            }
            result = 2147942413LL;
          }
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v12);
          if ( v11 )
            operator delete(v11);
          if ( !CloseHandle(FileW) )
          {
            v14 = GetLastError();
            v15 = (unsigned __int16)v14 | 0x80070000;
            if ( v14 <= 0 )
              v15 = (unsigned int)v14;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v15);
            __debugbreak();
          }
          result = LastErrorFailHr;
        }
      }
      else
      {
        if ( !CloseHandle(FileW) )
        {
          v9 = GetLastError();
          v10 = (unsigned __int16)v9 | 0x80070000;
          if ( v9 <= 0 )
            v10 = (unsigned int)v9;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
          __debugbreak();
        }
        result = 2147942413LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}
