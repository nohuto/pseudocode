/*
 * XREFs of CmpInitHiveFromFile
 * Callers:
 *     CmpCmdHiveOpen
 *     CmpLoadHiveThread
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAttachToRegistryProcess
 *     CmpCreateHive
 *     CmpDetachFromRegistryProcess
 *     CmpFlushHive
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLogEvent
 *     CmpOpenHiveFiles
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmSiAllocateMemory
 *     EtwWriteTransfer
 *     memmove
 *     memset_0
 *     SetFailureLocation
 *     ZwClose
 *     ZwQueryInformationFile
 */

__int64 __fastcall CmpInitHiveFromFile(
        UNICODE_STRING *a1,
        int a2,
        _QWORD *a3,
        char *a4,
        int a5,
        void *a6,
        int a7,
        int a8,
        __int64 a9,
        void *a10)
{
  void *v10; // r8
  BOOLEAN UnloadRundown; // r15
  int v13; // eax
  unsigned int v14; // ebx
  char v16; // r13
  unsigned int v17; // esi
  int v18; // eax
  ULONG_PTR v19; // rbx
  ULONG_PTR v20; // rcx
  int v21; // ebx
  char v22[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v23; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v24; // [rsp+80h] [rbp-80h]
  unsigned int v25; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  char *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle[2]; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v31[2]; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  _QWORD *v33; // [rsp+D8h] [rbp-28h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  __int128 FileInformation; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+10h]
  _KAPC_STATE ApcState; // [rsp+118h] [rbp+18h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  __int16 *v40; // [rsp+160h] [rbp+60h]
  int v41; // [rsp+168h] [rbp+68h]
  int v42; // [rsp+16Ch] [rbp+6Ch]
  __int64 *v43; // [rsp+170h] [rbp+70h]
  __int64 v44; // [rsp+178h] [rbp+78h]
  wchar_t *Buffer; // [rsp+180h] [rbp+80h]
  _DWORD v46[2]; // [rsp+188h] [rbp+88h] BYREF

  v32 = a9;
  v33 = a3;
  v10 = a6;
  UnloadRundown = 0;
  v27 = a4;
  v24 = a2;
  v28 = (__int64)a6;
  v25 = 0;
  v23 = 0LL;
  FileInformation = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  *(_OWORD *)Handle = 0LL;
  *(_OWORD *)v31 = 0LL;
  if ( (unsigned int)dword_140E09FA8 > 4 && (qword_140E09FB8 & 8) != 0 && (qword_140E09FC0 & 8) == qword_140E09FC0 )
  {
    v44 = 2LL;
    v43 = (__int64 *)v46;
    Buffer = a1->Buffer;
    v46[0] = a1->Length;
    UserData.Ptr = (ULONGLONG)off_140E09FB0;
    v46[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 260;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_140E09FB0;
    v40 = word_140059FCA;
    UserData.Reserved = 2;
    v41 = 31;
    v42 = 1;
    LODWORD(v26) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09FC8, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
    a2 = v24;
    v10 = (void *)v28;
    a4 = v27;
  }
  while ( 1 )
  {
    v22[0] = *a4;
    v26 = 0LL;
    v13 = CmpOpenHiveFiles(a1, a2, a5, (int *)&v25, v22, Handle, v10, (int *)&v26, (__int64)a10);
    v14 = v13;
    if ( v13 < 0 )
    {
      SetFailureLocation((__int64)a10, 0, 28, v13, 16);
      goto LABEL_7;
    }
    if ( !UnloadRundown )
    {
      break;
    }
    if ( CmpIsHiveLoadUnloadRundownActive() )
    {
      v14 = -1073741431;
LABEL_8:
      CmpReleaseHiveLoadUnloadRundown();
      goto LABEL_9;
    }
LABEL_22:
    v16 = v22[0];
    v17 = v22[0] == 0 ? 5 : 0;
    memset_0(a10, 0, 0x1B0uLL);
    v18 = CmpCreateHive(
            &v23,
            (HANDLE)v17,
            v24,
            v25,
            0LL,
            (__int64)Handle,
            (__int64)a1,
            a5,
            0LL,
            0LL,
            0LL,
            v32,
            (__int64)a10);
    v14 = v18;
    if ( v18 != -1073741267 )
    {
      if ( v18 < 0 )
      {
        SetFailureLocation((__int64)a10, 0, 28, v18, 32);
      }
      else
      {
        if ( v17 )
        {
          if ( (*(_DWORD *)(v23 + 4120) & 0x800) != 0 )
          {
            CmpAttachToRegistryProcess(&ApcState);
            v21 = CmpFlushHive(v23, 12);
            CmpDetachFromRegistryProcess((__int64)&ApcState);
            if ( v21 < 0 )
            {
              SetFailureLocation((__int64)a10, 1, 28, v21, 48);
            }
          }
        }
        v19 = v23;
        *(_QWORD *)(v19 + 1856) = CmSiAllocateMemory(a1->Length, 'bNMC');
        v20 = v23;
        if ( *(_QWORD *)(v23 + 1856) )
        {
          *(_WORD *)(v23 + 1848) = a1->Length;
          *(_WORD *)(v23 + 1850) = a1->Length;
          memmove(*(void **)(v23 + 1856), a1->Buffer, a1->Length);
          v20 = v23;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v20 + 64) + 4088LL) & 4) != 0 )
        {
          CmpLogEvent(&REG_EVENT_SELFHEAL, -2147483606, &a1->Length);
        }
        if ( ZwQueryInformationFile(Handle[0], &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation) >= 0 )
        {
          *(_QWORD *)(v23 + 4192) = v36;
        }
        v14 = 0;
        *(_DWORD *)(v23 + 188) = HIDWORD(v26);
        *v33 = v23;
        *v27 = v16;
      }
LABEL_7:
      if ( !UnloadRundown )
      {
        goto LABEL_9;
      }
      goto LABEL_8;
    }
    ZwClose(Handle[0]);
    if ( Handle[1] )
    {
      ZwClose(Handle[1]);
    }
    a2 = v24;
    v10 = (void *)v28;
    a4 = v27;
    if ( v31[0] )
    {
      ZwClose(v31[0]);
      a2 = v24;
      v10 = (void *)v28;
      a4 = v27;
    }
  }
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( UnloadRundown )
  {
    goto LABEL_22;
  }
  v14 = -1073741431;
LABEL_9:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  if ( Handle[1] )
  {
    ZwClose(Handle[1]);
  }
  if ( v31[0] )
  {
    ZwClose(v31[0]);
  }
  if ( (unsigned int)dword_140E09FA8 > 4 && (qword_140E09FB8 & 8) != 0 && (qword_140E09FC0 & 8) == qword_140E09FC0 )
  {
    LODWORD(v26) = v14;
    v43 = &v26;
    UserData.Ptr = (ULONGLONG)off_140E09FB0;
    v44 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 516;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_140E09FB0;
    v40 = (__int16 *)byte_140059FF5;
    UserData.Reserved = 2;
    v41 = 30;
    v42 = 1;
    v25 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09FC8, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return v14;
}
