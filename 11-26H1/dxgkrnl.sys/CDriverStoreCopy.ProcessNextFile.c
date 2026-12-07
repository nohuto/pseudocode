/*
 * XREFs of ?ProcessNextFile@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 * Callers:
 *     ?EnumDirectory@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 * Callees:
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memmove
 */

void __fastcall CDriverStoreCopy::ProcessNextFile(
        CDriverStoreCopy *this,
        struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *a2)
{
  _WORD *v2; // r14
  NTSTATUS v5; // eax
  unsigned int v6; // eax
  unsigned __int64 v7; // rbx
  wchar_t *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  _WORD *v11; // r11
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  char v19; // cl
  int v20; // edx
  char *Pool2; // rax
  char *v22; // r9
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  int v26; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-69h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-51h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-41h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-1h]
  __int128 v33; // [rsp+D0h] [rbp+7h] BYREF
  __int128 v34; // [rsp+E0h] [rbp+17h]
  __int64 v35; // [rsp+F0h] [rbp+27h]

  v2 = (_WORD *)((char *)this + 1064);
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  while ( 1 )
  {
    v5 = ZwQueryDirectoryFile(
           *((HANDLE *)this + 2),
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           *(PVOID *)this,
           *((_DWORD *)this + 2),
           FileNamesInformation,
           1u,
           0LL,
           0);
    *((_DWORD *)a2 + 4) = v5;
    if ( v5 < 0 )
    {
      WdLogSingleEntry1(3LL, v5);
      WdLogGlobalForLineNumber = 1191;
      return;
    }
    v6 = *(_DWORD *)(*(_QWORD *)this + 8LL);
    if ( v6 > 0x206 )
    {
      v6 = 518;
    }
    v7 = v6;
    memmove(v2, (const void *)(*(_QWORD *)this + 12LL), v6);
    *((_WORD *)this + (v7 >> 1) + 532) = 0;
    _wcslwr(v2);
    if ( *v2 != 46 )
    {
      v8 = wcsstr(v2, L".sys");
      if ( !v8 || v8[4] )
      {
        break;
      }
    }
  }
  v9 = RtlStringCbCopyW((unsigned __int16 *)a2 + 30, 0x208uLL, (unsigned __int16 *)this + 272);
  *((_DWORD *)a2 + 4) = v9;
  if ( v9 >= 0 )
  {
    if ( !*v11 || (v12 = RtlStringCbCatW((unsigned __int16 *)a2 + 30, v10, L"\\"), *((_DWORD *)a2 + 4) = v12, v12 >= 0) )
    {
      v13 = RtlStringCbCatW((unsigned __int16 *)a2 + 30, v10, v2);
      *((_DWORD *)a2 + 4) = v13;
      if ( v13 >= 0 )
      {
        v14 = RtlStringCbCopyW(v2, 0x208uLL, (unsigned __int16 *)this + 12);
        *((_DWORD *)a2 + 4) = v14;
        if ( v14 >= 0 )
        {
          v16 = RtlStringCbCatW(v2, v15, (unsigned __int16 *)a2 + 30);
          *((_DWORD *)a2 + 4) = v16;
          if ( v16 >= 0 )
          {
            FileHandle = 0LL;
            RtlInitUnicodeString(&DestinationString, v2);
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v17 = ZwOpenFile(
                    &FileHandle,
                    FILE_READ_DATA,
                    &ObjectAttributes,
                    &IoStatusBlock,
                    FILE_SHARE_READ,
                    FILE_SYNCHRONOUS_IO_NONALERT);
            *((_DWORD *)a2 + 4) = v17;
            if ( v17 < 0 )
            {
              WdLogSingleEntry1(3LL, v17);
              WdLogGlobalForLineNumber = 1262;
              return;
            }
            v35 = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            v31 = 0LL;
            v18 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &v31, 0x18u, FileStandardInformation);
            *((_DWORD *)a2 + 4) = v18;
            if ( v18 >= 0 && !BYTE5(v32) )
            {
              *((_DWORD *)a2 + 4) = ZwQueryInformationFile(
                                      FileHandle,
                                      &IoStatusBlock,
                                      &v33,
                                      0x28u,
                                      FileBasicInformation);
            }
            ZwClose(FileHandle);
            if ( *((int *)a2 + 4) < 0 )
            {
              WdLogSingleEntry1(3LL, *((int *)a2 + 4));
              WdLogGlobalForLineNumber = 1289;
              return;
            }
            v19 = BYTE5(v32);
            v20 = DWORD2(v31);
            *((_QWORD *)a2 + 1) = *((_QWORD *)&v31 + 1);
            *(_BYTE *)a2 = v19;
            if ( !v19 )
            {
              *((_QWORD *)a2 + 3) = v33;
              *((_QWORD *)a2 + 6) = *((_QWORD *)&v34 + 1);
              *((_QWORD *)a2 + 4) = *((_QWORD *)&v33 + 1);
              *((_QWORD *)a2 + 5) = v34;
              *((_DWORD *)a2 + 14) = v35;
            }
            *((_DWORD *)this + 396) = v20;
            if ( !v19 )
            {
              goto LABEL_29;
            }
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x218uLL, 'KgxD');
            v22 = Pool2;
            if ( !Pool2 )
            {
              *((_DWORD *)a2 + 4) = -1073741801;
              return;
            }
            v23 = (_QWORD *)((char *)this + 1592);
            v24 = *((_QWORD *)this + 199);
            if ( *(CDriverStoreCopy **)(v24 + 8) != (CDriverStoreCopy *)((char *)this + 1592) )
            {
              __fastfail(3u);
            }
            v25 = Pool2 + 520;
            *((_QWORD *)v22 + 66) = v23;
            *v25 = v24;
            *(_QWORD *)(v24 + 8) = v25;
            *v23 = v25;
            v26 = RtlStringCbCopyW((unsigned __int16 *)v22, 0x208uLL, (unsigned __int16 *)a2 + 30);
            *((_DWORD *)a2 + 4) = v26;
            if ( v26 >= 0 )
            {
LABEL_29:
              *((_DWORD *)a2 + 4) = 0;
            }
          }
        }
      }
    }
  }
}
