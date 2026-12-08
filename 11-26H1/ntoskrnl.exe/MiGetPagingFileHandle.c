/*
 * XREFs of MiGetPagingFileHandle
 * Callers:
 *     MiCreatePagingFile
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     IopCreateFile
 *     MiUpdateExistingPageFile
 *     MmGetCurrentProcessorColor
 *     ObpReferenceObjectByHandleWithTag
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     ZwSetInformationFile
 *     ZwSetSecurityObject
 */

NTSTATUS __fastcall MiGetPagingFileHandle(__int64 a1)
{
  NTSTATUS result; // eax
  ULONG v3; // ebx
  ULONG v4; // ebx
  int CurrentProcessorColor; // eax
  ACL *PoolMm; // rax
  ACL *v7; // rsi
  int Acl; // ebx
  int v9; // r14d
  HANDLE v10; // rcx
  int v11; // eax
  HANDLE v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-69h]
  SIZE_T NumberOfBytesa; // [rsp+50h] [rbp-69h]
  __int64 FileInformation; // [rsp+80h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+98h] [rbp-21h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-1h]
  int v22[4]; // [rsp+C0h] [rbp+7h] BYREF
  _BYTE v23[64]; // [rsp+D0h] [rbp+17h] BYREF
  HANDLE Handle; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+130h] [rbp+77h] BYREF
  __int64 v26; // [rsp+138h] [rbp+7Fh] BYREF

  FileInformation = 0LL;
  v21 = 0LL;
  memset(v23, 0, 28);
  v26 = 0LL;
  v25 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  Handle = 0LL;
  *(_OWORD *)v22 = 0LL;
  IoStatusBlock = 0LL;
  result = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( result >= 0 )
  {
    v3 = RtlLengthSid(SeAliasAdminsSid);
    v4 = RtlLengthSid(SeLocalSystemSid) + 32 + v3;
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (ACL *)ExAllocatePoolMm(256LL, v4, 1818452292LL, CurrentProcessorColor | 0x80000000);
    v7 = PoolMm;
    if ( PoolMm )
    {
      Acl = RtlCreateAcl(PoolMm, v4, 2u);
      if ( Acl >= 0 )
      {
        Acl = RtlpAddKnownAce(v7, 2u, 0, 2032127, (unsigned __int8 *)SeAliasAdminsSid, 0);
        if ( Acl >= 0 )
        {
          Acl = RtlpAddKnownAce(v7, 2u, 0, 2032127, (unsigned __int8 *)SeLocalSystemSid, 0);
          if ( Acl >= 0 )
          {
            Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v7, 0);
            if ( Acl >= 0 )
            {
              *(_QWORD *)v23 = a1 + 24;
              v22[0] = 48;
              *(_QWORD *)&v23[16] = SecurityDescriptor;
              LODWORD(NumberOfBytes) = 0;
              v26 = (unsigned __int64)*(unsigned int *)(a1 + 8) << 12;
              FileInformation = v26;
              *(_QWORD *)&v22[2] = 0LL;
              *(_DWORD *)&v23[8] = 576;
              *(_QWORD *)&v23[24] = 0LL;
              v9 = IopCreateFile(
                     &Handle,
                     1310723,
                     v22,
                     (unsigned int *)&IoStatusBlock,
                     (__int64)&v26,
                     6,
                     2,
                     0,
                     36872,
                     0LL,
                     NumberOfBytes,
                     0,
                     0LL,
                     274,
                     0,
                     0LL);
              if ( v9 < 0 )
              {
                LODWORD(NumberOfBytesa) = 0;
                v11 = IopCreateFile(
                        &Handle,
                        1048578,
                        v22,
                        (unsigned int *)&IoStatusBlock,
                        (__int64)&v26,
                        6,
                        3,
                        1u,
                        32776,
                        0LL,
                        NumberOfBytesa,
                        0,
                        0LL,
                        274,
                        0,
                        0LL);
                Acl = v11;
                if ( v11 >= 0 )
                {
                  v12 = Handle;
                  *(_QWORD *)(a1 + 56) = Handle;
                  Acl = ObpReferenceObjectByHandleWithTag(
                          (ULONG_PTR)v12,
                          3,
                          (__int64)IoFileObjectType,
                          0,
                          'fPmM',
                          &v25,
                          0LL,
                          0LL);
                  if ( Acl >= 0 )
                  {
                    *(_QWORD *)(a1 + 48) = v25;
                    Acl = MiUpdateExistingPageFile(a1, v13, v14, v15);
                  }
                }
                else if ( v11 == -1073741772 )
                {
                  Acl = v9;
                }
              }
              else
              {
                v10 = Handle;
                Acl = IoStatusBlock.Status;
                *(_QWORD *)(a1 + 56) = Handle;
                if ( Acl >= 0 )
                {
                  Acl = ZwSetSecurityObject(v10, 4u, SecurityDescriptor);
                  if ( Acl >= 0 )
                  {
                    Acl = ZwSetInformationFile(Handle, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
                    if ( Acl >= 0 )
                    {
                      Acl = IoStatusBlock.Status;
                      if ( IoStatusBlock.Status >= 0 )
                      {
                        Acl = ObpReferenceObjectByHandleWithTag(
                                (ULONG_PTR)Handle,
                                3,
                                (__int64)IoFileObjectType,
                                0,
                                'fPmM',
                                &v25,
                                0LL,
                                0LL);
                        if ( Acl >= 0 )
                        {
                          *(_QWORD *)(a1 + 48) = v25;
                          *(_BYTE *)(a1 + 42) = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      ExFreePoolWithTag(v7, 0);
      return Acl;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
