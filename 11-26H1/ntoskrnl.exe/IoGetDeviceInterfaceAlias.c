/*
 * XREFs of IoGetDeviceInterfaceAlias
 * Callers:
 *     PiCMGetDeviceInterfaceAlias
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceName
 *     _CmGetDeviceInterfacePathFormat
 *     _CmGetDeviceInterfaceReferenceString
 *     _CmOpenDeviceInterfaceRegKey
 *     _CmValidateDeviceInterfaceName
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     PiPnpRtlApplyMandatoryFilters
 *     PnpUnicodeStringToWstrFree
 *     RtlFreeAnsiString
 *     RtlInitUnicodeStringEx
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     ZwClose
 */

NTSTATUS __stdcall IoGetDeviceInterfaceAlias(
        PUNICODE_STRING SymbolicLinkName,
        const GUID *AliasInterfaceClassGuid,
        PUNICODE_STRING AliasSymbolicLinkName)
{
  WCHAR *v5; // rdi
  __int64 Buffer; // rcx
  unsigned __int64 Length; // rdx
  __int64 MaximumLength; // r8
  WCHAR *Pool2; // rax
  WCHAR *v10; // rbx
  NTSTATUS ObjectProperty; // ebx
  struct _KTHREAD *CurrentThread; // rax
  wchar_t *v13; // rsi
  wchar_t *v14; // rax
  wchar_t *v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  wchar_t *v19; // r14
  char v20; // r13
  UNICODE_STRING *v21; // r13
  __int64 v22; // r9
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 v26; // rcx
  size_t v27; // [rsp+30h] [rbp-A9h]
  size_t v28; // [rsp+30h] [rbp-A9h]
  _WORD v29[2]; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-75h] BYREF
  int v31; // [rsp+68h] [rbp-71h] BYREF
  int v32; // [rsp+6Ch] [rbp-6Dh] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-69h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+78h] [rbp-61h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+80h] [rbp-59h] BYREF
  wchar_t v36[40]; // [rsp+A0h] [rbp-39h] BYREF

  DestinationString = AliasSymbolicLinkName;
  v29[0] = 0;
  Handle = 0LL;
  v31 = 0;
  v5 = 0LL;
  v32 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !SymbolicLinkName )
  {
    goto LABEL_38;
  }
  Buffer = (__int64)SymbolicLinkName->Buffer;
  if ( !Buffer )
  {
    goto LABEL_38;
  }
  Length = SymbolicLinkName->Length;
  if ( !(_WORD)Length )
  {
    goto LABEL_38;
  }
  MaximumLength = SymbolicLinkName->MaximumLength;
  if ( (unsigned __int16)MaximumLength >= 2u )
  {
    if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
    {
LABEL_38:
      ObjectProperty = STATUS_INVALID_PARAMETER;
      goto LABEL_34;
    }
    if ( *(_WORD *)Buffer
      && ((_WORD)Length != (_WORD)MaximumLength
       || *(_WORD *)(Buffer + 2 * ((unsigned __int64)SymbolicLinkName->Length >> 1) - 2))
      && (Length > MaximumLength - 2
       || *(_WORD *)(Buffer + 2 * (Length >> 1) - 2) && *(_WORD *)(Buffer + 2 * (Length >> 1))) )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 2, 'uspP');
      v10 = Pool2;
      if ( !Pool2 )
      {
        ObjectProperty = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_34;
      }
      memmove(Pool2, SymbolicLinkName->Buffer, SymbolicLinkName->Length);
      v5 = v10;
      Buffer = (unsigned __int64)SymbolicLinkName->Length >> 1;
      v10[Buffer] = 0;
    }
    else
    {
      v5 = (WCHAR *)Buffer;
    }
  }
  if ( (int)CmValidateDeviceInterfaceName(Buffer, v5) < 0 )
  {
    goto LABEL_38;
  }
  SeCaptureSubjectContext(&SubjectContext);
  ObjectProperty = PiPnpRtlApplyMandatoryFilters(*(__int64 *)&PiPnpRtlCtx, v5, 3, 0LL, &SubjectContext, (BOOLEAN *)v29);
  SeReleaseSubjectContext(&SubjectContext);
  if ( ObjectProperty >= 0 )
  {
    if ( !LOBYTE(v29[0]) )
    {
      ObjectProperty = STATUS_ACCESS_DENIED;
      goto LABEL_34;
    }
    ObjectProperty = PnpStringFromGuid((int *)AliasInterfaceClassGuid, v36);
    if ( ObjectProperty >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v13 = 0LL;
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '  pP');
      v15 = v14;
      if ( v14 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           (__int64)v5,
                           3u,
                           0LL,
                           0LL,
                           (__int64)&DEVPKEY_Device_InstanceId,
                           &v31,
                           v14,
                           0x190u,
                           (__int64)&v32,
                           0);
        if ( ObjectProperty < 0 )
        {
          goto LABEL_30;
        }
        if ( v31 != 18 )
        {
          ObjectProperty = STATUS_INVALID_PARAMETER_1;
          goto LABEL_30;
        }
        v30 = 128;
        v13 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, '  pP');
        if ( !v13 )
        {
          goto LABEL_37;
        }
        ObjectProperty = CmGetDeviceInterfaceReferenceString(v16, v5, v13, 0x80u, &v30);
        if ( ObjectProperty != STATUS_BUFFER_TOO_SMALL )
        {
LABEL_21:
          if ( ObjectProperty == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            ExFreePoolWithTag(v13, 0);
            v13 = 0LL;
          }
          else if ( ObjectProperty < 0 )
          {
            goto LABEL_30;
          }
          ObjectProperty = CmGetDeviceInterfacePathFormat(v17, v5, (_BYTE *)v29 + 1);
          if ( ObjectProperty >= 0 )
          {
            v30 = 512;
            v19 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, '  pP');
            if ( v19 )
            {
              v20 = HIBYTE(v29[0]);
              LODWORD(v27) = 512;
              ObjectProperty = CmGetDeviceInterfaceName(v18, v36, v15, v13, SHIBYTE(v29[0]), v19, v27, &v30);
              if ( ObjectProperty != STATUS_BUFFER_TOO_SMALL )
              {
LABEL_26:
                if ( ObjectProperty >= 0 )
                {
                  v21 = DestinationString;
                  ObjectProperty = RtlInitUnicodeStringEx(DestinationString, v19);
                  if ( ObjectProperty >= 0 )
                  {
                    ObjectProperty = CmOpenDeviceInterfaceRegKey(
                                       *(_QWORD **)&PiPnpRtlCtx,
                                       v19,
                                       48,
                                       v22,
                                       0x20019u,
                                       0,
                                       &Handle,
                                       0LL);
                    if ( ObjectProperty >= 0 )
                    {
                      ZwClose(Handle);
                    }
                    else
                    {
                      RtlFreeAnsiString(v21);
                    }
                  }
                }
                goto LABEL_30;
              }
              ExFreePoolWithTag(v19, 0);
              v25 = v30;
              v19 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v30, '  pP');
              if ( v19 )
              {
                LODWORD(v28) = v25;
                ObjectProperty = CmGetDeviceInterfaceName(v26, v36, v15, v13, v20, v19, v28, &v30);
                goto LABEL_26;
              }
            }
            goto LABEL_37;
          }
LABEL_30:
          ExReleaseResourceLite(&PnpRegistryDeviceResource);
          KeLeaveCriticalRegion();
          if ( v13 )
          {
            ExFreePoolWithTag(v13, 0);
          }
          if ( v15 )
          {
            ExFreePoolWithTag(v15, 0);
          }
          goto LABEL_34;
        }
        ExFreePoolWithTag(v13, 0);
        v13 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v30, '  pP');
        if ( v13 )
        {
          ObjectProperty = CmGetDeviceInterfaceReferenceString(v24, v5, v13, v30, &v30);
          goto LABEL_21;
        }
      }
LABEL_37:
      ObjectProperty = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_30;
    }
  }
LABEL_34:
  PnpUnicodeStringToWstrFree(v5, (__int64)SymbolicLinkName);
  return ObjectProperty;
}
