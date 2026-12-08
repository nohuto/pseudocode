/*
 * XREFs of LdrGetDllHandleEx
 * Callers:
 *     CsrClientConnectToServer
 *     SbpResolveBasedOnName
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDll
 *     LdrpIncrementModuleLoadCount
 *     LdrpLogDllStateEx2
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 */

NTSTATUS LdrGetDllHandleEx(
        ULONG Flags,
        PCWSTR DllPath,
        PULONG DllCharacteristics,
        PCUNICODE_STRING DllName,
        PVOID *DllHandle)
{
  wchar_t *Buffer; // rbp
  char v9; // si
  ULONG v10; // ebx
  int v11; // esi
  PVOID *v12; // r14
  NTSTATUS LoadedDll; // edi
  PVOID v14; // rbp
  int Count; // eax
  __int64 v17; // rcx
  __int64 v18[3]; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-80h]
  wchar_t *v20; // [rsp+50h] [rbp-78h]
  PVOID BaseAddress; // [rsp+D8h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2312LL, "LdrGetDllHandleEx", 3, "DLL name: %wZ\n", DllName);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2313LL, "LdrGetDllHandleEx", 5, "%wZ\n", DllName);
  Buffer = DllName->Buffer;
  memset_thunk_772440563353939046(v18, 0, 0x80uLL);
  if ( ((unsigned __int8)DllPath & 1) != 0 || !DllPath )
  {
    v20 = Buffer;
    v19 = (unsigned int)DllPath & 0xFFFFFFFE;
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
    LdrpLogDllStateEx2(v17, Buffer, DllPath, 5312);
  }
  if ( (Flags & 0xFFFFFFF8) != 0 || (v9 = Flags, v10 = Flags & 2, (v11 = v9 & 1) != 0) && v10 )
  {
    LoadedDll = STATUS_INVALID_PARAMETER;
    goto LABEL_15;
  }
  v12 = DllHandle;
  if ( !DllHandle && !v10 )
  {
    LoadedDll = STATUS_INVALID_PARAMETER;
    goto LABEL_15;
  }
  LoadedDll = LdrpFindLoadedDll((UNICODE_STRING *)DllName, (__int64)v18, &BaseAddress);
  if ( LoadedDll >= 0 )
  {
    v14 = BaseAddress;
    if ( v10 )
    {
      Count = LdrpPinModule((PLDR_DATA_TABLE_ENTRY)BaseAddress);
    }
    else
    {
      if ( v11 )
      {
        goto LABEL_12;
      }
      Count = LdrpIncrementModuleLoadCount((__int64)BaseAddress);
    }
    LoadedDll = Count;
    if ( Count < 0 )
    {
LABEL_14:
      LdrpDereferenceModule((char *)v14);
      goto LABEL_15;
    }
LABEL_12:
    if ( v12 )
    {
      *v12 = (PVOID)*((_QWORD *)v14 + 6);
    }
    goto LABEL_14;
  }
LABEL_15:
  LdrpReleaseDllPath(v18);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2361LL, "LdrGetDllHandleEx", 4, "Status: 0x%08lx\n", LoadedDll);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 2362LL, "LdrGetDllHandleEx", 6, "%x\n", LoadedDll);
  return LoadedDll;
}
