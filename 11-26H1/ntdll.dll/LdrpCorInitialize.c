/*
 * XREFs of LdrpCorInitialize
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpBuildSystem32FileName
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpGetProcedureAddress
 *     LdrpLoadDll
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpSysVolFree
 *     RtlQueryEnvironmentVariable
 */

__int64 __fastcall LdrpCorInitialize(char **a1)
{
  bool v2; // bl
  int Dll; // ebx
  UNICODE_STRING *p_OriginalName; // rdi
  char *v6; // rdi
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-1C8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-1C0h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-1B8h] BYREF
  UNICODE_STRING OriginalName; // [rsp+50h] [rbp-1A8h] BYREF
  _WORD v11[128]; // [rsp+60h] [rbp-198h] BYREF
  __int64 v12[16]; // [rsp+160h] [rbp-98h] BYREF

  v9 = 0LL;
  memset_thunk_772440563353939046(v12, 0, 0x80uLL);
  v2 = 1;
  BaseAddress = 0LL;
  memset_thunk_772440563353939046(&OriginalName, 0, 0x110uLL);
  ReturnLength = 0LL;
  RtlEnterCriticalSection(&FastPebLock);
  if ( RtlQueryEnvironmentVariable(0LL, L"COMPLUS_InstallRoot", 0x13uLL, 0LL, 0LL, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    v2 = RtlQueryEnvironmentVariable(0LL, L"COMPLUS_Version", 0xFuLL, 0LL, 0LL, &ReturnLength) != STATUS_BUFFER_TOO_SMALL;
  }
  RtlLeaveCriticalSection(&FastPebLock);
  OriginalName.Buffer = v11;
  *(_DWORD *)&OriginalName.Length = 0x1000000;
  v11[0] = 0;
  if ( v2 )
  {
    Dll = LdrpBuildSystem32FileName(&OriginalName.Length, LdrpMscoreeDllName);
    p_OriginalName = &OriginalName;
  }
  else
  {
    p_OriginalName = (UNICODE_STRING *)LdrpMscoreeDllName;
    Dll = 0;
  }
  if ( Dll >= 0 )
  {
    memset_thunk_772440563353939046(v12, 0, 0x80uLL);
    Dll = LdrpLoadDll(p_OriginalName, (__int64)v12, 1, (__int64 *)&BaseAddress);
    LdrpReleaseDllPath(v12);
    if ( Dll >= 0 )
    {
      v6 = (char *)BaseAddress;
      Dll = LdrpGetProcedureAddress(*((_QWORD *)BaseAddress + 6), "_CorExeMain", 0, (char **)&v9);
      if ( Dll < 0 )
      {
        LdrpDecrementModuleLoadCountEx((__int64)v6, 0);
      }
      else
      {
        LdrpCorExeMainRoutine = __ROR8__(v9 ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
        *a1 = v6;
      }
      LdrpDereferenceModule(v6);
    }
  }
  if ( v11 != OriginalName.Buffer )
  {
    RtlpSysVolFree(OriginalName.Buffer);
  }
  return (unsigned int)Dll;
}
