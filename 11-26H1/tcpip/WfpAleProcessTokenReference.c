/*
 * XREFs of WfpAleProcessTokenReference @ 0x14017EC10
 * Callers:
 *     WfpAleDispatchIo @ 0x1400B0698 (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1400DFB74 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140123B9C (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleProcessTokenReference(unsigned int *a1, _QWORD *a2)
{
  void *v2; // rax
  void *v3; // rbx
  char v5; // r14
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  PVOID v8; // rdi
  const char *v9; // rdx
  __int64 inserted; // rbx
  ULONG_PTR *v11; // rsi
  __int64 v13; // [rsp+30h] [rbp-79h] BYREF
  HANDLE NewTokenHandle; // [rsp+38h] [rbp-71h] BYREF
  HANDLE ProcessHandle; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  ULONG_PTR *v17; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-51h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-41h] BYREF
  _CLIENT_ID ClientId; // [rsp+98h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-1h] BYREF

  v2 = (void *)*a1;
  v3 = (void *)*((_QWORD *)a1 + 1);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *a2 = 0LL;
  ProcessHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  NewTokenHandle = 0LL;
  v17 = 0LL;
  LOBYTE(v13) = 1;
  v5 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  ClientId.UniqueProcess = v2;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenProcess(&ProcessHandle, 0x400u, &ObjectAttributes, &ClientId);
  if ( v6 )
  {
    v8 = 0LL;
    v9 = "ZwOpenProcess";
LABEL_3:
    inserted = WfpReportSysErrorAsNtStatus(v7, (int)v9, v6);
    goto LABEL_12;
  }
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(ProcessHandle, 0x400u, 0LL, 0, &Object, 0LL);
  v8 = Object;
  if ( v6 )
  {
    v9 = "_ObReferenceObjectByHandle";
    goto LABEL_3;
  }
  KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
  v5 = 1;
  v6 = ZwDuplicateToken(v3, 0xF01FFu, &ObjectAttributes, 0, TokenPrimary, &NewTokenHandle);
  if ( v6 )
  {
    v9 = "ZwDuplicateToken";
    goto LABEL_3;
  }
  v18[0] = 0LL;
  v18[1] = 0LL;
  inserted = WfpAleCaptureTokenIdByHandle(NewTokenHandle, v18);
  if ( !inserted )
  {
    inserted = WfpAleAcquireTokenInformationFromToken(0LL, (ULONG_PTR)NewTokenHandle, (__int64)v18, &v17, &v13);
    if ( !inserted )
    {
      v11 = v17;
      inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded((__int64)v17);
      if ( !inserted )
        *a2 = *(ULONG_PTR *)((char *)v11 + 20);
    }
  }
LABEL_12:
  if ( NewTokenHandle && (_BYTE)v13 )
    ZwClose(NewTokenHandle);
  if ( v5 )
    KeUnstackDetachProcess(&ApcState);
  if ( v8 )
    ObfDereferenceObject(v8);
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  if ( inserted )
    WfpReportError(inserted, "WfpAleProcessTokenReference");
  return inserted;
}
