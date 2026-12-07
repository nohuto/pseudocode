/*
 * XREFs of IopValidateJunctionTarget
 * Callers:
 *     IopXxxControlFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlValidateReparsePointBuffer
 *     IopQueryXxxInformation
 *     IopReferenceFileObject
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     memmove
 *     ObfDereferenceObject
 *     RtlAppendUnicodeStringToString
 *     RtlCopyFromUser
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall IopValidateJunctionTarget(
        int a1,
        _OWORD *a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6)
{
  SIZE_T v6; // rbx
  void *v9; // r15
  unsigned __int16 *v10; // r14
  ULONG v11; // r12d
  _REPARSE_DATA_BUFFER *Pool2; // rax
  _REPARSE_DATA_BUFFER *v13; // rsi
  int appended; // ebx
  _REPARSE_DATA_BUFFER *v15; // rax
  PVOID *v16; // r12
  char v17; // r13
  ULONG v18; // r12d
  int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // ebx
  unsigned int v22; // eax
  _OWORD *v23; // rax
  _OWORD *v24; // r12
  unsigned int Length; // ecx
  __int64 v26; // rcx
  UNICODE_STRING v28; // [rsp+40h] [rbp-118h] BYREF
  __int64 v29; // [rsp+50h] [rbp-108h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int v31; // [rsp+70h] [rbp-E8h]
  PVOID Object; // [rsp+78h] [rbp-E0h] BYREF
  UNICODE_STRING String2; // [rsp+80h] [rbp-D8h] BYREF
  HANDLE FileHandle; // [rsp+98h] [rbp-C0h] BYREF
  UNICODE_STRING Destination; // [rsp+A0h] [rbp-B8h] BYREF
  UNICODE_STRING String1; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v37; // [rsp+C0h] [rbp-98h] BYREF
  UNICODE_STRING Source; // [rsp+D0h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-48h] BYREF
  __int16 v42; // [rsp+160h] [rbp+8h]

  v6 = a3;
  String2 = 0LL;
  *(_QWORD *)&Source.Length = 1572886LL;
  Source.Buffer = L"\\??\\Global\\";
  *(_QWORD *)&v37.Length = 2359330LL;
  v37.Buffer = L"\\??\\Global\\Volume";
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination = 0LL;
  DestinationString = 0LL;
  *(_QWORD *)&String1.Length = 1441812LL;
  String1.Buffer = (wchar_t *)L"\\??\\Volume";
  v9 = 0LL;
  FileHandle = 0LL;
  Object = 0LL;
  v10 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( a1 == 590860 )
  {
    v11 = v6 - 32;
    Pool2 = (_REPARSE_DATA_BUFFER *)ExAllocatePool2(
                                      POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                      (unsigned int)(v6 - 32),
                                      'eRoI');
    v13 = Pool2;
    v29 = (__int64)Pool2;
    if ( !Pool2 )
    {
LABEL_3:
      appended = -1073741670;
      goto LABEL_49;
    }
    RtlCopyFromUser(Pool2, a2 + 2, v11);
  }
  else
  {
    v11 = v6;
    v15 = (_REPARSE_DATA_BUFFER *)ExAllocatePool2(
                                    POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                    v6,
                                    'eRoI');
    v13 = v15;
    v29 = (__int64)v15;
    if ( !v15 )
    {
      goto LABEL_3;
    }
    RtlCopyFromUser(v15, a2, v6);
  }
  if ( v13->ReparseTag != -1610612733 )
  {
    goto LABEL_8;
  }
  appended = FsRtlValidateReparsePointBuffer(v11, v13);
  if ( appended >= 0 )
  {
    String2.Buffer = v13->MountPointReparseBuffer.PathBuffer;
    String2.Length = v13->SymbolicLinkReparseBuffer.SubstituteNameLength & 0xFFFE;
    String2.MaximumLength = String2.Length;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
    ObjectAttributes.ObjectName = &String2;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ZwOpenFile(
                 &FileHandle,
                 FILE_GENERIC_WRITE,
                 &ObjectAttributes,
                 &IoStatusBlock,
                 FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                 FILE_DIRECTORY_FILE);
    if ( appended >= 0 )
    {
      appended = IopReferenceFileObject(FileHandle, 0, 0, &Object, 0LL);
      if ( appended >= 0 )
      {
        v16 = (PVOID *)Object;
        if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 52LL) & 0x10) != 0 )
        {
LABEL_8:
          appended = -1073741811;
          goto LABEL_49;
        }
        if ( RtlPrefixUnicodeString(&String1, &String2, 1u)
          || RtlPrefixUnicodeString(&v37, &String2, 1u)
          || (v17 = 0, appended = IoVolumeDeviceToDosName(v16[1], &DestinationString), appended < 0) )
        {
          v17 = 1;
        }
        if ( v17 )
        {
          appended = IoVolumeDeviceToGuidPath(v16[1], &DestinationString);
        }
        if ( appended >= 0 )
        {
          v18 = String2.Length + 8;
          while ( 1 )
          {
            v10 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, 'eToI');
            if ( !v10 )
            {
              goto LABEL_3;
            }
            appended = IopQueryXxxInformation((ULONG_PTR)Object, 9, v18, 0, (__int64)v10, &v29, 1);
            if ( appended != -2147483643 )
            {
              if ( appended < 0 )
              {
                goto LABEL_49;
              }
              if ( *(_DWORD *)v10 && v10[2] == 92 )
              {
                v19 = DestinationString.Length + *(_DWORD *)v10 + 14;
                if ( !v17 )
                {
                  v19 = DestinationString.Length + *(_DWORD *)v10 + 22;
                }
                v20 = v19 - 2;
                if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
                {
                  v20 = v19;
                }
                v31 = v20;
                if ( v20 < 0xFFFD )
                {
                  v21 = a3 + v20 - String2.Length;
                  LODWORD(v29) = v21;
                  v22 = a4;
                  if ( v21 > a4 )
                  {
                    v22 = a3 + v20 - String2.Length;
                  }
                  v23 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v22, 'eRoI');
                  v9 = v23;
                  if ( !v23 )
                  {
                    goto LABEL_3;
                  }
                  if ( a1 == 590860 )
                  {
                    *v23 = *a2;
                    v23[1] = a2[1];
                    v24 = v23 + 2;
                    LOWORD(v21) = v21 - 32;
                  }
                  else
                  {
                    v24 = v23;
                  }
                  v42 = v21;
                  Destination.Buffer = (wchar_t *)(v24 + 1);
                  Destination.Length = 0;
                  Destination.MaximumLength = v31;
                  appended = RtlAppendUnicodeStringToString(&Destination, &Source);
                  if ( appended < 0 )
                  {
                    goto LABEL_49;
                  }
                  v28 = DestinationString;
                  if ( v17 )
                  {
                    v28.Length = DestinationString.Length - 8;
                    v28.Buffer += 4;
                  }
                  if ( v28.Buffer[((unsigned __int64)v28.Length >> 1) - 1] == 92 )
                  {
                    v28.Length -= 2;
                  }
                  if ( v28.Length && v28.Length <= DestinationString.Length )
                  {
                    appended = RtlAppendUnicodeStringToString(&Destination, &v28);
                    if ( appended >= 0 )
                    {
                      v28.Buffer = v10 + 2;
                      v28.Length = *v10;
                      v28.MaximumLength = v28.Length;
                      appended = RtlAppendUnicodeStringToString(&Destination, &v28);
                      if ( appended >= 0 )
                      {
                        *(_DWORD *)v24 = -1610612733;
                        *(_DWORD *)((char *)v24 + 6) = 0;
                        *((_WORD *)v24 + 2) = v42 - 8;
                        Length = Destination.Length;
                        *((_WORD *)v24 + 5) = Destination.Length;
                        *((_WORD *)v24 + ((unsigned __int64)Length >> 1) + 8) = 0;
                        v26 = (unsigned __int16)(Length + 2);
                        *((_WORD *)v24 + 6) = v26;
                        memmove(
                          (char *)v24 + v26 + 16,
                          &v13->GenericReparseBuffer + v13->SymbolicLinkReparseBuffer.PrintNameOffset + 8,
                          v13->SymbolicLinkReparseBuffer.PrintNameLength + 2LL);
                        *((_WORD *)v24 + 7) = v13->SymbolicLinkReparseBuffer.PrintNameLength;
                        *a5 = v9;
                        *a6 = v29;
                        v9 = 0LL;
                      }
                    }
                    goto LABEL_49;
                  }
                }
              }
              goto LABEL_8;
            }
            v18 = *(_DWORD *)v10 + 8;
            ExFreePoolWithTag(v10, 0);
          }
        }
        DestinationString.Buffer = 0LL;
      }
    }
  }
LABEL_49:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)appended;
}
