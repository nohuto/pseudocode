/*
 * XREFs of PiUEventApplyAdditionalFilters
 * Callers:
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyDeviceInterfaceChange
 *     PiUEventNotifyTargetDeviceChange
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PiAuVerifyAccessToObject
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeQuerySessionIdTokenEx
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PiUEventApplyAdditionalFilters(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *v6; // rdi
  __int64 v7; // r12
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v9; // r15d
  __int64 *SessionById; // rax
  _EJOB *v11; // rbx
  PSECURITY_DESCRIPTOR v12; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  KPROCESSOR_MODE AccessMode; // cl
  BOOLEAN v15; // bl
  int v16; // eax
  void *v17; // rdx
  void *v19; // rcx
  BOOLEAN v20; // [rsp+58h] [rbp-19h] BYREF
  BOOLEAN v21[3]; // [rsp+59h] [rbp-18h] BYREF
  int v22; // [rsp+5Ch] [rbp-15h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+60h] [rbp-11h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-9h] BYREF

  v2 = *(_DWORD *)(a1 + 96);
  v20 = 1;
  if ( v2 == 4 )
  {
    v5 = *(_QWORD *)(a2 + 56);
    v6 = (struct _SECURITY_SUBJECT_CONTEXT *)(a2 + 56);
    v7 = *(_QWORD *)&PiPnpRtlCtx;
    if ( !v5 )
    {
      v5 = *(_QWORD *)(a2 + 72);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 48), 1u);
    v9 = *(_DWORD *)(v5 + 120);
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v9 )
    {
      SessionById = PsGetSessionById(v9);
      if ( !SessionById )
      {
        goto LABEL_15;
      }
      v11 = *(_EJOB **)(SessionById[93] + 160);
      ObfDereferenceObjectWithTag(SessionById, 'yQsP');
      if ( v9 != PsGetServerSiloServiceSessionId(v11) )
      {
        goto LABEL_15;
      }
    }
    v12 = PiAuLocalSystemSecurityObject;
    GrantedAccess = 0;
    v22 = 0;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    if ( !PiAuLocalSystemSecurityObject )
    {
      v16 = -1073741811;
      goto LABEL_16;
    }
    if ( v6 )
    {
      AccessMode = 1;
      p_SubjectContext = v6;
    }
    else
    {
      SeCaptureSubjectContext(&SubjectContext);
      p_SubjectContext = &SubjectContext;
      AccessMode = KeGetCurrentThread()->PreviousMode;
    }
    v15 = SeAccessCheck(
            v12,
            p_SubjectContext,
            0,
            0xF0000u,
            0,
            0LL,
            (PGENERIC_MAPPING)&PiAuLocalSystemSecurityMapping,
            AccessMode,
            &GrantedAccess,
            &v22);
    if ( !v6 )
    {
      SeReleaseSubjectContext(&SubjectContext);
    }
    if ( v22 < 0 )
    {
      v15 = 0;
    }
    if ( v15 )
    {
      v20 = 1;
      v16 = 0;
    }
    else
    {
LABEL_15:
      v16 = PiPnpRtlApplyMandatoryDeviceFilters(v7, a1 + 128, 0LL, v6, &v20);
    }
LABEL_16:
    if ( v16 < 0 )
    {
      if ( v16 != -1073741772 )
      {
        return 0;
      }
      v17 = *(void **)(a1 + 48);
      v20 = 1;
      if ( !v17
        || (v21[0] = 0,
            SubjectContext.ClientToken = (PACCESS_TOKEN)0x2000000020001LL,
            SubjectContext.ImpersonationLevel = 0x20000,
            *((_DWORD *)&SubjectContext.ImpersonationLevel + 1) = 983041,
            (int)PiAuVerifyAccessToObject(
                   1u,
                   v17,
                   (PGENERIC_MAPPING)&SubjectContext,
                   (PSECURITY_SUBJECT_CONTEXT)(a2 + 56),
                   v21) < 0)
        || (v20 = v21[0]) != 0 )
      {
        if ( *(_DWORD *)(a1 + 60) != -1 )
        {
          v19 = *(void **)(a2 + 56);
          v22 = 0;
          v21[0] = 0;
          if ( !v19 )
          {
            v19 = *(void **)(a2 + 72);
          }
          SeQuerySessionIdTokenEx(v19, (PULONG)&v22, v21);
          if ( !v21[0] && v22 != *(_DWORD *)(a1 + 60) )
          {
            return 0;
          }
        }
      }
    }
    return v20;
  }
  switch ( v2 )
  {
    case 1:
    case 3:
    case 9:
    case 10:
    case 11:
      v16 = PiPnpRtlApplyMandatoryFilters(
              *(__int64 *)&PiPnpRtlCtx,
              (wchar_t *)(a1 + 128),
              1,
              0LL,
              (PSECURITY_SUBJECT_CONTEXT)(a2 + 56),
              &v20);
      goto LABEL_16;
    case 2:
      v16 = PiPnpRtlApplyMandatoryFilters(
              *(__int64 *)&PiPnpRtlCtx,
              (wchar_t *)(a1 + 144),
              3,
              0LL,
              (PSECURITY_SUBJECT_CONTEXT)(a2 + 56),
              &v20);
      goto LABEL_16;
    default:
      return v20;
  }
  return v20;
}
