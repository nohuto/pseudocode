/*
 * XREFs of LdrGetDllHandleByName
 * Callers:
 *     LdrpSnapKernelBaseExtensions
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFatalExceptionFilter
 *     LdrpFindLoadedDllByName
 *     LdrpIncrementModuleLoadCount
 */

NTSTATUS LdrGetDllHandleByName(PCUNICODE_STRING BaseDllName, PCUNICODE_STRING FullDllName, PVOID *DllHandle)
{
  NTSTATUS LoadedDllByName; // ebx
  PVOID v5; // rdi
  PVOID BaseAddress[2]; // [rsp+38h] [rbp-10h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  BaseAddress[0] = 0LL;
  v8 = 0;
  LoadedDllByName = LdrpFindLoadedDllByName((UNICODE_STRING *)BaseDllName, FullDllName, 0, BaseAddress, &v8);
  if ( LoadedDllByName >= 0 )
  {
    if ( v8 < 7 )
    {
      LoadedDllByName = STATUS_DLL_NOT_FOUND;
      v5 = BaseAddress[0];
    }
    else
    {
      v5 = BaseAddress[0];
      LoadedDllByName = LdrpIncrementModuleLoadCount((__int64)BaseAddress[0]);
      if ( LoadedDllByName >= 0 )
      {
        *DllHandle = (PVOID)*((_QWORD *)v5 + 6);
      }
    }
    LdrpDereferenceModule((char *)v5);
  }
  return LoadedDllByName;
}
