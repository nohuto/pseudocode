/*
 * XREFs of CmpLogHiveFileInaccessible
 * Callers:
 *     CmpOpenHiveFile
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpQueryFileSecurityDescriptor
 *     CmSiFreeMemory
 *     EtwWriteTransfer
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     SeCaptureSubjectContext
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 *     SeReleaseSubjectContext
 *     ZwClose
 *     ZwOpenFile
 */

void __fastcall CmpLogHiveFileInaccessible(UNICODE_STRING *a1, int a2, ULONG a3, ULONG a4)
{
  WCHAR *v8; // rbx
  struct _PRIVILEGE_SET *v9; // rdi
  unsigned int v10; // r8d
  _BYTE *v11; // rsi
  char v12; // r14
  int FileSecurityDescriptor; // eax
  PACCESS_TOKEN PrimaryToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 *v16; // rdx
  unsigned int v17; // eax
  int v18; // eax
  char v19; // r9
  wchar_t *v20; // [rsp+30h] [rbp-D0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v26[80]; // [rsp+A0h] [rbp-60h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+F0h] [rbp-10h] BYREF
  EVENT_DESCRIPTOR *v28; // [rsp+110h] [rbp+10h]
  __int64 v29; // [rsp+118h] [rbp+18h]
  wchar_t **v30; // [rsp+120h] [rbp+20h]
  __int64 v31; // [rsp+128h] [rbp+28h]
  __int64 *v32; // [rsp+130h] [rbp+30h]
  __int64 v33; // [rsp+138h] [rbp+38h]
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+140h] [rbp+40h] BYREF
  wchar_t **v35; // [rsp+160h] [rbp+60h]
  __int64 v36; // [rsp+168h] [rbp+68h]
  _BYTE v37[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE *v38; // [rsp+180h] [rbp+80h]
  int v39; // [rsp+188h] [rbp+88h]
  int v40; // [rsp+18Ch] [rbp+8Ch]
  EVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+190h] [rbp+90h]
  __int64 v42; // [rsp+198h] [rbp+98h]

  memset_0(v26, 0, 0x44uLL);
  Handle = 0LL;
  *(_QWORD *)&EventDescriptor.Id = 0LL;
  v8 = 0LL;
  v20 = 0LL;
  v9 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( a2 == -1073741790 )
  {
    v11 = SeNullSid;
    ObjectAttributes.Length = 48;
    v12 = 0;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a1;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenFile(&Handle, READ_CONTROL, &ObjectAttributes, &IoStatusBlock, a4, a3) >= 0 )
    {
      FileSecurityDescriptor = CmpQueryFileSecurityDescriptor(Handle, (struct _PRIVILEGE_SET **)&EventDescriptor);
      v9 = *(struct _PRIVILEGE_SET **)&EventDescriptor.Id;
      if ( FileSecurityDescriptor >= 0 )
      {
        if ( SeConvertSecurityDescriptorToStringSecurityDescriptor(
               *(__int64 *)&EventDescriptor.Id,
               (void *)1,
               12,
               &v20,
               (unsigned int *)&v22) >= 0 )
        {
          SeCaptureSubjectContext(&SubjectContext);
          v12 = 1;
          PrimaryToken = SubjectContext.PrimaryToken;
          if ( SubjectContext.ClientToken )
          {
            PrimaryToken = SubjectContext.ClientToken;
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)PrimaryToken + 6), 1u);
          v16 = (unsigned __int8 *)**((_QWORD **)PrimaryToken + 19);
          v17 = 4 * v16[1] + 8;
          if ( v17 <= 0x44 )
          {
            memmove(v26, v16, v17);
          }
          ExReleaseResourceLite(*((PERESOURCE *)PrimaryToken + 6));
          KeLeaveCriticalRegion();
          v11 = v26;
        }
        v8 = v20;
      }
    }
    if ( (unsigned int)dword_140E09FA8 > 3
      && (*(_QWORD *)&qword_140E09FB8 & 0x200000000008LL) != 0
      && (qword_140E09FC0 & 0x200000000008LL) == qword_140E09FC0 )
    {
      LODWORD(v20) = -1073741790;
      v35 = &v20;
      v36 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v37, v8);
      v18 = (unsigned __int8)v11[1];
      v38 = v11;
      v40 = 0;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v42 = 8LL;
      v39 = 4 * v18 + 8;
      p_EventDescriptor = &EventDescriptor;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09FA8,
        (unsigned __int8 *)&byte_14005970F,
        0LL,
        0LL,
        6u,
        &v34);
    }
    if ( v12 )
    {
      SeReleaseSubjectContext(&SubjectContext);
    }
    goto LABEL_20;
  }
  v10 = dword_140E09FA8;
  if ( (unsigned int)dword_140E09FA8 <= 3 )
  {
    return;
  }
  v19 = qword_140E09FB8;
  if ( (*(_QWORD *)&qword_140E09FB8 & 0x200000000008LL) != 0 && (qword_140E09FC0 & 0x200000000008LL) == qword_140E09FC0 )
  {
    *(_QWORD *)&EventDescriptor.Id = 1LL;
    v28 = &EventDescriptor;
    v29 = 8LL;
    v30 = &v20;
    LODWORD(v20) = a2;
    v32 = &v22;
    v31 = 4LL;
    v22 = 0x1000000LL;
    v33 = 8LL;
    tlgWriteAgg(
      (__int64)&dword_140E09FA8,
      (unsigned __int8 *)&byte_1400597AD,
      (unsigned int)dword_140E09FA8,
      5u,
      (unsigned __int8 *)&SubjectContext);
    v19 = qword_140E09FB8;
    v10 = dword_140E09FA8;
  }
  if ( v10 > 3 && (v19 & 8) != 0 && (qword_140E09FC0 & 8) == qword_140E09FC0 )
  {
    LODWORD(v20) = a2;
    v28 = (EVENT_DESCRIPTOR *)&v20;
    SubjectContext.ClientToken = off_140E09FB0;
    v29 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 3;
    EventDescriptor.Keyword = 8LL;
    SubjectContext.ImpersonationLevel = *(unsigned __int16 *)off_140E09FB0;
    SubjectContext.PrimaryToken = byte_140059781;
    *((_DWORD *)&SubjectContext.ImpersonationLevel + 1) = 2;
    SubjectContext.ProcessAuditId = (PVOID)0x10000002BLL;
    LODWORD(v22) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09FC8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&SubjectContext);
LABEL_20:
    if ( v9 )
    {
      CmSiFreeMemory(v9);
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
}
