/*
 * XREFs of EtwpDelayCreate
 * Callers:
 *     EtwpCreateLogFile
 *     EtwpRealtimeCreateLogfile
 *     EtwpSavePersistedLogger
 * Callees:
 *     EtwpCreateDirectoryFile
 *     EtwpCreateNtFileName
 *     ExFreePoolWithTag
 *     PsRevertToSelf
 *     RtlInitUnicodeString
 *     SeImpersonateClientEx
 *     ZwCreateFile
 */

__int64 __fastcall EtwpDelayCreate(
        HANDLE *a1,
        __int64 a2,
        char *a3,
        char a4,
        char a5,
        char a6,
        PSECURITY_CLIENT_CONTEXT ClientContext)
{
  _WORD *v9; // rcx
  NTSTATUS v10; // eax
  WCHAR *v11; // rsi
  int v12; // edi
  char v13; // r15
  char v14; // bl
  _WORD *i; // rbx
  char v17; // r9
  char v18; // r8
  ULONG ShareAccess; // [rsp+38h] [rbp-71h]
  PCWSTR SourceString; // [rsp+68h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-19h] BYREF
  char v24; // [rsp+100h] [rbp+57h] BYREF
  char v25; // [rsp+110h] [rbp+67h]

  v25 = a4;
  v9 = *(_WORD **)(a2 + 8);
  IoStatusBlock = 0LL;
  v24 = 0;
  SourceString = 0LL;
  v10 = EtwpCreateNtFileName(v9, (wchar_t **)&SourceString, &v24);
  v11 = (WCHAR *)SourceString;
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0;
    if ( ClientContext )
    {
      v12 = SeImpersonateClientEx(ClientContext, 0LL);
      if ( v12 < 0 )
      {
        goto LABEL_8;
      }
      v13 = 1;
    }
    SourceString = 0LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    if ( a1 )
    {
      v14 = *a3;
      RtlInitUnicodeString(&DestinationString, v11);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = a5 != 0 ? 576 : 1600;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v12 = ZwCreateFile(
              (PHANDLE)&SourceString,
              a5 != 0 ? 1245323 : 1179787,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              0x80u,
              FILE_SHARE_READ|FILE_SHARE_DELETE,
              v14 != 0 ? 3 : 5,
              v25 != 0 ? 40 : 32,
              0LL,
              0);
      *a1 = (HANDLE)SourceString;
    }
    else
    {
      v12 = -1073741811;
    }
    if ( a6 && v12 == -1073741766 && !v24 )
    {
      for ( i = v11 + 12; *i != 92; ++i )
      {
        if ( !*i )
        {
          goto LABEL_28;
        }
      }
      while ( *i )
      {
        if ( *++i == 92 )
        {
          v17 = a5;
          v18 = v25;
          ShareAccess = (unsigned __int8)*a3;
          *i = 0;
          v12 = EtwpCreateDirectoryFile(v11, 1, v18, v17, 0LL, &IoStatusBlock, ShareAccess);
          if ( v12 < 0 )
          {
            goto LABEL_6;
          }
          *i = 92;
        }
      }
LABEL_28:
      v12 = EtwpCreateDirectoryFile(v11, 0, v25, a5, a1, &IoStatusBlock, (unsigned __int8)*a3);
    }
LABEL_6:
    if ( v13 )
    {
      PsRevertToSelf();
    }
  }
LABEL_8:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( v12 >= 0 && *a3 && IoStatusBlock.Information == 2 )
  {
    *a3 = 0;
  }
  return (unsigned int)v12;
}
