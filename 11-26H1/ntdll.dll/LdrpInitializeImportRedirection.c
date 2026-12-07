/*
 * XREFs of LdrpInitializeImportRedirection
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpAcquireLoaderLock
 *     LdrpBuildImportRedirection
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpInitializeDllPath
 *     LdrpInitializeGraphRecurse
 *     LdrpLoadDll
 *     LdrpLogImportRedirectionTelemetry
 *     LdrpLogInternal
 *     LdrpReleaseDllPath
 *     LdrpReleaseLoaderLock
 *     memset$thunk$772440563353939046
 */

__int64 LdrpInitializeImportRedirection()
{
  int v0; // ebx
  _UNICODE_STRING *p_RedirectionDllName; // rdi
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v9[16]; // [rsp+40h] [rbp-98h] BYREF

  memset_thunk_772440563353939046(v9, 0, 0x80uLL);
  v8 = 0LL;
  v0 = 0;
  p_RedirectionDllName = &NtCurrentPeb()->ProcessParameters->RedirectionDllName;
  if ( p_RedirectionDllName->Length )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrredirect.c",
      557LL,
      "LdrpInitializeImportRedirection",
      2,
      "Loading import redirection DLL: '%wZ'\n",
      p_RedirectionDllName);
    LdrpInitializeDllPath(0LL, 0LL, (__int64)v9);
    v0 = LdrpLoadDll(p_RedirectionDllName, (__int64)v9, 16777217, &v8);
    LdrpReleaseDllPath(v9);
    if ( v0 >= 0 )
    {
      v2 = v8;
      v3 = LdrpBuildImportRedirection(v8);
      v0 = v3;
      if ( v3 >= 0 )
      {
        LdrpDrainWorkQueue(0);
        LdrpAcquireLoaderLock();
        v4 = *(_QWORD *)(v2 + 152);
        v7[0] = 0;
        v0 = LdrpInitializeGraphRecurse(v4, 0LL, v7);
        LdrpReleaseLoaderLock(v5, 2, v0);
        LdrpDropLastInProgressCount();
        if ( v0 >= 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v2 + 152) + 24LL) = -1;
          *(_WORD *)(**(_QWORD **)(v2 + 152) - 52LL) = -1;
          LdrpLogImportRedirectionTelemetry(v2);
          LdrpRedirectionModule = v2;
        }
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrredirect.c",
          584LL,
          "LdrpInitializeImportRedirection",
          0,
          "Unable to build import redirection Table, Status = 0x%x\n",
          v3);
      }
    }
  }
  return (unsigned int)v0;
}
