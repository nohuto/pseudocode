/*
 * XREFs of PiCMValidateDeviceInstance
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmGetDeviceRegProp
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegQueryValue
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 *     RtlInitUnicodeStringEx
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     ZwClose
 */

__int64 __fastcall PiCMValidateDeviceInstance(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v6; // esi
  volatile void *v7; // r15
  BOOLEAN v8; // di
  int v9; // ebx
  const wchar_t *v10; // r14
  int v11; // r13d
  __int64 v12; // r15
  __int64 v13; // rsi
  int v14; // eax
  int v15; // ebx
  int v16; // ebx
  int v17; // eax
  PACCESS_TOKEN PrimaryToken; // rbx
  ULONG *v19; // r15
  __int64 v20; // r12
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v22; // esi
  __int64 *SessionById; // rax
  _EJOB *v24; // rbx
  BOOLEAN v25; // cl
  int v26; // eax
  __int64 v27; // rcx
  HANDLE v28; // r15
  __int64 v29; // rsi
  char v30; // al
  int v31; // edx
  int v33; // eax
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-E0h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-D8h]
  BOOLEAN v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-ACh] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h] BYREF
  int v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  int v42; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+78h] [rbp-88h] BYREF
  __int128 v45; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR SourceString[2]; // [rsp+90h] [rbp-70h]
  __int64 v47; // [rsp+A0h] [rbp-60h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v49[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v50; // [rsp+E0h] [rbp-20h]
  char v51; // [rsp+E4h] [rbp-1Ch]
  wchar_t *p_Handle; // [rsp+E8h] [rbp-18h]
  int v53; // [rsp+F0h] [rbp-10h]
  int v54; // [rsp+F4h] [rbp-Ch]
  UNICODE_STRING DestinationString; // [rsp+120h] [rbp+20h] BYREF
  __int128 v56; // [rsp+130h] [rbp+30h]

  v39 = 0;
  v47 = 0LL;
  v6 = a4;
  v7 = a3;
  v40 = 0;
  v8 = 1;
  v38 = 0;
  *a6 = 0;
  v45 = 0LL;
  v41 = 0;
  *(_OWORD *)SourceString = 0LL;
  v42 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v36[0] = 1;
  Handle = 0LL;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v45);
  if ( v9 < 0 )
  {
    goto LABEL_47;
  }
  v10 = SourceString[0];
  if ( !SourceString[0]
    || (v11 = DWORD1(v45), DWORD2(v45) != 1)
    || (unsigned int)(DWORD1(v45) - 1) > 1
    || HIDWORD(SourceString[1])
    || !v7
    || v6 < 8 )
  {
    v16 = -1073741811;
    goto LABEL_44;
  }
  v12 = *(_QWORD *)&PiPnpRtlCtx;
  memset_0(v49, 0, 0x50uLL);
  v13 = *(_QWORD *)(v12 + 488);
  p_Handle = (wchar_t *)&Handle;
  v50 = 1;
  v51 = 0;
  v54 = 0;
  if ( v13 )
  {
    v14 = guard_dispatch_icall_no_overrides(v12, v10, 1LL, 2LL, 1, v49);
    if ( v14 == -1073741822 )
    {
      v13 = 0LL;
    }
    else
    {
      if ( v14 == -1073741536 )
      {
        goto LABEL_63;
      }
      if ( v14 )
      {
        goto LABEL_66;
      }
    }
  }
  v15 = v54;
  memset_0(&DestinationString, 0, 0x40uLL);
  if ( (_WORD)v15 )
  {
    v16 = -1073741811;
  }
  else if ( *(_QWORD *)(v12 + 304) )
  {
    *(_DWORD *)&DestinationString.Length = v50;
    *((_BYTE *)&DestinationString.MaximumLength + 2) = v51;
    DestinationString.Buffer = p_Handle;
    DWORD1(v56) = v15;
    v16 = guard_dispatch_icall_no_overrides(v12, v10, 1LL, 2LL, &DestinationString);
    v17 = v53;
    if ( v16 >= 0 )
    {
      v17 = v56;
    }
    v53 = v17;
  }
  else
  {
    v16 = -1073741822;
  }
  if ( v13 )
  {
    v49[0] = v16;
    PreviouslyGrantedAccess[0] = 2;
    v33 = guard_dispatch_icall_no_overrides(v12, v10, 1LL, 2LL, *(_QWORD *)PreviouslyGrantedAccess, v49);
    if ( v33 != -1073741822 )
    {
      if ( v33 != -1073741536 )
      {
        if ( !v33 )
        {
          goto LABEL_17;
        }
LABEL_66:
        v16 = -1073741595;
        goto LABEL_43;
      }
LABEL_63:
      v16 = v49[0];
    }
  }
