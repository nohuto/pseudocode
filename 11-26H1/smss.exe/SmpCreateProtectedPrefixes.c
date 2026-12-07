/*
 * XREFs of SmpCreateProtectedPrefixes
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 */

__int64 SmpCreateProtectedPrefixes()
{
  NTSTATUS v0; // ebx
  NTSTATUS v1; // eax
  char v2; // di
  void *FileAttributes; // [rsp+30h] [rbp-D8h]
  _QWORD ObjectAttributes[7]; // [rsp+68h] [rbp-A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-68h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-58h] BYREF
  HANDLE FileHandle; // [rsp+B8h] [rbp-50h] BYREF
  PSID v9; // [rsp+C0h] [rbp-48h] BYREF
  PSID Sid; // [rsp+C8h] [rbp-40h] BYREF
  PSID v11; // [rsp+D0h] [rbp-38h] BYREF
  PSID v12; // [rsp+D8h] [rbp-30h] BYREF
  PSID v13; // [rsp+E0h] [rbp-28h] BYREF
  PSID v14; // [rsp+E8h] [rbp-20h] BYREF
  PSID v15; // [rsp+F0h] [rbp-18h] BYREF
  PSID v16; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v17[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v18[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v19[2]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v20[2]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v21[2]; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v22[2]; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v23[2]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v24[2]; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v25[2]; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v26[2]; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v27[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v29; // [rsp+1D0h] [rbp+C8h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+1D8h] [rbp+D0h] BYREF
  _SID_IDENTIFIER_AUTHORITY v31; // [rsp+1E0h] [rbp+D8h] BYREF
  _SID_IDENTIFIER_AUTHORITY v32; // [rsp+1E8h] [rbp+E0h] BYREF
  ACL Acl; // [rsp+1F8h] [rbp+F0h] BYREF
  ACL Sacl; // [rsp+608h] [rbp+500h] BYREF

  v29 = 0LL;
  *(_DWORD *)v31.Value = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_DWORD *)v32.Value = 0;
  v25[1] = L"\\Device\\NamedPipe\\";
  Handle = 0LL;
  v26[1] = L"\\Device\\mailslot\\";
  FileHandle = 0LL;
  v17[1] = L"\\Device\\NamedPipe\\ProtectedPrefix";
  v18[1] = L"\\Device\\mailslot\\ProtectedPrefix";
  v19[1] = L"\\Device\\NamedPipe\\ProtectedPrefix\\Administrators";
  v20[1] = L"\\Device\\mailslot\\ProtectedPrefix\\Administrators";
  v21[1] = L"\\Device\\NamedPipe\\ProtectedPrefix\\LocalService";
  v22[1] = L"\\Device\\mailslot\\ProtectedPrefix\\LocalService";
  v23[1] = L"\\Device\\NamedPipe\\ProtectedPrefix\\NetWorkService";
  v24[1] = L"\\Device\\mailslot\\ProtectedPrefix\\NetWorkService";
  v27[1] = L"\\Device\\NamedPipe\\Sessions";
  memset(&ObjectAttributes[1], 0, 44);
  *(_WORD *)&v31.Value[4] = 256;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  IoStatusBlock = 0LL;
  *(_WORD *)&v32.Value[4] = 4096;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  Sid = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v9 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  LOBYTE(ObjectAttributes[0]) = 1;
  v25[0] = 2490404LL;
  v26[0] = 2359330LL;
  v17[0] = 4456514LL;
  v18[0] = 4325440LL;
  v19[0] = 6422624LL;
  v20[0] = 6291550LL;
  v21[0] = 6160476LL;
  v22[0] = 6029402LL;
  v23[0] = 6422624LL;
  v24[0] = 6291550LL;
  v27[0] = 3538996LL;
  v0 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( v0 >= 0 )
  {
    v0 = RtlCreateAcl(&Acl, 0x408u, 2u);
    if ( v0 >= 0 )
    {
      v0 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
      if ( v0 >= 0 )
      {
        ObjectAttributes[3] = v17;
        LODWORD(ObjectAttributes[1]) = 48;
        ObjectAttributes[2] = 0LL;
        LODWORD(ObjectAttributes[4]) = 64;
        ObjectAttributes[5] = SecurityDescriptor;
        ObjectAttributes[6] = 0LL;
        v0 = NtCreateFile(
               &PipePrefix1,
               FILE_ALL_ACCESS,
               (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
               &IoStatusBlock,
               0LL,
               0x80u,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_CREATE,
               FILE_DIRECTORY_FILE,
               0LL,
               0);
        if ( v0 >= 0 )
        {
          ObjectAttributes[3] = v18;
          v1 = NtCreateFile(
                 &MailPrefix1,
                 FILE_ALL_ACCESS,
                 (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                 &IoStatusBlock,
                 0LL,
                 0x80u,
                 FILE_SHARE_READ|FILE_SHARE_WRITE,
                 FILE_CREATE,
                 FILE_DIRECTORY_FILE,
                 0LL,
                 0);
          v0 = v1;
          if ( v1 == STATUS_OBJECT_PATH_NOT_FOUND )
          {
            v2 = 0;
          }
          else
          {
            v2 = 1;
            if ( v1 < 0 )
            {
              goto LABEL_46;
            }
          }
          v0 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &Sid);
          if ( v0 >= 0 )
          {
            v0 = RtlAddAccessAllowedAce(&Acl, 2u, 2u, Sid);
            if ( v0 >= 0 )
            {
              v0 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &v11);
              if ( v0 >= 0 )
              {
                v0 = RtlAddAccessAllowedAce(&Acl, 2u, 2u, v11);
                if ( v0 >= 0 )
                {
                  ObjectAttributes[3] = v19;
                  v0 = NtCreateFile(
                         &PipePrefix2,
                         FILE_ALL_ACCESS,
                         (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                         &IoStatusBlock,
                         0LL,
                         0x80u,
                         FILE_SHARE_READ|FILE_SHARE_WRITE,
                         FILE_CREATE,
                         FILE_DIRECTORY_FILE,
                         0LL,
                         0);
                  if ( v0 >= 0 )
                  {
                    if ( v2 )
                    {
                      ObjectAttributes[3] = v20;
                      NtCreateFile(
                        &MailPrefix2,
                        FILE_ALL_ACCESS,
                        (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                        &IoStatusBlock,
                        0LL,
                        0x80u,
                        FILE_SHARE_READ|FILE_SHARE_WRITE,
                        FILE_CREATE,
                        FILE_DIRECTORY_FILE,
                        0LL,
                        0);
                    }
                    v0 = RtlCreateAcl(&Acl, 0x408u, 2u);
                    if ( v0 >= 0 )
                    {
                      v0 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x13u, 0, 0, 0, 0, 0, 0, 0, &v12);
                      if ( v0 >= 0 )
                      {
                        v0 = RtlAddAccessAllowedAce(&Acl, 2u, 2u, v12);
                        if ( v0 >= 0 )
                        {
                          ObjectAttributes[3] = v21;
                          v0 = NtCreateFile(
                                 &PipePrefix3,
                                 FILE_ALL_ACCESS,
                                 (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                                 &IoStatusBlock,
                                 0LL,
                                 0x80u,
                                 FILE_SHARE_READ|FILE_SHARE_WRITE,
                                 FILE_CREATE,
                                 FILE_DIRECTORY_FILE,
                                 0LL,
                                 0);
                          if ( v0 >= 0 )
                          {
                            if ( !v2
                              || (ObjectAttributes[3] = v22,
                                  v0 = NtCreateFile(
                                         &MailPrefix3,
                                         FILE_ALL_ACCESS,
                                         (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                                         &IoStatusBlock,
                                         0LL,
                                         0x80u,
                                         FILE_SHARE_READ|FILE_SHARE_WRITE,
                                         FILE_CREATE,
                                         FILE_DIRECTORY_FILE,
                                         0LL,
                                         0),
                                  v0 >= 0) )
                            {
                              v0 = RtlCreateAcl(&Acl, 0x408u, 2u);
                              if ( v0 >= 0 )
                              {
                                v0 = RtlAllocateAndInitializeSid(
                                       &IdentifierAuthority,
                                       1u,
                                       0x14u,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       &v13);
                                if ( v0 >= 0 )
                                {
                                  v0 = RtlAddAccessAllowedAce(&Acl, 2u, 2u, v13);
                                  if ( v0 >= 0 )
                                  {
                                    ObjectAttributes[3] = v23;
                                    v0 = NtCreateFile(
                                           &PipePrefix4,
                                           FILE_ALL_ACCESS,
                                           (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                                           &IoStatusBlock,
                                           0LL,
                                           0x80u,
                                           FILE_SHARE_READ|FILE_SHARE_WRITE,
                                           FILE_CREATE,
                                           FILE_DIRECTORY_FILE,
                                           0LL,
                                           0);
                                    if ( v0 >= 0 )
                                    {
                                      if ( !v2
                                        || (ObjectAttributes[3] = v24,
                                            v0 = NtCreateFile(
                                                   &MailPrefix4,
                                                   FILE_ALL_ACCESS,
                                                   (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                                                   &IoStatusBlock,
                                                   0LL,
                                                   0x80u,
                                                   FILE_SHARE_READ|FILE_SHARE_WRITE,
                                                   FILE_CREATE,
                                                   FILE_DIRECTORY_FILE,
                                                   0LL,
                                                   0),
                                            v0 >= 0) )
                                      {
                                        v0 = RtlCreateAcl(&Acl, 0x408u, 2u);
                                        if ( v0 >= 0 )
                                        {
                                          v0 = RtlAllocateAndInitializeSid(&v31, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &v9);
                                          if ( v0 >= 0 )
                                          {
                                            v0 = RtlAddAccessAllowedAce(&Acl, 2u, 2u, v9);
                                            if ( v0 >= 0 )
                                            {
                                              v0 = RtlAllocateAndInitializeSid(
                                                     &IdentifierAuthority,
                                                     1u,
                                                     0xCu,
                                                     0,
                                                     0,
                                                     0,
                                                     0,
                                                     0,
                                                     0,
                                                     0,
                                                     &v16);
                                              if ( v0 >= 0 )
                                              {
                                                v0 = RtlAddAccessAllowedAce(&Acl, 2u, 2u, v16);
                                                if ( v0 >= 0 )
                                                {
                                                  v0 = RtlAllocateAndInitializeSid(
                                                         &IdentifierAuthority,
                                                         1u,
                                                         7u,
                                                         0,
                                                         0,
                                                         0,
                                                         0,
                                                         0,
                                                         0,
                                                         0,
                                                         &v15);
                                                  if ( v0 >= 0 )
                                                  {
                                                    v0 = RtlAddAccessAllowedAce(&Acl, 2u, 2u, v15);
                                                    if ( v0 >= 0 )
                                                    {
                                                      v0 = RtlCreateAcl(&Sacl, 0x408u, 2u);
                                                      if ( v0 >= 0 )
                                                      {
                                                        v0 = RtlAllocateAndInitializeSid(
                                                               &v32,
                                                               1u,
                                                               0x1000u,
                                                               0,
                                                               0,
                                                               0,
                                                               0,
                                                               0,
                                                               0,
                                                               0,
                                                               &v14);
                                                        if ( v0 >= 0 )
                                                        {
                                                          LODWORD(FileAttributes) = 1;
                                                          v0 = RtlAddMandatoryAce(
                                                                 &Sacl,
                                                                 2u,
                                                                 0,
                                                                 (ULONG)v14,
                                                                 0x11u,
                                                                 FileAttributes);
                                                          if ( v0 >= 0 )
                                                          {
                                                            v0 = RtlSetSaclSecurityDescriptor(
                                                                   SecurityDescriptor,
                                                                   1u,
                                                                   &Sacl,
                                                                   0);
                                                            if ( v0 >= 0 )
                                                            {
                                                              if ( RtlAdjustPrivilege(
                                                                     8u,
                                                                     1u,
                                                                     0,
                                                                     (PBOOLEAN)ObjectAttributes) < 0 )
                                                              {
                                                                LOBYTE(ObjectAttributes[0]) = 1;
                                                              }
                                                              ObjectAttributes[3] = v25;
                                                              LODWORD(ObjectAttributes[1]) = 48;
                                                              ObjectAttributes[2] = 0LL;
                                                              LODWORD(ObjectAttributes[4]) = 64;
                                                              *(_OWORD *)&ObjectAttributes[5] = 0LL;
                                                              v0 = NtOpenFile(
                                                                     &FileHandle,
                                                                     0x11E0000u,
                                                                     (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                                                                     &IoStatusBlock,
                                                                     FILE_SHARE_READ|FILE_SHARE_WRITE,
                                                                     FILE_SYNCHRONOUS_IO_NONALERT);
                                                              if ( v0 >= 0 )
                                                              {
                                                                v0 = NtSetSecurityObject(
                                                                       FileHandle,
                                                                       0x1Cu,
                                                                       SecurityDescriptor);
                                                                if ( v0 >= 0 )
                                                                {
                                                                  if ( v2 )
                                                                  {
                                                                    ObjectAttributes[3] = v26;
                                                                    v0 = NtOpenFile(
                                                                           &Handle,
                                                                           0x11E0000u,
                                                                           (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                                                                           &IoStatusBlock,
                                                                           FILE_SHARE_READ|FILE_SHARE_WRITE,
                                                                           FILE_SYNCHRONOUS_IO_NONALERT);
                                                                    if ( v0 < 0 )
                                                                    {
                                                                      goto LABEL_46;
                                                                    }
                                                                    NtSetSecurityObject(
                                                                      Handle,
                                                                      0x1Cu,
                                                                      SecurityDescriptor);
                                                                  }
                                                                  ObjectAttributes[3] = v27;
                                                                  LODWORD(ObjectAttributes[1]) = 48;
                                                                  ObjectAttributes[2] = 0LL;
                                                                  LODWORD(ObjectAttributes[4]) = 64;
                                                                  ObjectAttributes[5] = SmpPrimarySecurityDescriptor;
                                                                  ObjectAttributes[6] = 0LL;
                                                                  v0 = NtCreateFile(
                                                                         &SmpPipeSessionsPrefix,
                                                                         FILE_ALL_ACCESS,
                                                                         (POBJECT_ATTRIBUTES)&ObjectAttributes[1],
                                                                         &IoStatusBlock,
                                                                         0LL,
                                                                         0x80u,
                                                                         FILE_SHARE_READ|FILE_SHARE_WRITE,
                                                                         FILE_CREATE,
                                                                         FILE_DIRECTORY_FILE,
                                                                         0LL,
                                                                         0);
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
    }
  }
LABEL_46:
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( !LOBYTE(ObjectAttributes[0]) )
  {
    RtlAdjustPrivilege(8u, 0, 0, (PBOOLEAN)ObjectAttributes);
  }
  if ( v9 )
  {
    RtlFreeSid(v9);
  }
  if ( Sid )
  {
    RtlFreeSid(Sid);
  }
  if ( v11 )
  {
    RtlFreeSid(v11);
  }
  if ( v12 )
  {
    RtlFreeSid(v12);
  }
  if ( v13 )
  {
    RtlFreeSid(v13);
  }
  if ( v14 )
  {
    RtlFreeSid(v14);
  }
  if ( v15 )
  {
    RtlFreeSid(v15);
  }
  if ( v16 )
  {
    RtlFreeSid(v16);
  }
  return (unsigned int)v0;
}
