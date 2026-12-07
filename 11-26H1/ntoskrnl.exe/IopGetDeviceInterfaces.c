/*
 * XREFs of IopGetDeviceInterfaces
 * Callers:
 *     IoGetDeviceInterfaces
 *     PiCMGetDeviceInterfaceList
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKey
 *     _CmValidateDeviceInterfaceName
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     PiPnpRtlApplyMandatoryFilters
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     RtlStringCchPrintfExW
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     ZwClose
 */

__int64 __fastcall IopGetDeviceInterfaces(int *a1, const UNICODE_STRING *a2, int a3, char a4, _QWORD *a5, __int64 a6)
{
  wchar_t *v6; // r12
  char v7; // r15
  _WORD *ClientToken; // r13
  int v9; // r10d
  int v10; // r11d
  int v11; // ebx
  int v12; // edi
  int v13; // esi
  int v14; // eax
  int v15; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v17; // rsi
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  HANDLE v21; // rsi
  unsigned int v22; // eax
  SIZE_T v23; // rbx
  unsigned int v24; // r14d
  int ObjectProperty; // eax
  __int64 v26; // r9
  unsigned int v27; // esi
  char v28; // r15
  PCUNICODE_STRING v29; // rdi
  unsigned int v30; // eax
  unsigned int v31; // esi
  int v32; // eax
  _WORD *Pool2; // rax
  __int64 MaximumLength; // rdx
  wchar_t *Buffer; // r8
  unsigned __int64 Length; // rcx
  PVOID v37; // rax
  void *v38; // rbx
  unsigned __int64 v39; // rcx
  WCHAR *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rax
  _DWORD *v44; // rcx
  _DWORD *v45; // rcx
  wchar_t *v46; // rax
  _WORD *v48; // rax
  unsigned int v49; // r12d
  PVOID v50; // rax
  unsigned int v51; // edi
  wchar_t *v52; // rbx
  __int64 v53; // r13
  __int64 v54; // rsi
  int v55; // eax
  int MatchingFilteredDeviceInterfaceListWorker; // eax
  int v57; // eax
  int v58; // eax
  PVOID v59; // rax
  const WCHAR *v60; // rbx
  int v61; // ebx
  ULONG dwFlags[2]; // [rsp+20h] [rbp-F0h]
  ULONG dwFlagsa[2]; // [rsp+20h] [rbp-F0h]
  ULONG dwFlagsb[2]; // [rsp+20h] [rbp-F0h]
  int v65; // [rsp+60h] [rbp-B0h]
  int v66; // [rsp+68h] [rbp-A8h]
  int v67; // [rsp+70h] [rbp-A0h]
  int v68; // [rsp+78h] [rbp-98h]
  int v69; // [rsp+80h] [rbp-90h]
  unsigned int cchDest; // [rsp+90h] [rbp-80h] BYREF
  char cchDest_4; // [rsp+94h] [rbp-7Ch] BYREF
  BOOLEAN cchDest_5; // [rsp+95h] [rbp-7Bh] BYREF
  char cchDest_6; // [rsp+96h] [rbp-7Ah]
  int v74; // [rsp+98h] [rbp-78h] BYREF
  ULONG v75; // [rsp+9Ch] [rbp-74h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+A0h] [rbp-70h]
  int v77; // [rsp+A8h] [rbp-68h] BYREF
  HANDLE v78; // [rsp+B0h] [rbp-60h] BYREF
  PVOID P; // [rsp+B8h] [rbp-58h]
  int v80; // [rsp+C0h] [rbp-50h]
  PCUNICODE_STRING String1; // [rsp+C8h] [rbp-48h]
  size_t pcchRemaining; // [rsp+D0h] [rbp-40h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+D8h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp-30h] BYREF
  _QWORD *v85; // [rsp+E8h] [rbp-28h]
  __int64 v86; // [rsp+F0h] [rbp-20h]
  PVOID v87; // [rsp+F8h] [rbp-18h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+100h] [rbp-10h] BYREF
  __int64 v89; // [rsp+120h] [rbp+10h]
  struct _SECURITY_SUBJECT_CONTEXT DestinationString; // [rsp+128h] [rbp+18h] BYREF
  _DWORD v91[4]; // [rsp+150h] [rbp+40h] BYREF
  wchar_t *v92; // [rsp+160h] [rbp+50h]
  const wchar_t *v93; // [rsp+168h] [rbp+58h]
  HANDLE *p_Handle; // [rsp+170h] [rbp+60h]
  void *v95; // [rsp+178h] [rbp+68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // [rsp+180h] [rbp+70h]
  wchar_t *v97; // [rsp+188h] [rbp+78h]
  unsigned int v98; // [rsp+190h] [rbp+80h]
  unsigned int *p_cchDest; // [rsp+198h] [rbp+88h]
  int v100; // [rsp+1A0h] [rbp+90h]
  wchar_t pszDest[40]; // [rsp+1B0h] [rbp+A0h] BYREF

  v6 = 0LL;
  v86 = a6;
  v85 = a5;
  v89 = 0LL;
  v7 = a3;
  *a5 = 0LL;
  ClientToken = 0LL;
  v9 = *((unsigned __int8 *)a1 + 10);
  v10 = *((unsigned __int8 *)a1 + 9);
  v11 = *((unsigned __int8 *)a1 + 8);
  v12 = *((unsigned __int16 *)a1 + 3);
  v13 = *((unsigned __int16 *)a1 + 2);
  v69 = *((unsigned __int8 *)a1 + 15);
  v14 = *a1;
  v68 = *((unsigned __int8 *)a1 + 14);
  String1 = a2;
  v67 = *((unsigned __int8 *)a1 + 13);
  v80 = a3;
  v66 = *((unsigned __int8 *)a1 + 12);
  cchDest_6 = a4;
  v65 = *((unsigned __int8 *)a1 + 11);
  pszSrc = 0LL;
  P = 0LL;
  cchDest_4 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  Handle = 0LL;
  v78 = 0LL;
  v87 = 0LL;
  cchDest = 0;
  v75 = 0;
  v74 = 0;
  ppszDestEnd = 0LL;
  pcchRemaining = 0LL;
  *(_OWORD *)&DestinationString.ClientToken = 0LL;
  v15 = RtlStringCchPrintfExW(
          pszDest,
          0x27uLL,
          0LL,
          0LL,
          0x800u,
          L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
          v14,
          v13,
          v12,
          v11,
          v10,
          v9,
          v65,
          v66,
          v67,
          v68,
          v69);
  if ( v15 < 0 )
  {
    goto LABEL_50;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v17 = *(_QWORD *)&PiPnpRtlCtx;
  memset_0(v91, 0, 0x58uLL);
  v18 = *(_QWORD *)(v17 + 504);
  p_Handle = &Handle;
  v92 = (wchar_t *)64;
  LODWORD(v93) = 983103;
  BYTE4(v93) = 0;
  if ( v18 )
  {
    dwFlags[0] = 1;
    v19 = guard_dispatch_icall_no_overrides(v17, pszDest, 4LL, 11LL, *(_QWORD *)dwFlags, v91);
    if ( v19 == -1073741822 )
    {
      v18 = 0LL;
    }
    else
    {
      if ( v19 == -1073741536 )
      {
        goto LABEL_82;
      }
      if ( v19 )
      {
        v15 = -1073741595;
        goto LABEL_49;
      }
    }
  }
  v20 = CmOpenCommonClassRegKeyWorker(
          v17,
          pszDest,
          (__int16)v92,
          SHIDWORD(v92),
          (ACCESS_MASK)v93,
          SBYTE4(v93),
          p_Handle,
          (ULONG *)&v95);
  v15 = v20;
  if ( !v18 )
  {
    goto LABEL_6;
  }
  v91[0] = v20;
  dwFlagsa[0] = 2;
  v58 = guard_dispatch_icall_no_overrides(v17, pszDest, 4LL, 11LL, *(_QWORD *)dwFlagsa, v91);
  if ( v58 == -1073741822 )
  {
    goto LABEL_6;
  }
  if ( v58 == -1073741536 )
  {
LABEL_82:
    v15 = v91[0];
    goto LABEL_6;
  }
  if ( v58 )
  {
    v15 = -1073741595;
    goto LABEL_49;
  }
LABEL_6:
  if ( v15 == -1073741772 || v15 == -1073741766 )
  {
    cchDest = 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, '  pP');
    ClientToken = Pool2;
    if ( !Pool2 )
    {
      v15 = -1073741670;
      goto LABEL_49;
    }
    *Pool2 = 0;
    v15 = 0;
LABEL_47:
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_56:
    v45 = (_DWORD *)v86;
    *v85 = ClientToken;
    if ( v45 )
    {
      *v45 = 2 * cchDest;
    }
    ClientToken = 0LL;
    goto LABEL_59;
  }
  if ( v15 < 0 )
  {
LABEL_55:
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v15 < 0 )
    {
      goto LABEL_50;
    }
    goto LABEL_56;
  }
  v21 = Handle;
  v22 = 1024;
  v77 = 1024;
  LODWORD(v23) = 0;
  pszSrc = 0LL;
  v24 = 0;
  while ( 1 )
  {
    if ( v22 > (unsigned int)v23 )
    {
      v23 = v22;
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 'GpnP');
      }
      pszSrc = (NTSTRSAFE_PCWSTR)ExAllocatePool2(POOL_FLAG_PAGED, v23, 'GpnP');
      v6 = (wchar_t *)pszSrc;
      if ( !pszSrc )
      {
        goto LABEL_92;
      }
    }
    v77 = 0;
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)pszDest,
                       4u,
                       v21,
                       0LL,
                       (__int64)&DEVPKEY_DeviceInterfaceClass_DefaultInterface,
                       &v74,
                       v6,
                       v23,
                       (__int64)&v77,
                       0);
    v15 = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    v22 = v77;
  }
  if ( ObjectProperty >= 0 )
  {
    v27 = v77;
    if ( !v77 && v6 )
    {
      ExFreePoolWithTag(v6, 'GpnP');
      v6 = 0LL;
      pszSrc = 0LL;
    }
    if ( v74 != 18 )
    {
      goto LABEL_18;
    }
    v32 = CmOpenDeviceInterfaceRegKey(*(_QWORD **)&PiPnpRtlCtx, v6, 48, v26, 0x20019u, 0, &v78, 0LL);
    v29 = String1;
    if ( v32 < 0 )
    {
      v28 = 0;
LABEL_149:
      ExFreePoolWithTag(v6, 0);
      v27 = 0;
      pszSrc = 0LL;
      v6 = 0LL;
      goto LABEL_22;
    }
    if ( !String1 )
    {
      goto LABEL_142;
    }
    v75 = 400;
    v59 = ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '  pP');
    v87 = v59;
    v60 = (const WCHAR *)v59;
    if ( !v59 )
    {
LABEL_92:
      v15 = -1073741670;
      goto LABEL_49;
    }
    if ( (int)PnpGetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                (__int64)v6,
                3u,
                v78,
                0LL,
                (__int64)&DEVPKEY_Device_InstanceId,
                &v74,
                v59,
                v75,
                (__int64)&v75,
                0) >= 0
      && v74 == 18
      && RtlInitUnicodeStringEx((PUNICODE_STRING)&DestinationString, v60) >= 0
      && RtlEqualUnicodeString(v29, (PCUNICODE_STRING)&DestinationString, 1u) )
    {
LABEL_142:
      if ( (v7 & 1) == 0 )
      {
        v28 = 0;
        v75 = 1;
        if ( (int)PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    (__int64)v6,
                    3u,
                    v78,
                    0LL,
                    (__int64)&DEVPKEY_DeviceInterface_Enabled,
                    &v74,
                    &cchDest_4,
                    1u,
                    (__int64)&v75,
                    0) < 0
          || v74 != 17
          || v75 != 1 )
        {
LABEL_145:
          ZwClose(v78);
          if ( v28 )
          {
            goto LABEL_22;
          }
          goto LABEL_149;
        }
        if ( cchDest_4 != -1 )
        {
LABEL_148:
          ZwClose(v78);
          goto LABEL_149;
        }
      }
      cchDest_5 = 0;
      memset(&DestinationString, 0, sizeof(DestinationString));
      SeCaptureSubjectContext(&DestinationString);
      v61 = PiPnpRtlApplyMandatoryFilters(*(__int64 *)&PiPnpRtlCtx, v6, 3, (ULONG *)v78, &DestinationString, &cchDest_5);
      SeReleaseSubjectContext(&DestinationString);
      if ( v61 >= 0 )
      {
        v28 = 1;
        if ( cchDest_5 )
        {
          goto LABEL_145;
        }
      }
    }
    v28 = 0;
    goto LABEL_148;
  }
  v27 = 0;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'GpnP');
    v6 = 0LL;
    pszSrc = 0LL;
  }
