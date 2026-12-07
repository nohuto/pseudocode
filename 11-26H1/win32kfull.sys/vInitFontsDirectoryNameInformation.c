/*
 * XREFs of vInitFontsDirectoryNameInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?QueryNameString@FileQueryObj@Gre@@QEBA_NPEAU_OBJECT_NAME_INFORMATION@@K@Z
 */

int vInitFontsDirectoryNameInformation()
{
  __int64 v0; // rax
  __int64 v1; // rcx
  __int64 v2; // rbx
  struct _OBJECT_NAME_INFORMATION *v3; // rax
  ULONG v4; // r8d
  unsigned __int16 *v5; // rax
  int appended; // eax
  _WORD *v7; // rcx
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+68h] [rbp-9h] BYREF
  STRING Source; // [rsp+78h] [rbp+7h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+D8h] [rbp+67h] BYREF
  HANDLE v15; // [rsp+E0h] [rbp+6Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v10[1] = L"\\SystemRoot\\Fonts";
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  FileHandle = 0LL;
  v10[0] = 2359330LL;
  Source.Buffer = (PCHAR)L"\\";
  IoStatusBlock = 0LL;
  *(_QWORD *)&Source.Length = 262146LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v10;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  LODWORD(v0) = ZwCreateFile(
                  &FileHandle,
                  FILE_READ_DATA,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  0,
                  FILE_SHARE_READ,
                  FILE_OPEN,
                  FILE_SEQUENTIAL_ONLY|FILE_SYNCHRONOUS_IO_NONALERT,
                  0LL,
                  0);
  if ( (int)v0 >= 0 )
  {
    v2 = *(_QWORD *)(W32GetSessionState(v1) + 96);
    v3 = (struct _OBJECT_NAME_INFORMATION *)Win32AllocPoolZInit(400LL, 1986422343LL);
    *(_QWORD *)(v2 + 20096) = v3;
    if ( v3 )
    {
      v15 = FileHandle;
      if ( !Gre::FileQueryObj::QueryNameString(&v15, v3, v4)
        || RtlAppendStringToString(*(PSTRING *)(v2 + 20096), &Source) < 0 )
      {
        Win32FreePool(*(void **)(v2 + 20096));
        *(_QWORD *)(v2 + 20096) = 0LL;
      }
    }
    v5 = (unsigned __int16 *)Win32AllocPoolZInit(520LL, 1986422343LL);
    *(_QWORD *)(v2 + 20088) = v5;
    if ( v5 )
    {
      appended = bAppendSysDirectory(v5, (wchar_t *)&pszFormat);
      v7 = *(_WORD **)(v2 + 20088);
      if ( appended )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( v7[v8] );
        *(_DWORD *)(v2 + 20080) = v8 + 1;
      }
      else
      {
        Win32FreePool(v7);
        *(_QWORD *)(v2 + 20088) = 0LL;
        *(_DWORD *)(v2 + 20080) = 0;
      }
    }
    ZwClose(FileHandle);
    v0 = Win32AllocPoolZInit(400LL, 1986422343LL);
    *(_QWORD *)(v2 + 20104) = v0;
  }
  return v0;
}
