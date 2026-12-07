/*
 * XREFs of SshInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     CmSiRWLockInitialize
 *     SshpAlpcInitialize
 *     SshpSessionManagerInitialize
 *     SshpSetCollectionActive
 *     SshpUninitialize
 *     SSHSupportEtwRegister
 *     SSHSupportRegisterPowerSettingCallback
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall SshInitialize(int a1)
{
  ULONG_PTR *v1; // r10
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // edx
  int v6; // ebx

  if ( !a1 )
  {
    CmSiRWLockInitialize(&SshpLibraryListLock);
    SshpSessionType = 0;
    qword_140F0BB48 = (__int64)&SshpLibraryList;
    v1 = &SshpBlockerCollections;
    SshpLibraryList = &SshpLibraryList;
    v2 = 0LL;
    SshpSessionId = 0LL;
    do
    {
      CmSiRWLockInitialize((PRTL_RUN_ONCE)&v1[6 * v2]);
      *(__m128i *)((char *)v1 + v3 + 32) = _mm_unpacklo_epi64(
                                             (__m128i)((unsigned __int64)v1 + v3 + 32),
                                             (__m128i)((unsigned __int64)v1 + v3 + 32));
      v5 = *(_DWORD *)((_BYTE *)v1 + v3 + 28) & 0xFFFFFFFC | 2;
      if ( (*((_BYTE *)v1 + v3 + 26) & 1) == 0 )
      {
        v5 = *(_DWORD *)((_BYTE *)v1 + v3 + 28) & 0xFFFFFFFC;
      }
      v2 = v4 + 1;
      *(_DWORD *)((char *)v1 + v3 + 28) = v5;
    }
    while ( v2 != 9 );
    qword_140F0BB18 = 0LL;
    qword_140F0BB10 = (__int64)SshpPurgeBlockersWorker;
    SshpPurgeBlockersWorkItem = 0LL;
    dword_140F0BB20 = 0;
    SshpGlobalBlockerCount = 0LL;
    SshpSetCollectionActive((ULONG_PTR)&qword_140E08460, 1u);
    SshpInitialized = 1;
    return 0;
  }
  if ( a1 == 1 )
  {
    v6 = SshpAlpcInitialize();
    if ( v6 >= 0 )
    {
      SshpSessionManagerInitialize();
      return (unsigned int)v6;
    }
LABEL_17:
    SshpUninitialize();
    return (unsigned int)v6;
  }
  if ( a1 != 3 )
  {
    v6 = -1073741811;
    goto LABEL_17;
  }
  v6 = SSHSupportEtwRegister();
  if ( v6 < 0 )
  {
    goto LABEL_17;
  }
  SshpTraceHandleRegistered = 1;
  v6 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E08490, 0LL, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_17;
  }
  SshpTelemetryHandleRegistered = 1;
  v6 = SSHSupportRegisterPowerSettingCallback();
  if ( v6 < 0 )
  {
    goto LABEL_17;
  }
  return 0;
}
