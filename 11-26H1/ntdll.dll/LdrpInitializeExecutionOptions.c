/*
 * XREFs of LdrpInitializeExecutionOptions
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     AVrfOpenCurrentUserImageFileOptionsKey
 *     LdrControlFlowGuardEnforced
 *     LdrpConstructModernAppKeyName
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeCriticalSectionExceptionGlobalMitigation
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpLogInternal
 *     LdrpPayloadRestrictionMitigationsEnabled
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     LdrpQueryIllegalCWDDevices
 *     LdrProtectMrdata
 *     NtClose
 *     NtOpenKey
 *     RtlInitUnicodeString
 *     RtlOpenModernAppOptionsKey
 *     RtlpInitializeLegacyDosDevicePathState
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryApplicationKeyOption
 *     RtlQueryEnvironmentVariable_U
 *     RtlQueryImageFileKeyOption
 *     RtlSetGlobalHeapFeatures
 *     RtlUnicodeStringToInteger
 */

__int64 __fastcall LdrpInitializeExecutionOptions(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        HANDLE *a5,
        _QWORD *a6)
{
  bool v7; // bl
  char v8; // r15
  HANDLE v9; // rdi
  ULONG v10; // r13d
  void *v11; // r14
  void *v12; // r12
  NTSTATUS v13; // eax
  __int64 v14; // r15
  NTSTATUS v15; // edx
  NTSTATUS v16; // edx
  bool *v17; // rcx
  unsigned __int64 v18; // r12
  NTSTATUS v19; // edx
  NTSTATUS v20; // edx
  int v21; // edx
  NTSTATUS v22; // edx
  unsigned int v23; // edx
  unsigned __int16 *p_Length; // r13
  __int64 v25; // rdx
  int v26; // eax
  NTSTATUS v27; // ebx
  NTSTATUS ImageFileKeyOption; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  NTSTATUS v36; // eax
  NTSTATUS v37; // eax
  NTSTATUS v38; // eax
  NTSTATUS v39; // eax
  NTSTATUS v40; // eax
  NTSTATUS v41; // eax
  NTSTATUS v42; // eax
  ULONG *v43; // rcx
  NTSTATUS v44; // eax
  ULONG v45; // ebx
  __int64 v46; // rcx
  HANDLE *v47; // rdi
  HANDLE *v48; // rdi
  __int64 v49; // [rsp+30h] [rbp-D0h]
  ULONG v50; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v51; // [rsp+44h] [rbp-BCh] BYREF
  ULONG v52; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v53; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG v54; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  void *v57; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  ULONG *v59; // [rsp+78h] [rbp-88h]
  UNICODE_STRING *v60; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING Value; // [rsp+88h] [rbp-78h] BYREF
  HANDLE *v62; // [rsp+98h] [rbp-68h]
  HANDLE *v63; // [rsp+A0h] [rbp-60h]
  _QWORD *v64; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR SourceString[200]; // [rsp+F0h] [rbp-10h] BYREF

  v60 = (UNICODE_STRING *)a1;
  v7 = 1;
  v64 = a6;
  *a4 = 0LL;
  v8 = 0;
  *a5 = 0LL;
  v9 = 0LL;
  v62 = a4;
  v10 = 0;
  *(_QWORD *)&Value.Length = a3;
  v11 = 0LL;
  v63 = a5;
  v12 = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  v52 = 0;
  v53 = -1;
  v59 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  DestinationString = 0LL;
  v51 = 0;
  v50 = 0;
  v54 = 0;
  LdrpInitializeCriticalSectionExceptionGlobalMitigation();
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL) & 0x4000) == 0 )
  {
    v13 = RtlpOpenImageFileOptionsKeyEx(v60, 9u, 0, &KeyHandle);
    v9 = KeyHandle;
    if ( v13 >= 0 )
    {
      *v62 = KeyHandle;
      if ( (*(_BYTE *)(a2 + 3) & 0x10) != 0 )
      {
        v14 = 0LL;
        if ( LdrpConstructModernAppKeyName(SourceString) >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          v41 = RtlOpenModernAppOptionsKey(&DestinationString, v9, &v57);
          v11 = v57;
          if ( v41 >= 0 )
          {
            *v63 = v57;
          }
        }
      }
      else
      {
        v14 = 0LL;
      }
      if ( v11 )
      {
        ImageFileKeyOption = RtlQueryImageFileKeyOption(
                               v11,
                               (wchar_t *)L"DisableHeapLookaside",
                               4,
                               (ULONG *)&RtlpDisableHeapLookaside,
                               4u,
                               0LL);
        if ( (int)(ImageFileKeyOption + 0x80000000) < 0 || ImageFileKeyOption == STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_91;
        }
      }
      if ( v9 )
      {
        RtlQueryImageFileKeyOption(
          v9,
          (wchar_t *)L"DisableHeapLookaside",
          4,
          (ULONG *)&RtlpDisableHeapLookaside,
          4u,
          0LL);
      }
      if ( v11 )
      {
LABEL_91:
        v30 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"FrontEndHeapDebugOptions", 4, &v52, 4u, 0LL);
        if ( (int)(v30 + 0x80000000) < 0 || v30 == STATUS_BUFFER_OVERFLOW )
        {
          v10 = v52;
          goto LABEL_95;
        }
        v10 = v52;
      }
      if ( v9 )
      {
        RtlQueryImageFileKeyOption(v9, (wchar_t *)L"FrontEndHeapDebugOptions", 4, &v52, 4u, 0LL);
        v10 = v52;
      }
      if ( !v11 )
      {
LABEL_12:
        if ( v9 )
        {
          RtlQueryImageFileKeyOption(v9, (wchar_t *)L"HeapFeatures", 11, (ULONG *)&v56, 8u, 0LL);
        }
LABEL_14:
        if ( v56 )
        {
          v42 = RtlQueryApplicationKeyOption(v11, v9, L"PgSamplingOptions", 4, &v53, 4u, v49, 0LL);
          v43 = &v53;
          if ( v42 < 0 )
          {
            v43 = 0LL;
          }
          v59 = v43;
        }
        if ( !v11
          || (v32 = RtlQueryImageFileKeyOption(
                      v11,
                      (wchar_t *)L"ShutdownFlags",
                      4,
                      (ULONG *)&RtlpShutdownProcessFlags,
                      4u,
                      0LL),
              (int)(v32 + 0x80000000) >= 0)
          && v32 != STATUS_BUFFER_OVERFLOW )
        {
          if ( v9 )
          {
            RtlQueryImageFileKeyOption(v9, (wchar_t *)L"ShutdownFlags", 4, (ULONG *)&RtlpShutdownProcessFlags, 4u, 0LL);
          }
          if ( !v11 )
          {
            goto LABEL_19;
          }
        }
        v33 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"UnloadEventTraceDepth", 4, &v50, 4u, 0LL);
        if ( (int)(v33 + 0x80000000) >= 0 && v33 != STATUS_BUFFER_OVERFLOW )
        {
LABEL_19:
          if ( v9 )
          {
            RtlQueryImageFileKeyOption(v9, (wchar_t *)L"UnloadEventTraceDepth", 4, &v50, 4u, 0LL);
          }
        }
        if ( v50 )
        {
          RtlpUnloadEventTraceExNumber = v50;
        }
        v50 = 0;
        if ( !v11
          || (v34 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"MaxLoaderThreads", 4, &v50, 4u, 0LL),
              (int)(v34 + 0x80000000) >= 0)
          && v34 != STATUS_BUFFER_OVERFLOW )
        {
          if ( v9 )
          {
            RtlQueryImageFileKeyOption(v9, (wchar_t *)L"MaxLoaderThreads", 4, &v50, 4u, 0LL);
          }
        }
        if ( v50 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 32) + 1036LL) = v50;
        }
        v50 = 0;
        if ( !v11
          || (v35 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"UseImpersonatedDeviceMap", 4, &v50, 4u, 0LL),
              (int)(v35 + 0x80000000) >= 0)
          && v35 != STATUS_BUFFER_OVERFLOW )
        {
          if ( v9 )
          {
            RtlQueryImageFileKeyOption(v9, (wchar_t *)L"UseImpersonatedDeviceMap", 4, &v50, 4u, 0LL);
          }
        }
        if ( v50 )
        {
          LdrpUseImpersonatedDeviceMap = 1;
        }
        v50 = 0;
        if ( !v11
          || (v36 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"TracingFlags", 4, &v50, 4u, 0LL),
              (int)(v36 + 0x80000000) >= 0)
          && v36 != STATUS_BUFFER_OVERFLOW )
        {
          if ( v9 )
          {
            RtlQueryImageFileKeyOption(v9, (wchar_t *)L"TracingFlags", 4, &v50, 4u, 0LL);
          }
        }
        if ( v50 )
        {
          _InterlockedOr((volatile signed __int32 *)(a2 + 888), v50);
        }
        v50 = 0;
        if ( v11
          && ((v37 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"RaiseExceptionOnPossibleDeadlock", 4, &v50, 4u, 0LL),
               v15 = v37,
               (int)(v37 + 0x80000000) < 0)
           || v37 == STATUS_BUFFER_OVERFLOW)
          || v9
          && ((v15 = RtlQueryImageFileKeyOption(v9, (wchar_t *)L"RaiseExceptionOnPossibleDeadlock", 4, &v50, 4u, 0LL),
               (int)(v15 + 0x80000000) < 0)
           || v15 == STATUS_BUFFER_OVERFLOW) )
        {
          if ( v15 >= 0 )
          {
            RtlpRaiseExceptionOnPossibleDeadlock = v50 != 0;
          }
        }
        v50 = 0;
        if ( v11
          && ((v38 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"LegacyDosDevicePaths", 4, &v50, 4u, 0LL),
               v16 = v38,
               (int)(v38 + 0x80000000) < 0)
           || v38 == STATUS_BUFFER_OVERFLOW)
          || v9
          && ((v16 = RtlQueryImageFileKeyOption(v9, (wchar_t *)L"LegacyDosDevicePaths", 4, &v50, 4u, 0LL),
               (int)(v16 + 0x80000000) < 0)
           || v16 == STATUS_BUFFER_OVERFLOW) )
        {
          if ( v16 >= 0 )
          {
            RtlpInitializeLegacyDosDevicePathState(v50);
          }
        }
        v50 = 0;
        if ( RtlQueryImageFileKeyOption(v9, (wchar_t *)L"CFGOptions", 4, &v50, 4u, 0LL) >= 0 && (v50 & 1) != 0 )
        {
          LdrProtectMrdata(0);
          RtlGuardAllowSuppressedCalls = 1;
          LdrProtectMrdata(1);
        }
        if ( (*(_BYTE *)(a2 + 3) & 1) != 0 )
        {
          *(_QWORD *)&ObjectAttributes.Length = 48LL;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180174E40;
          *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
          ObjectAttributes.RootDirectory = v9;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v44 = NtOpenKey(&LdrpLargePageDllKeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
          v27 = v44;
          if ( v44 == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            LdrpLargePageDllKeyHandle = 0LL;
          }
          else if ( v44 < 0 )
          {
            goto LABEL_163;
          }
        }
        RtlQueryImageFileKeyOption(v9, (wchar_t *)L"MinimumStackCommitInBytes", 4, &v50, 4u, 0LL);
        if ( *(_QWORD *)(a2 + 792) < (unsigned __int64)v50 )
        {
          *(_QWORD *)(a2 + 792) = v50;
        }
        do
        {
          v50 = 0;
          RtlQueryImageFileKeyOption(v9, (&off_180173D00)[2 * v14], 4, &v50, 4u, 0LL);
          v17 = (bool *)*(&off_180173D00 + 2 * v14++ + 1);
          *v17 = v50 != 0;
        }
        while ( v14 != 3 );
        v50 = 0;
        RtlQueryImageFileKeyOption(v9, (wchar_t *)L"MaxDeadActivationContexts", 4, &v50, 4u, 0LL);
        v18 = 0LL;
        if ( v50 )
        {
          g_SxsMaxDeadActivationContexts = v50;
        }
        v50 = 0;
        if ( RtlQueryImageFileKeyOption(v9, (wchar_t *)L"ImageExpansionMitigation", 4, &v50, 4u, 0LL) >= 0 )
        {
          LdrpImageExpansionMitigation = v50;
        }
        v8 = (*(_DWORD *)(a2 + 188) & 0x100) != 0;
        if ( v11
          && ((v39 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"GlobalFlag", 4, &v51, 4u, 0LL),
               v19 = v39,
               (int)(v39 + 0x80000000) < 0)
           || v39 == STATUS_BUFFER_OVERFLOW) )
        {
          v18 = (unsigned __int64)v11;
        }
        else
        {
          if ( !v9 )
          {
            goto LABEL_65;
          }
          v19 = RtlQueryImageFileKeyOption(v9, (wchar_t *)L"GlobalFlag", 4, &v51, 4u, 0LL);
          if ( (int)(v19 + 0x80000000) >= 0 && v19 != STATUS_BUFFER_OVERFLOW )
          {
            goto LABEL_65;
          }
          v18 = (unsigned __int64)v9;
        }
        if ( v19 >= 0 )
        {
          v45 = v51;
          if ( (v51 & 0x2000100) != 0 )
          {
            if ( !(unsigned int)LdrpIsVerifierActivationFilterMatched(a2, v11, v9) )
            {
              v45 &= 0xFDFFFEFF;
              v51 = v45;
            }
            if ( (v45 & 0x2000100) != 0 )
            {
              if ( (int)LdrpQueryAndUpdateVerifierLaunchCounter(&v60->Length, &v54) < 0 )
              {
                goto LABEL_65;
              }
              if ( !v54 )
              {
                v45 &= 0xFDFFFEFF;
                v51 = v45;
              }
            }
          }
          *(_DWORD *)(a2 + 188) = v45;
        }
