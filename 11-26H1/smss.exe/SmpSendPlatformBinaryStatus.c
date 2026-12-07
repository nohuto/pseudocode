/*
 * XREFs of SmpSendPlatformBinaryStatus
 * Callers:
 *     SmpGetPlatformBinary
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

char __fastcall SmpSendPlatformBinaryStatus(int a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  char *Heap; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  char *InputBuffer; // rbx
  __int64 v11; // rcx
  _EVENT_DATA_DESCRIPTOR *p_UserData; // r9
  const EVENT_DESCRIPTOR *v13; // rdx
  ULONG v14; // r8d
  unsigned __int8 *v15; // rdx
  ULONG ShareAccess; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+C0h] [rbp-40h] BYREF
  int *v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int64 *v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  _DWORD *v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  __int64 v31; // [rsp+110h] [rbp+10h]
  _DWORD v32[2]; // [rsp+118h] [rbp+18h] BYREF
  int v33; // [rsp+180h] [rbp+80h] BYREF

  v33 = a1;
  FileHandle = 0LL;
  UserData = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( a1 )
  {
    a2 = 0LL;
  }
  IoStatusBlock = 0LL;
  Heap = (char *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 8u, 0x34uLL);
  InputBuffer = Heap;
  if ( Heap )
  {
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)L"8:";
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(Heap) = NtOpenFile(
                      &FileHandle,
                      0x120003u,
                      &ObjectAttributes,
                      &IoStatusBlock,
                      FILE_SHARE_WRITE,
                      FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    if ( (int)Heap >= 0 )
    {
      *((_DWORD *)InputBuffer + 5) = 1;
      *((_DWORD *)InputBuffer + 7) = 1;
      *(_DWORD *)InputBuffer = 1130980673;
      *((_DWORD *)InputBuffer + 1) = 1396854879;
      *((_DWORD *)InputBuffer + 2) = 52;
      *((_DWORD *)InputBuffer + 3) = 4;
      *((_DWORD *)InputBuffer + 4) = 0x40000;
      *((_DWORD *)InputBuffer + 6) = 0x40000;
      *((_DWORD *)InputBuffer + 8) = 0x40000;
      *((_DWORD *)InputBuffer + 9) = v33;
      *((_DWORD *)InputBuffer + 10) = 524290;
      *(_QWORD *)(InputBuffer + 44) = a2;
      LOBYTE(Heap) = NtDeviceIoControlFile(
                       FileHandle,
                       0LL,
                       0LL,
                       0LL,
                       &IoStatusBlock,
                       0x32C000u,
                       InputBuffer,
                       0x34u,
                       0LL,
                       0);
    }
  }
  if ( FileHandle )
  {
    LOBYTE(Heap) = NtClose(FileHandle);
  }
  if ( InputBuffer )
  {
    LOBYTE(Heap) = RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, InputBuffer);
  }
  v11 = SmpTraceHandle;
  if ( SmpTraceHandle )
  {
    if ( v33 )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)&v33;
      p_UserData = &UserData;
      v14 = 1;
      v13 = &SmssEvt_PlatformBinaryExecutionFailed;
    }
    else
    {
      p_UserData = 0LL;
      v13 = (const EVENT_DESCRIPTOR *)&SmssEvt_PlatformBinaryExecuted;
      v14 = 0;
    }
    LOBYTE(Heap) = EtwEventWrite(SmpTraceHandle, v13, v14, p_UserData);
  }
  if ( a4 )
  {
    if ( (unsigned int)dword_14002FE08 > 5 )
    {
      v15 = (unsigned __int8 *)&unk_14002AA0F;
      v18 = v33;
      v25 = &v18;
      v27 = &v20;
      v29 = v32;
      v31 = *((_QWORD *)a4 + 1);
      v32[0] = *a4;
      ShareAccess = 6;
      v30 = 2LL;
      v32[1] = 0;
LABEL_20:
      v26 = 4LL;
      v20 = a3;
      v28 = 8LL;
      LOBYTE(Heap) = tlgWriteTransfer_EtwEventWriteTransfer(v11, v15, v8, v9, ShareAccess, &v24);
    }
  }
  else if ( (unsigned int)dword_14002FE08 > 5 )
  {
    v15 = (unsigned __int8 *)&dword_14002A9DE;
    v18 = v33;
    v25 = &v18;
    v27 = &v20;
    ShareAccess = 4;
    goto LABEL_20;
  }
  return (char)Heap;
}
