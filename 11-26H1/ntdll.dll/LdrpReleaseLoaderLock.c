/*
 * XREFs of LdrpReleaseLoaderLock
 * Callers:
 *     LdrEnumerateLoadedModules
 *     LdrInitShimEngineDynamic
 *     LdrpCompleteProcessCloning
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpPrepareModuleForExecution
 *     LdrQueryModuleInfoLocalLoaderUnlock
 *     LdrShutdownThread
 *     LdrUnloadDll
 *     LdrUnlockLoaderLock
 *     RtlExitUserProcess
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 */

__int64 __fastcall LdrpReleaseLoaderLock(__int64 a1, char a2, int a3)
{
  __int64 v3; // rsi
  unsigned __int32 v5; // edi
  _BYTE *v6; // rbp
  _BYTE *v7; // rbx
  _DWORD *SharedData; // rdx
  _BYTE *v9; // rcx
  _DWORD *v10; // rcx
  char *v12; // rcx

  v3 = a3;
  v5 = RtlLeaveCriticalSection(&LdrpLoaderLock);
  v6 = (_BYTE *)(&SharedUserData + 901);
  v7 = (_BYTE *)(&SharedUserData + 900);
  if ( (int)v3 < 0 )
  {
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v12 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v12 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5284, v3, 162, a2, 0LL, 0LL);
      }
    }
  }
  v10 = NtCurrentPeb()->SharedData;
  if ( v10 && *v10 )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v7 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v6 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5282, 0LL, 0, a2, 0LL, 0LL);
    }
  }
  return v5;
}