LABEL_65:
        if ( v11
          && ((v40 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"GlobalFlag2", 4, &v51, 4u, 0LL),
               v20 = v40,
               (int)(v40 + 0x80000000) < 0)
           || v40 == STATUS_BUFFER_OVERFLOW)
          || v9
          && ((v20 = RtlQueryImageFileKeyOption(v9, (wchar_t *)L"GlobalFlag2", 4, &v51, 4u, 0LL),
               (int)(v20 + 0x80000000) < 0)
           || v20 == STATUS_BUFFER_OVERFLOW) )
        {
          if ( v20 >= 0 )
          {
            *(_DWORD *)(a2 + 1988) = v51;
          }
        }
        v21 = *(_DWORD *)(a2 + 188) & 0x2000100;
        v50 = 0;
        v12 = (void *)(-(__int64)(v21 != 0) & v18);
        v7 = v21 == 0;
        if ( v11
          && ((v22 = RtlQueryImageFileKeyOption(
                       v11,
                       (wchar_t *)L"QueryProcessModuleInformationLoopDetectorCount",
                       4,
                       &v50,
                       4u,
                       0LL),
               (int)(v22 + 0x80000000) < 0)
           || v22 == STATUS_BUFFER_OVERFLOW)
          || v9
          && ((v22 = RtlQueryImageFileKeyOption(
                       v9,
                       (wchar_t *)L"QueryProcessModuleInformationLoopDetectorCount",
                       4,
                       &v50,
                       4u,
                       0LL),
               (int)(v22 + 0x80000000) < 0)
           || v22 == STATUS_BUFFER_OVERFLOW) )
        {
          if ( v22 >= 0 )
          {
            LdrpQueryProcessModuleInformationLoopDetectorCount = v50;
          }
        }
        goto LABEL_77;
      }
