/*
 * XREFs of PiPnpRtlApplyMandatoryFilters
 * Callers:
 *     IoGetDeviceInterfaceAlias
 *     IopGetDeviceInterfaces
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryEnumObject
 *     PiUEventApplyAdditionalFilters
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectPropertyWorker
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 *     SeAccessCheck
 */

__int64 __fastcall PiPnpRtlApplyMandatoryFilters(
        __int64 a1,
        wchar_t *a2,
        int a3,
        ULONG *a4,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        BOOLEAN *a6)
{
  struct _SECURITY_SUBJECT_CONTEXT *v6; // rdi
  PACCESS_TOKEN ClientToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v13; // esi
  __int64 *SessionById; // rax
  __int64 v15; // r8
  _EJOB *v16; // rbx
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v18; // rdx
  BOOLEAN v19; // cl
  ACCESS_MASK v20; // eax
  SIZE_T v21; // r14
  PVOID Pool2; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  int ObjectPropertyWorker; // r14d
  int v27; // eax
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-C9h]
  ACCESS_MASK GrantedAccess; // [rsp+60h] [rbp-89h] BYREF
  int v30; // [rsp+64h] [rbp-85h] BYREF
  __int64 v31; // [rsp+68h] [rbp-81h]
  __int64 v32; // [rsp+70h] [rbp-79h]
  _QWORD v33[2]; // [rsp+80h] [rbp-69h] BYREF
  ULONG *v34; // [rsp+90h] [rbp-59h]
  __int64 v35; // [rsp+98h] [rbp-51h]
  const DEVPROPKEY *v36; // [rsp+A0h] [rbp-49h]
  int *v37; // [rsp+A8h] [rbp-41h]
  __int64 *v38; // [rsp+B0h] [rbp-39h]
  ULONG v39; // [rsp+B8h] [rbp-31h]
  int v40; // [rsp+BCh] [rbp-2Dh]
  ULONG *p_SubjectSecurityContext; // [rsp+C0h] [rbp-29h]
  __int64 v42; // [rsp+C8h] [rbp-21h]
  _OWORD v43[6]; // [rsp+D0h] [rbp-19h] BYREF

  v6 = SubjectSecurityContext;
  ClientToken = SubjectSecurityContext->ClientToken;
  if ( !SubjectSecurityContext->ClientToken )
  {
    ClientToken = SubjectSecurityContext->PrimaryToken;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
  v13 = *((_DWORD *)ClientToken + 30);
  ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( !v13
    || (SessionById = PsGetSessionById(v13)) != 0LL
    && (v16 = *(_EJOB **)(SessionById[93] + 160),
        ObfDereferenceObjectWithTag(SessionById, 'yQsP'),
        v13 == PsGetServerSiloServiceSessionId(v16)) )
  {
    GrantedAccess = 0;
    LODWORD(SubjectSecurityContext) = 0;
    memset(v43, 0, 32);
    if ( !PiAuLocalSystemSecurityObject )
    {
      return 3221225485LL;
    }
    v18 = (struct _SECURITY_SUBJECT_CONTEXT *)v43;
    if ( v6 )
    {
      v18 = v6;
    }
    v19 = SeAccessCheck(
            PiAuLocalSystemSecurityObject,
            v18,
            0,
            0xF0000u,
            0,
            0LL,
            (PGENERIC_MAPPING)&PiAuLocalSystemSecurityMapping,
            1,
            &GrantedAccess,
            (PNTSTATUS)&SubjectSecurityContext);
    if ( (int)SubjectSecurityContext < 0 )
    {
      v19 = 0;
    }
    result = 0LL;
    if ( v19 )
    {
      goto LABEL_32;
    }
  }
  else
  {
    result = 0LL;
  }
  if ( a3 == 1 )
  {
    return PiPnpRtlApplyMandatoryDeviceFilters(a1, (__int64)a2, a4, v6, a6);
  }
  if ( a3 != 3 )
  {
    if ( a3 == 5 )
    {
      return PiPnpRtlApplyMandatoryDeviceContainerFilters(a1, a2, v15, (__int64)v6, a6);
    }
LABEL_32:
    *a6 = 1;
    return result;
  }
  v20 = 200;
  v30 = 0;
  LODWORD(SubjectSecurityContext) = 200;
  LODWORD(v21) = 0;
  GrantedAccess = 0;
  Pool2 = 0LL;
  while ( 1 )
  {
    if ( v20 > (unsigned int)v21 )
    {
      v21 = v20;
      GrantedAccess = v20;
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'GpnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'GpnP');
      if ( !Pool2 )
      {
        ObjectPropertyWorker = -1073741670;
        goto LABEL_29;
      }
    }
    v23 = *(_QWORD *)&PiPnpRtlCtx;
    v36 = &DEVPKEY_Device_InstanceId;
    LODWORD(SubjectSecurityContext) = 0;
    v37 = &v30;
    v24 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    p_SubjectSecurityContext = (ULONG *)&SubjectSecurityContext;
    v31 = *(_QWORD *)&PiPnpRtlCtx;
    v33[0] = 0LL;
    v33[1] = 0LL;
    v40 = 0;
    v42 = 0LL;
    v32 = v24;
    v34 = a4;
    v35 = 0LL;
    v38 = (__int64 *)Pool2;
    v39 = v21;
    if ( v24 )
    {
      PreviouslyGrantedAccess[0] = 1;
      v25 = guard_dispatch_icall_no_overrides(
              *(__int64 *)&PiPnpRtlCtx,
              a2,
              3LL,
              8LL,
              *(_QWORD *)PreviouslyGrantedAccess,
              v33);
      if ( v25 == -1073741822 )
      {
        v32 = 0LL;
      }
      else
      {
        if ( v25 == -1073741536 )
        {
          ObjectPropertyWorker = v33[0];
          goto LABEL_25;
        }
        if ( v25 )
        {
          goto LABEL_39;
        }
      }
      v23 = v31;
    }
    ObjectPropertyWorker = PnpGetObjectPropertyWorker(
                             v23,
                             (__int64)a2,
                             3,
                             v34,
                             v35,
                             (__int64)v36,
                             v37,
                             v38,
                             v39,
                             p_SubjectSecurityContext,
                             v42);
    if ( v32 )
    {
      LODWORD(v33[0]) = ObjectPropertyWorker;
      PreviouslyGrantedAccess[0] = 2;
      v27 = guard_dispatch_icall_no_overrides(v31, a2, 3LL, 8LL, *(_QWORD *)PreviouslyGrantedAccess, v33);
      if ( v27 != -1073741822 )
      {
        if ( v27 == -1073741536 )
        {
          ObjectPropertyWorker = v33[0];
        }
        else if ( v27 )
        {
LABEL_39:
          ObjectPropertyWorker = -1073741595;
          goto LABEL_27;
        }
      }
    }
LABEL_25:
    if ( ObjectPropertyWorker != -1073741789 )
    {
      break;
    }
    v20 = (unsigned int)SubjectSecurityContext;
    LODWORD(v21) = GrantedAccess;
  }
  if ( ObjectPropertyWorker >= 0 )
  {
    if ( !(_DWORD)SubjectSecurityContext && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'GpnP');
      Pool2 = 0LL;
    }
    ObjectPropertyWorker = PiPnpRtlApplyMandatoryDeviceFilters(a1, (__int64)Pool2, 0LL, v6, a6);
    goto LABEL_29;
  }
LABEL_27:
  if ( !Pool2 )
  {
    return (unsigned int)ObjectPropertyWorker;
  }
  ExFreePoolWithTag(Pool2, 'GpnP');
  Pool2 = 0LL;
LABEL_29:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
  return (unsigned int)ObjectPropertyWorker;
}
