/*
 * XREFs of WfpAleProcessTokenReference @ 0x1C014D790
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00A3E80 (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0004DD8 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00223C0 (WfpAleAcquireTokenInformationFromToken.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleProcessTokenReference(HANDLE *a1, _QWORD *a2)
{
  PVOID v2; // rdi
  char v5; // si
  void *v6; // rax
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  const char *v9; // rdx
  __int64 v10; // rbx
  char v12[8]; // [rsp+30h] [rbp-69h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-61h] BYREF
  HANDLE ProcessHandle; // [rsp+40h] [rbp-59h] BYREF
  __int64 v15; // [rsp+48h] [rbp-51h] BYREF
  PVOID Object; // [rsp+50h] [rbp-49h] BYREF
  _CLIENT_ID ClientId; // [rsp+58h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-31h] BYREF
  unsigned __int8 *v19; // [rsp+98h] [rbp-1h] BYREF
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp+7h] BYREF

  ProcessHandle = 0LL;
  v2 = 0LL;
  Handle = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v12[0] = 1;
  v5 = 0;
  v6 = (void *)*(unsigned int *)a1;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ClientId.UniqueProcess = v6;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  v7 = ZwOpenProcess(&ProcessHandle, 0x400u, &ObjectAttributes, &ClientId);
  if ( v7 )
  {
    v9 = "ZwOpenProcess";
LABEL_3:
    v10 = WfpReportSysErrorAsNtStatus(v8, (int)v9, v7);
    goto LABEL_11;
  }
  v7 = ObReferenceObjectByHandle(ProcessHandle, 0x400u, 0LL, 0, &Object, 0LL);
  v2 = Object;
  if ( v7 )
  {
    v9 = "_ObReferenceObjectByHandle";
    goto LABEL_3;
  }
  KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
  v5 = 1;
  v7 = ZwDuplicateToken(a1[1], 0xF01FFu, &ObjectAttributes, 0, TokenPrimary, &Handle);
  if ( v7 )
  {
    v9 = "ZwDuplicateToken";
    goto LABEL_3;
  }
  v10 = WfpAleCaptureTokenIdByHandle(Handle, &v15);
  if ( !v10 )
  {
    v10 = WfpAleAcquireTokenInformationFromToken(0LL, Handle, (unsigned __int8 *)&v15, &v19, v12);
    if ( !v10 )
      *a2 = v15;
  }
LABEL_11:
  if ( Handle && v12[0] )
    ZwClose(Handle);
  if ( v5 )
    KeUnstackDetachProcess(&ApcState);
  if ( v2 )
    ObfDereferenceObject(v2);
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  if ( v10 )
    WfpReportError(v10, (int)"WfpAleProcessTokenReference");
  return v10;
}
