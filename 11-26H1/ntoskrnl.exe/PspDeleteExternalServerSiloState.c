/*
 * XREFs of PspDeleteExternalServerSiloState
 * Callers:
 *     PspCompleteServerSiloShutdownDeferred
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpGetContextForSiloNoRef
 *     CmpInitializeThreadInfo
 *     CmpStopSiloKeyLockTracker
 *     EtwShutdown
 *     ExFreePoolWithTag
 *     ExpTimeZoneCleanupSiloState
 *     ObCleanupSiloState
 *     ObfDereferenceObject
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     RtlNlsDeleteState
 *     SeShutdownServerSilo
 */

__int64 __fastcall PspDeleteExternalServerSiloState(_EJOB *a1)
{
  _EJOB *v2; // rcx
  volatile __int64 *ServerSiloGlobals; // rdi
  _EJOB *v4; // rbx
  PVOID ContextForSiloNoRef; // rax
  _QWORD *v6; // rbx
  void *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  ServerSiloGlobals = (volatile __int64 *)PsGetServerSiloGlobals((__int64)a1);
  if ( *((_QWORD *)ServerSiloGlobals + 104) )
  {
    v4 = PsAttachSiloToCurrentThread(v2);
    EtwShutdown(0);
    PsDetachSiloFromCurrentThread(v4);
  }
  SeShutdownServerSilo(a1, (__int64)(ServerSiloGlobals + 92));
  v9 = 0LL;
  v10 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v9);
  ContextForSiloNoRef = CmpGetContextForSiloNoRef(a1);
  if ( ContextForSiloNoRef )
  {
    CmpStopSiloKeyLockTracker((ULONG_PTR)ContextForSiloNoRef);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v9);
  ObCleanupSiloState(ServerSiloGlobals);
  v6 = (_QWORD *)*((_QWORD *)ServerSiloGlobals + 128);
  if ( v6 )
  {
    v7 = (void *)v6[1];
    if ( (unsigned __int64)v7 > 1 )
    {
      ObfDereferenceObject(v7);
    }
    ExFreePoolWithTag(v6, 'XslN');
    *((_QWORD *)ServerSiloGlobals + 128) = 0LL;
  }
  RtlNlsDeleteState((__int64)ServerSiloGlobals);
  return ExpTimeZoneCleanupSiloState((__int64)a1);
}