LABEL_18:
  v28 = 0;
  if ( v15 != -1073741772 )
  {
    pszSrc = v6;
    if ( v15 != -1073741275 && v15 != -1073741766 )
    {
      if ( v15 >= 0 )
      {
        v15 = -1073741823;
        goto LABEL_49;
      }
      pszSrc = v6;
      goto LABEL_55;
    }
    pszSrc = v6;
  }
  v29 = String1;
LABEL_22:
  if ( !v29 )
  {
    goto LABEL_23;
  }
  MaximumLength = v29->MaximumLength;
  if ( (unsigned int)MaximumLength >= 2 && (Buffer = v29->Buffer) != 0LL )
  {
    Length = v29->Length;
    if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
    {
      v15 = -1073741811;
      goto LABEL_55;
    }
    if ( (_WORD)Length )
    {
      if ( !*Buffer )
      {
LABEL_88:
        P = v29->Buffer;
        goto LABEL_23;
      }
      if ( (_WORD)Length != (_WORD)MaximumLength || Buffer[((unsigned __int64)v29->Length >> 1) - 1] )
      {
        if ( Length <= MaximumLength - 2 && (!Buffer[(Length >> 1) - 1] || !Buffer[Length >> 1]) )
        {
          goto LABEL_88;
        }
        v37 = ExAllocatePool2(POOL_FLAG_PAGED, Length + 2, 'uspP');
        v38 = v37;
        if ( v37 )
        {
          memmove(v37, v29->Buffer, v29->Length);
          v39 = (unsigned __int64)v29->Length >> 1;
          P = v38;
          *((_WORD *)v38 + v39) = 0;
          goto LABEL_23;
        }
LABEL_78:
        v15 = -1073741670;
        goto LABEL_55;
      }
      P = v29->Buffer;
    }
    else if ( *Buffer )
    {
      v48 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
      if ( !v48 )
      {
        goto LABEL_78;
      }
      *v48 = 0;
      P = v48;
    }
    else
    {
      P = v29->Buffer;
    }
  }
  else
  {
    P = 0LL;
  }
