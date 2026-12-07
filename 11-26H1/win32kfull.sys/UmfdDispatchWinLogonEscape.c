/*
 * XREFs of ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??$GreProbeAndReadFromUntrustedVa@UtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@PEBU0@_K@Z
 *     ??0ExclusiveWinlognRequestLock@@QEAA@XZ
 *     ??1ExclusiveWinlognRequestLock@@QEAA@XZ
 *     ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 */

void __fastcall UmfdDispatchWinLogonEscape(struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // rcx
  HANDLE Handle[2]; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF

  *(_OWORD *)Handle = 0LL;
  GreProbeAndReadFromUntrustedVa<tagUMFD_WINLOGON_ESCAPE_ARGUMENT>((__int64)Handle, (__int64)a1);
  ExclusiveWinlognRequestLock::ExclusiveWinlognRequestLock((ExclusiveWinlognRequestLock *)&v5, v1);
  v3 = LODWORD(Handle[0]);
  if ( LODWORD(Handle[0]) )
  {
    if ( LODWORD(Handle[0]) == 1 )
    {
      LODWORD(v3) = LODWORD(Handle[1]) != 0;
      UmfdHostLifeTimeManager::TerminateUmfdHost(v3, v2);
    }
  }
  else
  {
    UmfdHostLifeTimeManager::InitializeUmfdAndRegisterHost(Handle[1], v2);
  }
  ExclusiveWinlognRequestLock::~ExclusiveWinlognRequestLock((ExclusiveWinlognRequestLock *)&v5);
}