LABEL_95:
      v31 = RtlQueryImageFileKeyOption(v11, (wchar_t *)L"HeapFeatures", 11, (ULONG *)&v56, 8u, 0LL);
      if ( (int)(v31 + 0x80000000) < 0 || v31 == STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
  }
LABEL_77:
  if ( LdrControlFlowGuardEnforced() )
  {
    v10 |= 1u;
  }
  v23 = v10;
  p_Length = &v60->Length;
  RtlSetGlobalHeapFeatures(&v60->Length, v23, *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL), v56, v59);
  if ( v7 && !LdrpIsSecureProcess && (SharedUserData.ImageFileExecutionOptions & 1) != 0 )
  {
    if ( AVrfOpenCurrentUserImageFileOptionsKey(p_Length, v25, &Handle) < 0 )
    {
      Handle = 0LL;
    }
    else if ( RtlQueryImageFileKeyOption(Handle, (wchar_t *)L"GlobalFlag", 4, &v51, 4u, 0LL) >= 0 )
    {
      v12 = Handle;
      *(_DWORD *)(a2 + 188) |= v51 & 0x2000100;
    }
  }
  if ( (*(_DWORD *)(a2 + 188) & 0x2000100) != 0 || LdrpPayloadRestrictionMitigationsEnabled() )
  {
    v26 = LdrpInitializeApplicationVerifierPackage(p_Length, a2, v8, v12, *(void **)&Value.Length, v64);
    v27 = v26;
    if ( v26 < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        10612LL,
        "LdrpInitializeExecutionOptions",
        0,
        "Initializing the application verifier package failed with status 0x%08lx\n",
        v26);
      goto LABEL_163;
    }
  }
  else
  {
    v27 = 0;
    if ( !v11 && !v9 )
    {
      if ( *(_BYTE *)(a2 + 2) )
      {
        v46 = *(_QWORD *)(a2 + 32);
        *(_QWORD *)&Value.Length = 0x200000LL;
        Value.Buffer = (wchar_t *)&ObjectAttributes;
        if ( RtlQueryEnvironmentVariable_U(*(PVOID *)(v46 + 128), &stru_180174DA0, &Value) < 0
          || (v27 = RtlUnicodeStringToInteger(&Value, 0, &v50), v27 < 0)
          || !v50 )
        {
          *(_DWORD *)(a2 + 188) |= 0x70u;
        }
      }
    }
  }
  if ( (*(_BYTE *)(a2 + 1988) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 1984) |= 1u;
  }
  if ( v27 >= 0 )
  {
    LdrpQueryIllegalCWDDevices(v9);
    goto LABEL_86;
  }
LABEL_163:
  v47 = v62;
  if ( *v62 )
  {
    NtClose(*v62);
    *v47 = 0LL;
  }
  v48 = v63;
  if ( *v63 )
  {
    NtClose(*v63);
    *v48 = 0LL;
  }
LABEL_86:
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v27;
}