LABEL_23:
  v89 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v28 )
  {
    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
    v30 = 4096;
    goto LABEL_95;
  }
  SubjectContext.ClientToken = v6;
  SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
  v30 = 4096;
  v31 = v27 >> 1;
  cchDest = 4096;
  if ( v31 >= 0x1000 )
  {
    v30 = v31 + 1;
LABEL_95:
    cchDest = v30;
  }
  v49 = 0;
  v15 = -1073741789;
  v80 &= 1u;
  while ( v15 == -1073741789 && v49 < 5 )
  {
    if ( ClientToken )
    {
      ExFreePoolWithTag(ClientToken, 0);
      v30 = cchDest;
    }
    v50 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v30, '  pP');
    DestinationString.ClientToken = v50;
    ClientToken = v50;
    if ( !v50 )
    {
      v15 = -1073741670;
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
      goto LABEL_49;
    }
    v24 = cchDest;
    v51 = cchDest;
    if ( v28 )
    {
      v15 = RtlStringCchCopyExW((NTSTRSAFE_PWSTR)v50, cchDest, pszSrc, &ppszDestEnd, &pcchRemaining, 0x800u);
      if ( v15 < 0 )
      {
        goto LABEL_154;
      }
      if ( !pcchRemaining )
      {
        v15 = -1073741823;
LABEL_154:
        SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
        goto LABEL_49;
      }
      v51 = --pcchRemaining;
      v52 = ppszDestEnd + 1;
    }
    else
    {
      pcchRemaining = cchDest;
      v52 = (wchar_t *)v50;
    }
    v53 = *(_QWORD *)&PiPnpRtlCtx;
    ppszDestEnd = v52;
    memset_0(v91, 0, 0x58uLL);
    v54 = *(_QWORD *)(v53 + 504);
    v92 = pszDest;
    v93 = (const wchar_t *)P;
    v97 = v52;
    LODWORD(p_Handle) = v80 ^ 1;
    v95 = &IopDeviceInterfaceFilterCallback;
    p_SubjectContext = &SubjectContext;
    p_cchDest = &cchDest;
    v98 = v51;
    v100 = 0;
    if ( v54 )
    {
      dwFlagsb[0] = 1;
      v55 = guard_dispatch_icall_no_overrides(v53, 0LL, 3LL, 17LL, *(_QWORD *)dwFlagsb, v91);
      if ( v55 == -1073741822 )
      {
        v54 = 0LL;
      }
      else
      {
        if ( v55 == -1073741536 )
        {
          v15 = v91[0];
          goto LABEL_108;
        }
        if ( v55 )
        {
          v15 = -1073741595;
          goto LABEL_108;
        }
      }
    }
    MatchingFilteredDeviceInterfaceListWorker = CmGetMatchingFilteredDeviceInterfaceListWorker(
                                                  v53,
                                                  v92,
                                                  v93,
                                                  (int)p_Handle,
                                                  (__int64)v95,
                                                  (__int64)p_SubjectContext,
                                                  v97,
                                                  v98,
                                                  p_cchDest,
                                                  v100);
    v15 = MatchingFilteredDeviceInterfaceListWorker;
    if ( v54 )
    {
      v91[0] = MatchingFilteredDeviceInterfaceListWorker;
      dwFlagsb[0] = 2;
      v57 = guard_dispatch_icall_no_overrides(v53, 0LL, 3LL, 17LL, *(_QWORD *)dwFlagsb, v91);
      if ( v57 != -1073741822 )
      {
        if ( v57 == -1073741536 )
        {
          v15 = v91[0];
        }
        else if ( v57 )
        {
          v15 = -1073741595;
        }
      }
    }
