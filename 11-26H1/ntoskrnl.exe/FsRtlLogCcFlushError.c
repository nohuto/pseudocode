/*
 * XREFs of FsRtlLogCcFlushError
 * Callers:
 *     CcMmLogLostDelayedWriteError
 * Callees:
 *     IoAllocateErrorLogEntry
 *     IoRaiseInformationalHardError
 *     IoWriteErrorLogEntry
 *     memmove
 *     MmIsWriteErrorFatal
 */

NTSTATUS __stdcall FsRtlLogCcFlushError(
        PUNICODE_STRING FileName,
        PDEVICE_OBJECT DeviceObject,
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        NTSTATUS FlushError,
        ULONG Flags)
{
  NTSTATUS result; // eax
  NTSTATUS v9; // r12d
  NTSTATUS v10; // ecx
  int v11; // esi
  bool v12; // zf
  UCHAR v13; // di
  char *ErrorLogEntry; // rax
  char *v15; // r14
  char *v16; // rsi
  void *v17; // rcx
  size_t Length; // rax
  wchar_t *Buffer; // rdx
  unsigned int v20; // r15d
  __int64 v21; // rdi
  __int64 v22; // r15
  char *v23; // rsi
  char *v24; // rcx

  result = MmIsWriteErrorFatal(1, (DeviceObject->Characteristics & 0x10) != 0, FlushError);
  if ( !result )
  {
    return result;
  }
  v9 = 0;
  if ( FlushError > -1073741620 )
  {
    if ( FlushError > -1073741247 )
    {
      if ( FlushError == STATUS_NETWORK_SESSION_EXPIRED
        || FlushError == STATUS_SERVER_UNAVAILABLE
        || FlushError == STATUS_FILE_NOT_AVAILABLE )
      {
        goto LABEL_30;
      }
      v12 = FlushError == STATUS_SHARE_UNAVAILABLE;
    }
    else
    {
      if ( FlushError == STATUS_CONNECTION_ABORTED
        || FlushError == STATUS_USER_SESSION_DELETED
        || FlushError == STATUS_CONNECTION_DISCONNECTED
        || FlushError == STATUS_CONNECTION_RESET
        || FlushError == STATUS_CONNECTION_REFUSED )
      {
        goto LABEL_30;
      }
      v12 = FlushError == STATUS_NETWORK_UNREACHABLE;
    }
LABEL_28:
    if ( !v12 )
    {
      goto LABEL_29;
    }
LABEL_30:
    v10 = STATUS_LOST_WRITEBEHIND_DATA_NETWORK_DISCONNECTED;
    v11 = -2147221365;
    goto LABEL_31;
  }
  if ( FlushError == STATUS_BAD_NETWORK_NAME )
  {
    goto LABEL_30;
  }
  if ( FlushError > -1073741662 )
  {
    if ( FlushError == STATUS_REMOTE_NOT_LISTENING
      || FlushError == STATUS_BAD_NETWORK_PATH
      || FlushError == STATUS_UNEXPECTED_NETWORK_ERROR )
    {
      goto LABEL_30;
    }
    v12 = FlushError == STATUS_NETWORK_NAME_DELETED;
    goto LABEL_28;
  }
  if ( FlushError != STATUS_MEDIA_WRITE_PROTECTED )
  {
    if ( FlushError == STATUS_INVALID_HANDLE || FlushError == STATUS_ACCESS_DENIED || FlushError == STATUS_DISK_FULL )
    {
      v10 = STATUS_LOST_WRITEBEHIND_DATA_NETWORK_SERVER_ERROR;
      v11 = -2147221364;
      goto LABEL_31;
    }
    if ( FlushError != STATUS_FILE_INVALID && FlushError != STATUS_DEVICE_NOT_CONNECTED )
    {
LABEL_29:
      v10 = STATUS_LOST_WRITEBEHIND_DATA;
      v11 = -2147221454;
      goto LABEL_31;
    }
  }
  v10 = STATUS_LOST_WRITEBEHIND_DATA_LOCAL_DISK_ERROR;
  v11 = -2147221363;
LABEL_31:
  __incgsdword(0x89FCu);
  if ( (Flags & 1) == 0 )
  {
    IoRaiseInformationalHardError(v10, FileName, 0LL);
  }
  if ( (Flags & 2) == 0 )
  {
    if ( (unsigned __int64)((unsigned int)FileName->Length + 48) + 2 > 0xF0 )
    {
      v13 = -16;
    }
    else
    {
      v13 = LOBYTE(FileName->Length) + 50;
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(DeviceObject, v13);
    v15 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 3) = v11;
      *ErrorLogEntry = 4;
      v16 = ErrorLogEntry + 48;
      *((_DWORD *)ErrorLogEntry + 5) = FlushError;
      v17 = ErrorLogEntry + 48;
      *(_DWORD *)(ErrorLogEntry + 2) = 65540;
      *((_DWORD *)ErrorLogEntry + 10) = FlushError;
      *((_WORD *)ErrorLogEntry + 3) = 48;
      Length = FileName->Length;
      Buffer = FileName->Buffer;
      v20 = v13 - 50;
      if ( v20 >= (unsigned int)Length )
      {
        memmove(v17, Buffer, Length);
        v24 = &v15[2 * ((unsigned __int64)FileName->Length >> 1) + 48];
      }
      else
      {
        v21 = 2 * (v20 >> 2) - 4;
        memmove(v17, Buffer, (unsigned int)v21);
        *(_QWORD *)&v16[v21] = 0x20002E002E0020LL;
        v22 = v20 - (unsigned int)v21 - 8;
        v23 = &v16[v21 + 8];
        memmove(v23, (char *)FileName->Buffer + FileName->Length - (unsigned int)v22, (unsigned int)v22);
        v24 = &v23[v22];
      }
      *(_WORD *)v24 = 0;
      IoWriteErrorLogEntry(v15);
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return v9;
}
