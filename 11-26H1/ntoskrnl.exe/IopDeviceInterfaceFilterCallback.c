/*
 * XREFs of IopDeviceInterfaceFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

BOOLEAN __fastcall IopDeviceInterfaceFilterCallback(__int64 a1, const WCHAR *a2, int a3, __int64 a4)
{
  BOOLEAN v4; // bl
  struct _SECURITY_SUBJECT_CONTEXT *v8; // rsi
  __int64 v9; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v11; // edi
  __int64 *SessionById; // rax
  _EJOB *v13; // rbx
  PSECURITY_DESCRIPTOR v14; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  KPROCESSOR_MODE AccessMode; // cl
  BOOLEAN v17; // bl
  BOOLEAN v18; // cl
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-19h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-15h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-1h] BYREF
  BOOLEAN v24; // [rsp+E0h] [rbp+77h] BYREF

  v4 = 0;
  v24 = 0;
  DestinationString = 0LL;
  *(_OWORD *)&SubjectContext.ClientToken = 0LL;
  if ( a3 == 3
    && a4
    && (!*(_QWORD *)a4
     || RtlInitUnicodeStringEx((PUNICODE_STRING)&SubjectContext, *(PCWSTR *)a4) >= 0
     && RtlInitUnicodeStringEx(&DestinationString, a2) >= 0
     && RtlEqualUnicodeString((PCUNICODE_STRING)&SubjectContext, &DestinationString, 1u) != 1) )
  {
    v8 = (struct _SECURITY_SUBJECT_CONTEXT *)(a4 + 8);
    v9 = *(_QWORD *)(a4 + 8);
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a4 + 24);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 48), 1u);
    v11 = *(_DWORD *)(v9 + 120);
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !v11
      || (SessionById = PsGetSessionById(v11)) != 0LL
      && (v13 = *(_EJOB **)(SessionById[93] + 160),
          ObfDereferenceObjectWithTag(SessionById, 'yQsP'),
          v11 == PsGetServerSiloServiceSessionId(v13)) )
    {
      v14 = PiAuLocalSystemSecurityObject;
      GrantedAccess = 0;
      AccessStatus = 0;
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      if ( !PiAuLocalSystemSecurityObject )
      {
        return 0;
      }
      if ( v8 )
      {
        AccessMode = 1;
        p_SubjectContext = v8;
      }
      else
      {
        SeCaptureSubjectContext(&SubjectContext);
        p_SubjectContext = &SubjectContext;
        AccessMode = KeGetCurrentThread()->PreviousMode;
      }
      v17 = SeAccessCheck(
              v14,
              p_SubjectContext,
              0,
              0xF0000u,
              0,
              0LL,
              (PGENERIC_MAPPING)&PiAuLocalSystemSecurityMapping,
              AccessMode,
              &GrantedAccess,
              &AccessStatus);
      if ( !v8 )
      {
        SeReleaseSubjectContext(&SubjectContext);
      }
      v18 = v17;
      if ( AccessStatus < 0 )
      {
        v18 = 0;
      }
      if ( v18 )
      {
        return 1;
      }
    }
    if ( (int)PiPnpRtlApplyMandatoryDeviceInterfaceFilters(a1, (__int64)a2, 0LL, v8, &v24) >= 0 )
    {
      return v24;
    }
    return 0;
  }
  return v4;
}