LABEL_108:
    ClientToken = DestinationString.ClientToken;
    v30 = (((char *)v52 - (char *)DestinationString.ClientToken) >> 1) + cchDest;
    cchDest = v30;
    ++v49;
  }
  SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext.ImpersonationLevel);
  if ( v15 < 0 )
  {
    goto LABEL_55;
  }
  if ( !cchDest )
  {
    cchDest = 1;
    if ( v24
      || (ExFreePoolWithTag(ClientToken, 0),
          (ClientToken = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * cchDest, '  pP')) != 0LL) )
    {
      *ClientToken = 0;
      goto LABEL_54;
    }
    goto LABEL_92;
  }
LABEL_54:
  if ( cchDest_6 )
  {
    goto LABEL_55;
  }
  v40 = ClientToken;
  if ( !*ClientToken )
  {
    goto LABEL_55;
  }
  while ( 1 )
  {
    v15 = CmValidateDeviceInterfaceName(v41, v40);
    if ( v15 < 0 )
    {
      break;
    }
    *(_QWORD *)v40 = 0x5C003F003F005CLL;
    v42 = -1LL;
    while ( v40[++v42] != 0 )
    {
      ;
    }
    v40 += v42 + 1;
    if ( !*v40 )
    {
      goto LABEL_47;
    }
  }
LABEL_49:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_50:
  v44 = (_DWORD *)v86;
  *v85 = 0LL;
  if ( v44 )
  {
    *v44 = 0;
  }
LABEL_59:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( P )
  {
    if ( String1 )
    {
      if ( String1->MaximumLength )
      {
        v46 = String1->Buffer;
        if ( v46 )
        {
          if ( v46 != P )
          {
            ExFreePoolWithTag(P, 0);
          }
        }
      }
    }
  }
  if ( pszSrc )
  {
    ExFreePoolWithTag((PVOID)pszSrc, 0);
  }
  if ( ClientToken )
  {
    ExFreePoolWithTag(ClientToken, 0);
  }
  if ( v87 )
  {
    ExFreePoolWithTag(v87, 0);
  }
  return (unsigned int)v15;
}
