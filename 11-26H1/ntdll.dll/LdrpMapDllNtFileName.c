/*
 * XREFs of LdrpMapDllNtFileName
 * Callers:
 *     LdrpMapDllFullPath
 *     LdrpMapDllRetry
 *     LdrpMapDllSearchPath
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrAppxHandleIntegrityFailure
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCheckForRetryLoading
 *     LdrpLogDllState
 *     LdrpLogError
 *     LdrpLogEtwEvent
 *     LdrpMapDllWithSectionHandle
 *     LdrpSetModuleSigningLevel
 *     LdrpValidateIntegrityContinuity
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     NtRaiseHardError
 *     RtlGetCurrentServiceSessionId
 *     ZwSystemDebugControl
 */

__int64 __fastcall LdrpMapDllNtFileName(__int64 a1, const UNICODE_STRING *a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  int v4; // r15d
  __int64 v7; // rcx
  ULONG v8; // eax
  _BYTE *v9; // r12
  _BYTE *v10; // rcx
  _BYTE *v11; // r13
  NTSTATUS v12; // eax
  int v13; // edi
  ULONG v14; // r15d
  int v15; // eax
  unsigned __int16 *v16; // rbx
  char *v18; // rcx
  NTSTATUS v19; // eax
  HANDLE FileHandle; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-51h]
  HANDLE SectionHandle; // [rsp+50h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-41h] BYREF
  UNICODE_STRING InputBuffer; // [rsp+88h] [rbp-11h] BYREF
  unsigned __int64 Parameters[2]; // [rsp+98h] [rbp-1h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp+Fh] BYREF
  char v27; // [rsp+100h] [rbp+67h] BYREF
  ULONG v28; // [rsp+110h] [rbp+77h] BYREF
  ULONG Response; // [rsp+118h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 176);
  v4 = 0;
  Response = 0;
  FileHandle = 0LL;
  SectionHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  InputBuffer = 0LL;
  if ( LdrpCheckForRetryLoading(a1, 0) )
  {
    return 3221226029LL;
  }
  v7 = *(_QWORD *)(v2 + 48);
  v21 = v2 + 72;
  LdrpLogDllState(v7, (unsigned __int16 *)(v2 + 72), 5285);
  v8 = 64;
  ObjectAttributes.Length = 48;
  if ( !LdrpUseImpersonatedDeviceMap )
  {
    v8 = 2112;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v8;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 900);
  }
  v11 = (_BYTE *)(&SharedUserData + 901);
  if ( *v10 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v18 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v18 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5253, -1LL, 255, 255, 0LL, 0LL);
    }
  }
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x40000) != 0 )
  {
    InputBuffer = *a2;
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
  }
  while ( 1 )
  {
    v12 = NtOpenFile(
            &FileHandle,
            0x100021u,
            &ObjectAttributes,
            &IoStatusBlock,
            FILE_SHARE_READ|FILE_SHARE_DELETE,
            FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    v13 = v12;
    if ( v12 >= 0 )
    {
      break;
    }
    if ( v12 == STATUS_OBJECT_NAME_NOT_FOUND || v12 == STATUS_OBJECT_PATH_NOT_FOUND )
    {
      return (unsigned int)-1073741515;
    }
    if ( v12 != STATUS_ACCESS_DENIED || v4 || !LdrpCheckComponentOnDemandEtwEvent((unsigned __int16 *)a1) )
    {
      return (unsigned int)v13;
    }
    v4 = 1;
  }
  if ( LdrpAuditIntegrityContinuity
    && (v13 = LdrpValidateIntegrityContinuity(a1, FileHandle), v13 < 0)
    && LdrpEnforceIntegrityContinuity
    || (v14 = 0x1000000, (*(_DWORD *)(a1 + 32) & 0x1000000) != 0)
    && (v28 = 0, v27 = 0, (NtCurrentPeb()->BitField & 0x10) == 0)
    && (v13 = LdrpSetModuleSigningLevel(FileHandle, *(_QWORD *)(a1 + 56), &v28, 8u, &v27), v13 < 0) )
  {
LABEL_33:
    NtClose(FileHandle);
    return (unsigned int)v13;
  }
  if ( UseWOW64 && (*(_DWORD *)(a1 + 32) & 0x800) == 0 )
  {
    v14 = 17825792;
  }
  v15 = NtCreateSection(&SectionHandle, 0xDu, 0LL, 0LL, 0x10u, v14, FileHandle);
  v13 = v15;
  if ( v15 < 0 )
  {
    if ( (unsigned int)(v15 + 1073740674) <= 1 || v15 == -1073740702 )
    {
      v19 = LdrAppxHandleIntegrityFailure(v15);
      v16 = (unsigned __int16 *)v21;
      v13 = v19;
    }
    else
    {
      v16 = (unsigned __int16 *)v21;
      if ( v15 != -1073741801 && v15 != -1073741670 && v15 != -1073741523 )
      {
        Parameters[0] = v21;
        Parameters[1] = v15;
        if ( NtRaiseHardError(STATUS_INVALID_IMAGE_FORMAT, 2u, 1u, Parameters, 1u, &Response) >= 0 && LdrInitState != 3 )
        {
          ++LdrpFatalHardErrorCount;
        }
      }
    }
    LdrpLogError(v13, 133, 0, v16);
    goto LABEL_33;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v11 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5254, -1LL, 255, 255, 0LL, 0LL);
    }
  }
  if ( !UseWOW64 && (*(_DWORD *)(a1 + 32) & 0x100) == 0 )
  {
    if ( LdrpAdvapi32DllHandle )
    {
      v13 = ((__int64 (__fastcall *)(HANDLE, const UNICODE_STRING *))(__ROR8__(
                                                                        LdrpSaferIsDllAllowedRoutine,
                                                                        64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
              FileHandle,
              a2);
      if ( v13 == -1073741275 )
      {
        goto LABEL_31;
      }
    }
    else
    {
      v13 = 0;
    }
    if ( v13 < 0 )
    {
LABEL_32:
      NtClose(SectionHandle);
      goto LABEL_33;
    }
  }
LABEL_31:
  v13 = LdrpMapDllWithSectionHandle(a1, SectionHandle);
  if ( !v3 || v13 < 0 )
  {
    goto LABEL_32;
  }
  *(_QWORD *)(a1 + 184) = FileHandle;
  *(_QWORD *)(a1 + 24) = SectionHandle;
  return (unsigned int)v13;
}
