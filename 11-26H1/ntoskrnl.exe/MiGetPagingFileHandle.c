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
  __int64 v5; // rcx
  int CurrentProcessorColor; // eax
  ACL *PoolMm; // rax
  ACL *v8; // rsi
  int Acl; // ebx
  int v10; // r14d
  HANDLE v11; // rcx
  int v12; // eax
  HANDLE v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-69h]
  SIZE_T NumberOfBytesa; // [rsp+50h] [rbp-69h]
  __int64 FileInformation; // [rsp+80h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-31h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+98h] [rbp-21h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-1h]
  int v23[4]; // [rsp+C0h] [rbp+7h] BYREF
  _BYTE v24[64]; // [rsp+D0h] [rbp+17h] BYREF
  HANDLE Handle; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+130h] [rbp+77h] BYREF
  __int64 v27; // [rsp+138h] [rbp+7Fh] BYREF

  FileInformation = 0LL;
  v22 = 0LL;
  memset(v24, 0, 28);
  v27 = 0LL;
  v26 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  Handle = 0LL;
  *(_OWORD *)v23 = 0LL;
  IoStatusBlock = 0LL;
  result = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( result >= 0 )
  {
    v3 = RtlLengthSid(SeAliasAdminsSid);
    v4 = RtlLengthSid(SeLocalSystemSid) + 32 + v3;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v5);
    PoolMm = (ACL *)ExAllocatePoolMm(256LL, v4, 1818452292LL, CurrentProcessorColor | 0x80000000);
    v8 = PoolMm;
    if ( PoolMm )
    {
      Acl = RtlCreateAcl(PoolMm, v4, 2u);
      if ( Acl >= 0 )
      {
        Acl = RtlpAddKnownAce(v8, 2u, 0, 2032127, (unsigned __int8 *)SeAliasAdminsSid, 0);
        if ( Acl >= 0 )
        {
          Acl = RtlpAddKnownAce(v8, 2u, 0, 2032127, (unsigned __int8 *)SeLocalSystemSid, 0);
          if ( Acl >= 0 )
          {
            Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v8, 0);
            if ( Acl >= 0 )
            {
              *(_QWORD *)v24 = a1 + 24;
              v23[0] = 48;
              *(_QWORD *)&v24[16] = SecurityDescriptor;
              LODWORD(NumberOfBytes) = 0;
              v27 = (unsigned __int64)*(unsigned int *)(a1 + 8) << 12;
              FileInformation = v27;
              *(_QWORD *)&v23[2] = 0LL;
              *(_DWORD *)&v24[8] = 576;
              *(_QWORD *)&v24[24] = 0LL;
              v10 = IopCreateFile(
                      &Handle,
                      1310723,
                      v23,
                      (unsigned int *)&IoStatusBlock,
                      (__int64)&v27,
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
              if ( v10 < 0 )
              {
                LODWORD(NumberOfBytesa) = 0;
                v12 = IopCreateFile(
                        &Handle,
                        1048578,
                        v23,
                        (unsigned int *)&IoStatusBlock,
                        (__int64)&v27,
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
                Acl = v12;
                if ( v12 >= 0 )
                {
                  v13 = Handle;
                  *(_QWORD *)(a1 + 56) = Handle;
                  Acl = ObpReferenceObjectByHandleWithTag(
                          (ULONG_PTR)v13,
                          3u,
                          (__int64)IoFileObjectType,
                          0,
                          'fPmM',
                          &v26,
                          0LL,
                          0LL);
                  if ( Acl >= 0 )
                  {
                    *(_QWORD *)(a1 + 48) = v26;
                    Acl = MiUpdateExistingPageFile(a1, v14, v15, v16);
                  }
                }
                else if ( v12 == -1073741772 )
                {
                  Acl = v10;
                }
              }
              else
              {
                v11 = Handle;
                Acl = IoStatusBlock.Status;
                *(_QWORD *)(a1 + 56) = Handle;
                if ( Acl >= 0 )
                {
                  Acl = ZwSetSecurityObject(v11, 4u, SecurityDescriptor);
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
                                3u,
                                (__int64)IoFileObjectType,
                                0,
                                'fPmM',
                                &v26,
                                0LL,
                                0LL);
                        if ( Acl >= 0 )
                        {
                          *(_QWORD *)(a1 + 48) = v26;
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
      ExFreePoolWithTag(v8, 0);
      return Acl;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
