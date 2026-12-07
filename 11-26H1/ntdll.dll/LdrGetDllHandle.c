/*
 * XREFs of LdrGetDllHandle
 * Callers:
 *     <none>
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDll
 *     LdrpLogDllStateEx2
 *     LdrpLogInternal
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 */

NTSTATUS LdrGetDllHandle(PCWSTR DllPath, PULONG DllCharacteristics, PCUNICODE_STRING DllName, PVOID *DllHandle)
{
  wchar_t *Buffer; // rbp
  NTSTATUS LoadedDll; // ebx
  char *v10; // rcx
  __int64 v11; // rcx
  __int64 v12[3]; // [rsp+30h] [rbp-A8h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-90h]
  wchar_t *v14; // [rsp+50h] [rbp-88h]
  PVOID BaseAddress; // [rsp+E0h] [rbp+8h] BYREF

  BaseAddress = 0LL;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2312LL, "LdrGetDllHandleEx", 3, "DLL name: %wZ\n", DllName);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2313LL, "LdrGetDllHandleEx", 5, "%wZ\n", DllName);
  Buffer = DllName->Buffer;
  memset_thunk_772440563353939046(v12, 0, 0x80uLL);
  if ( ((unsigned __int8)DllPath & 1) != 0 || !DllPath )
  {
    v14 = Buffer;
    v13 = (unsigned int)DllPath & 0xFFFFFFFE;
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrutil.c",
      1552LL,
      "LdrpInitializeDllPath",
      2,
      "DLL search path passed in externally: %ws\n",
      DllPath,
      DllPath);
    LdrpLogDllStateEx2(v11, Buffer, DllPath, 5312);
  }
  if ( DllHandle )
  {
    LoadedDll = LdrpFindLoadedDll((UNICODE_STRING *)DllName, (__int64)v12, &BaseAddress);
    if ( LoadedDll >= 0 )
    {
      v10 = (char *)BaseAddress;
      *DllHandle = (PVOID)*((_QWORD *)BaseAddress + 6);
      LdrpDereferenceModule(v10);
    }
  }
  else
  {
    LoadedDll = STATUS_INVALID_PARAMETER;
  }
  LdrpReleaseDllPath(v12);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2361LL, "LdrGetDllHandleEx", 4, "Status: 0x%08lx\n", LoadedDll);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2362LL, "LdrGetDllHandleEx", 6, "%x\n", LoadedDll);
  return LoadedDll;
}
