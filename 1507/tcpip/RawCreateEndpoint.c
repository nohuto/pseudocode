/*
 * XREFs of RawCreateEndpoint @ 0x1C009CDB8
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C009CD80 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0133E6C (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetGetClientProcess @ 0x1C0072CD8 (InetGetClientProcess.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C009CFD0 (RawCreateEndpointWorkQueueRoutine.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_hDD @ 0x1C01345DC (WPP_SF_hDD.c)
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        PEPROCESS Process,
        PVOID Object)
{
  __int64 v11; // rdi
  struct _KPROCESS *ClientProcess; // rdx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v14; // bl
  char *PoolWithTag; // rax
  char *v16; // rbx
  struct _KPROCESS *v18; // rax
  unsigned int ProcessId; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-30h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-2Ch] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-28h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-20h] BYREF

  v11 = InetFindAndReferenceAf((__int64)RawInetTransport, a4);
  if ( v11 )
  {
    AccessStatus = ObLogSecurityDescriptor(&RawSocketSecurityDescriptor, &SecurityDescriptor, 1LL);
    if ( AccessStatus < 0 )
    {
      InetDereferenceAf(v11);
      return 3221225506LL;
    }
    else
    {
      if ( Process )
        ClientProcess = Process;
      else
        ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
      SeCaptureSubjectContextEx(0LL, ClientProcess, &SubjectContext);
      SeLockSubjectContext(&SubjectContext);
      GenericMapping = IoGetFileObjectGenericMapping();
      v14 = SeAccessCheck(
              SecurityDescriptor,
              &SubjectContext,
              1u,
              2u,
              0,
              0LL,
              GenericMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
      SeUnlockSubjectContext(&SubjectContext);
      SeReleaseSubjectContext(&SubjectContext);
      ObDereferenceSecurityDescriptor(SecurityDescriptor, 1LL);
      if ( v14 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x108uLL, 0x45776152u);
        v16 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0x108uLL);
          KeInitializeSpinLock((PKSPIN_LOCK)v16);
          *((_DWORD *)v16 + 2) = 0;
          KeInitializeSemaphore((PRKSEMAPHORE)v16 + 7, 1, 1);
          *((_DWORD *)v16 + 4) = 1;
          *((_QWORD *)v16 + 7) = v11;
          *((_QWORD *)v16 + 6) = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
          *((_DWORD *)v16 + 16) = a5;
          *((_QWORD *)v16 + 5) = v16 + 32;
          *((_QWORD *)v16 + 4) = v16 + 32;
          if ( Process )
            *((_QWORD *)v16 + 9) = Process;
          else
            *((_QWORD *)v16 + 9) = InetGetClientProcess();
          ObfReferenceObject(*((PVOID *)v16 + 9));
          *((_QWORD *)v16 + 10) = Object;
          if ( Object )
            ObfReferenceObject(Object);
          *((_DWORD *)v16 + 6) |= 0x20u;
          memset(v16 + 168, 0, 0x28uLL);
          *((_QWORD *)v16 + 19) = a2;
          *((_QWORD *)v16 + 20) = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&RawCreateEndpointWorkQueue, v16 + 144);
          }
          else
          {
            *((_QWORD *)v16 + 18) = 0LL;
            RawCreateEndpointWorkQueueRoutine();
          }
          return 259LL;
        }
        else
        {
          InetDereferenceAf(v11);
          return 3221225495LL;
        }
      }
      else
      {
        InetDereferenceAf(v11);
        return (unsigned int)AccessStatus;
      }
    }
  }
  else
  {
    v18 = Process;
    if ( !Process )
      v18 = (struct _KPROCESS *)InetGetClientProcess();
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(v18);
      WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v20, v21, a4, a5, ProcessId);
    }
    return 3221266451LL;
  }
}
