/*
 * XREFs of LdrpInitializeKernel32Functions
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrGetProcedureAddressForCaller
 *     LdrLoadDll
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpCodeAuthzInitialize
 *     LdrpFindLoadedDllInternal
 *     LdrpLogInternal
 *     LdrpSnapKernelBaseExtensions
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall LdrpInitializeKernel32Functions(PVOID *ProcedureAddress)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  PVOID v4; // rdi
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  NTSTATUS ProcedureAddressForCaller; // eax
  int v8; // eax
  PVOID CallerAddress; // [rsp+28h] [rbp-D8h]
  PVOID CallerAddressa; // [rsp+28h] [rbp-D8h]
  PVOID DllHandle; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  PVOID ProcedureAddressa; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v16; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v17; // [rsp+70h] [rbp-90h] BYREF
  PVOID retaddr; // [rsp+1B8h] [rbp+B8h]

  ProcedureAddressa = 0LL;
  v14 = 0LL;
  DllHandle = 0LL;
  memset_thunk_772440563353939046(&v16, 0, 0x110uLL);
  v13 = 0;
  v16.Buffer = (wchar_t *)&v17;
  *ProcedureAddress = 0LL;
  v17 = 0;
  *(_DWORD *)&v16.Length = 0x1000000;
  LdrpAppendUnicodeStringToFilenameBuffer(&v16.Length, &LdrpKernel32DllName.Length);
  if ( (int)LdrpFindLoadedDllInternal(&v16, 0LL, &v14, &v13, 32) >= 0 )
  {
    v4 = *(PVOID *)(v14 + 48);
    DllHandle = v4;
    if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x20000000) == 0 )
    {
      goto LABEL_5;
    }
LABEL_7:
    v6 = LdrLoadDll((PCWSTR)0x4001, 0LL, &LdrpKernelbaseDllName, &DllHandle);
    v3 = v6;
    if ( v6 < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        2197LL,
        "LdrpInitializeKernel32Functions",
        0,
        "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
        &LdrpKernelbaseDllName,
        v6);
    }
    else
    {
      v3 = LdrpCodeAuthzInitialize();
      if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741515 )
      {
        ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                      DllHandle,
                                      &stru_180173B20,
                                      0,
                                      &ProcedureAddressa,
                                      0,
                                      retaddr);
        v3 = ProcedureAddressForCaller;
        if ( ProcedureAddressForCaller < 0 )
        {
          LODWORD(CallerAddressa) = ProcedureAddressForCaller;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            2231LL,
            "LdrpInitializeKernel32Functions",
            0,
            "Finding KernelbasePostInit failed with status 0x%08lx\n",
            CallerAddressa);
        }
        else
        {
          v8 = ((__int64 (*)(void))ProcedureAddressa)();
          v3 = v8;
          if ( v8 < 0 )
          {
            LODWORD(CallerAddressa) = v8;
            LdrpLogInternal(
              (__int64)"minkernel\\ldr\\ldrinit.c",
              2240LL,
              "LdrpInitializeKernel32Functions",
              0,
              "Calling KernelbasePostInit failed with status 0x%08lx\n",
              CallerAddressa);
          }
        }
      }
      else
      {
        LODWORD(CallerAddress) = v3;
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          2213LL,
          "LdrpInitializeKernel32Functions",
          0,
          "LdrpCodeAuthzInitialize failed with status 0x%08lx\n",
          CallerAddress);
      }
    }
    return v3;
  }
  v2 = LdrLoadDll((PCWSTR)0x4001, 0LL, &LdrpKernel32DllName, &DllHandle);
  v3 = v2;
  if ( v2 == STATUS_DLL_NOT_FOUND )
  {
    goto LABEL_7;
  }
  if ( v2 < 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      2109LL,
      "LdrpInitializeKernel32Functions",
      0,
      "Loading Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
      &LdrpKernel32DllName,
      v2);
    return v3;
  }
  v4 = DllHandle;
LABEL_5:
  v5 = LdrGetProcedureAddressForCaller(v4, &stru_180173B10, 0, &Kernel32ThreadInitThunkFunction, 0, retaddr);
  v3 = v5;
  if ( v5 < 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      2132LL,
      "LdrpInitializeKernel32Functions",
      0,
      "Locating procedure \"%Z\" in Windows subsystem DLL \"%wZ\" failed with status 0x%08lx\n",
      &stru_180173B10,
      &LdrpKernel32DllName,
      v5);
    return v3;
  }
  LdrGetProcedureAddressForCaller(v4, &stru_180173B30, 0, ProcedureAddress, 0, retaddr);
  v3 = (unsigned int)LdrpSnapKernelBaseExtensions();
  if ( (v3 & 0x80000000) == 0 )
  {
    goto LABEL_7;
  }
  return v3;
}