LABEL_17:
  if ( v16 < 0 )
  {
    goto LABEL_43;
  }
  if ( v11 == 2 && (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
  {
LABEL_53:
    AccessStatus = 4;
    if ( PnpCtxRegQueryValue(v27, Handle, L"Phantom", &v39, &v40, (unsigned int *)&AccessStatus) >= 0
      && v39 == 4
      && AccessStatus == 4 )
    {
      v6 = a4;
      v7 = a3;
      if ( v40 )
      {
        v16 = -1073741810;
      }
      goto LABEL_44;
    }
    goto LABEL_43;
  }
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  v19 = (ULONG *)Handle;
  v20 = *(_QWORD *)&PiPnpRtlCtx;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)PrimaryToken + 6), 1u);
  v22 = *((_DWORD *)PrimaryToken + 30);
  ExReleaseResourceLite(*((PERESOURCE *)PrimaryToken + 6));
  KeLeaveCriticalRegion();
  if ( v22 )
  {
    SessionById = PsGetSessionById(v22);
    if ( !SessionById )
    {
      goto LABEL_28;
    }
    v24 = *(_EJOB **)(SessionById[93] + 160);
    ObfDereferenceObjectWithTag(SessionById, 'yQsP');
    if ( v22 != PsGetServerSiloServiceSessionId(v24) )
    {
      goto LABEL_28;
    }
  }
  GrantedAccess = 0;
  AccessStatus = 0;
  DestinationString = 0LL;
  v56 = 0LL;
  if ( PiAuLocalSystemSecurityObject )
  {
    v25 = SeAccessCheck(
            PiAuLocalSystemSecurityObject,
            &SubjectContext,
            0,
            0xF0000u,
            0,
            0LL,
            (PGENERIC_MAPPING)&PiAuLocalSystemSecurityMapping,
            1,
            &GrantedAccess,
            &AccessStatus);
    if ( AccessStatus < 0 )
    {
      v25 = 0;
    }
    if ( !v25 )
    {
LABEL_28:
      v26 = PiPnpRtlApplyMandatoryDeviceFilters(v20, (__int64)v10, v19, &SubjectContext, v36);
      v8 = v36[0];
      v16 = v26;
      goto LABEL_29;
    }
    v16 = 0;
  }
  else
  {
    v16 = -1073741811;
  }
LABEL_29:
  SeReleaseSubjectContext(&SubjectContext);
  if ( v16 >= 0 )
  {
    if ( v8 )
    {
      if ( v11 == 2 )
      {
        goto LABEL_53;
      }
      v28 = Handle;
      v29 = *(_QWORD *)&PiPnpRtlCtx;
      v40 = 0;
      DestinationString = 0LL;
      AccessStatus = 0;
      v39 = 0;
      v38 = 0;
      v41 = 0;
      v42 = 0;
      if ( RtlInitUnicodeStringEx(&DestinationString, v10) >= 0 )
      {
        if ( *(_QWORD *)(v29 + 264) )
        {
          LODWORD(Privileges) = 0;
          if ( (int)guard_dispatch_icall_no_overrides(v29, &DestinationString, &v38, &v41, &v42, Privileges) >= 0 )
          {
            AccessStatus = 4;
            if ( (unsigned int)CmGetDeviceRegProp(
                                 v29,
                                 v10,
                                 v28,
                                 11,
                                 &v40,
                                 (wchar_t *)&v39,
                                 (unsigned int *)&AccessStatus,
                                 0)
              || (unsigned int)AccessStatus < 4
              || (v30 = v39, v40 != 4) )
            {
              v30 = 0;
            }
            v31 = v38;
            if ( (v30 & 4) != 0 )
            {
              v31 = v38 | 0x10;
              v38 |= 0x10u;
            }
            v6 = a4;
            v7 = a3;
            if ( (v31 & 0x400) == 0 && (v30 & 0x40) != 0 )
            {
              v41 = 28;
              v38 = v31 | 0x400;
            }
            goto LABEL_44;
          }
        }
      }
    }
    v16 = -1073741810;
  }
LABEL_43:
  v6 = a4;
  v7 = a3;
LABEL_44:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  v9 = PiCMReturnBasicResultData(v16, v47, v7, v6, a6);
LABEL_47:
  if ( SourceString[0] && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag((PVOID)SourceString[0], 0);
  }
  return (unsigned int)v9;
}
