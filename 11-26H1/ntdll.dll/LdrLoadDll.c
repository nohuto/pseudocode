/*
 * XREFs of LdrLoadDll
 * Callers:
 *     LdrpCodeAuthzInitialize
 *     LdrpInitializeKernel32Functions
 *     RtlLogMessageInEventLogger
 *     SbpResolveBasedOnName
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpLoadDll
 *     LdrpLogDllStateEx2
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 *     RtlReleasePath
 */

NTSTATUS LdrLoadDll(PCWSTR DllPath, PULONG DllCharacteristics, PCUNICODE_STRING DllName, PVOID *DllHandle)
{
  signed int v7; // r8d
  ULONG v8; // edx
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // esi
  wchar_t *Buffer; // rbp
  NTSTATUS Dll; // ebx
  char *v15; // rcx
  __int64 v17; // rcx
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-B8h] BYREF
  PCWSTR Path[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-98h]
  __int128 v21; // [rsp+60h] [rbp-88h]
  __int128 v22; // [rsp+70h] [rbp-78h]
  __int128 v23; // [rsp+80h] [rbp-68h]
  __int128 v24; // [rsp+90h] [rbp-58h]
  __int128 v25; // [rsp+A0h] [rbp-48h]
  __int128 v26; // [rsp+B0h] [rbp-38h]

  BaseAddress[0] = 0LL;
  *(_OWORD *)Path = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( DllCharacteristics )
  {
    v7 = *DllCharacteristics;
    v8 = *DllCharacteristics & 4;
    v9 = v8 != 0 ? 8 : 0;
    if ( (v7 & 2) != 0 )
    {
      v9 = 72;
      if ( !v8 )
      {
        v9 = 64;
      }
    }
    v10 = v9 | 0x80;
    if ( (v7 & 0x800000) == 0 )
    {
      v10 = v9;
    }
    v11 = v10 | 0x100;
    if ( (v7 & 0x1000) == 0 )
    {
      v11 = v10;
    }
    v12 = v11 | 0x400000;
    if ( v7 >= 0 )
    {
      v12 = v11;
    }
  }
  else
  {
    v12 = 0;
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1345LL, "LdrLoadDll", 3, "DLL name: %wZ\n", DllName);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1346LL, "LdrLoadDll", 5, "%wZ\n", DllName);
  if ( (LdrpPolicyBits & 4) == 0 && ((unsigned __int16)DllPath & 0x401) == 0x401LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v12 & 8) == 0 || (LdrpPolicyBits & 8) != 0 )
  {
    if ( (NtCurrentTeb()->SameTebFlags & 0x2000) != 0 )
    {
      Dll = STATUS_INVALID_THREAD;
    }
    else
    {
      Buffer = DllName->Buffer;
      memset_thunk_772440563353939046(Path, 0, 0x80uLL);
      if ( ((unsigned __int8)DllPath & 1) != 0 || !DllPath )
      {
        *(_QWORD *)&v21 = Buffer;
        DWORD2(v20) = (unsigned int)DllPath & 0xFFFFFFFE;
      }
      else
      {
        Path[0] = DllPath;
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrutil.c",
          1552LL,
          "LdrpInitializeDllPath",
          2,
          "DLL search path passed in externally: %ws\n",
          DllPath);
        LdrpLogDllStateEx2(v17, Buffer, Path[0], 5312);
      }
      Dll = LdrpLoadDll((UNICODE_STRING *)DllName, (__int64)Path, v12, (__int64 *)BaseAddress);
      if ( BYTE12(v26) )
      {
        RtlReleasePath(Path[0]);
      }
      if ( Dll >= 0 )
      {
        v15 = (char *)BaseAddress[0];
        *DllHandle = (PVOID)*((_QWORD *)BaseAddress[0] + 6);
        LdrpDereferenceModule(v15);
      }
    }
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrapi.c",
      1369LL,
      "LdrLoadDll",
      0,
      "Nonpackaged process attempted to load a packaged DLL.\n");
    Dll = STATUS_NO_APPLICATION_PACKAGE;
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1403LL, "LdrLoadDll", 4, "Status: 0x%08lx\n", Dll);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 1404LL, "LdrLoadDll", 6, "%x\n", Dll);
  return Dll;
}
