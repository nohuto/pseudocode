/*
 * XREFs of PrivCopyFileExW @ 0x180071030
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall PrivCopyFileExW(
        PCWSTR DosPathName,
        const WCHAR *a2,
        unsigned __int64 a3,
        __int64 a4,
        char *a5,
        int a6)
{
  __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned int v9; // r12d
  HANDLE CurrentTransaction; // r14
  NTSTATUS v11; // eax
  NTSTATUS v12; // r15d
  NTSTATUS v13; // ecx
  __int64 CreateDisposition; // [rsp+38h] [rbp-140h]
  HANDLE EventHandle; // [rsp+60h] [rbp-118h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-110h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-108h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+78h] [rbp-100h] BYREF
  HANDLE v20; // [rsp+88h] [rbp-F0h] BYREF
  __int128 v21; // [rsp+90h] [rbp-E8h] BYREF
  const WCHAR *v22; // [rsp+A0h] [rbp-D8h]
  char *v23; // [rsp+A8h] [rbp-D0h]
  __int64 v24; // [rsp+B0h] [rbp-C8h]
  HANDLE v25; // [rsp+B8h] [rbp-C0h]
  unsigned __int64 v26; // [rsp+C0h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 InputBuffer; // [rsp+108h] [rbp-70h] BYREF
  int v30; // [rsp+110h] [rbp-68h]
  _QWORD OutputBuffer[3]; // [rsp+118h] [rbp-60h] BYREF

  v24 = a4;
  v26 = a3;
  v22 = a2;
  v23 = a5;
  FileHandle = (HANDLE)-1LL;
  EventHandle = 0LL;
  NtPathName.Length = 0;
  *(_QWORD *)&NtPathName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&NtPathName.Buffer + 2) = 0;
  HIWORD(NtPathName.Buffer) = 0;
  v7 = -1LL;
  v20 = (HANDLE)-1LL;
  v8 = -1LL;
  hObject = (HANDLE)-1LL;
  v9 = 0;
  v21 = 0uLL;
  if ( (a6 & 0x201) == 0x201 || (a6 & 0x28000) == 0x20000 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  CurrentTransaction = RtlGetCurrentTransaction();
  v25 = CurrentTransaction;
  RtlSetCurrentTransaction(0LL);
  if ( (a6 & 0x20000) == 0 )
    goto LABEL_4;
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    goto LABEL_14;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 7u, 1u, 0x10040u, 0LL, 0);
  if ( v11 < 0 || (v11 = NtCreateEvent(&EventHandle, 0x1F0003u, 0LL, NotificationEvent, 0), v11 < 0) )
  {
    v13 = v11;
    goto LABEL_12;
  }
  InputBuffer = 0x3000C0001LL;
  v30 = 1;
  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  v12 = NtFsControlFile(
          FileHandle,
          EventHandle,
          0LL,
          0LL,
          &IoStatusBlock,
          0x90240u,
          &InputBuffer,
          0xCu,
          OutputBuffer,
          0x18u);
  if ( v12 != 259 )
  {
    NtClose(EventHandle);
    EventHandle = 0LL;
    v13 = v12;
LABEL_12:
    BaseSetLastNTError(v13);
    goto LABEL_14;
  }
LABEL_4:
  v21 = v26;
  LODWORD(CreateDisposition) = a6 & 0x4780F;
  v9 = BasepCopyFileExW(
         DosPathName,
         v22,
         (__int64 *)&v21,
         v24,
         v23,
         (__int64)EventHandle,
         (__int64)&FileHandle,
         CreateDisposition,
         a6 & 0xFFFB87F0,
         &hObject,
         (__int64 *)&v20,
         CurrentTransaction);
  v7 = (__int64)v20;
  v8 = (__int64)hObject;
LABEL_14:
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( v8 != -1 )
    CloseHandle((HANDLE)v8);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( EventHandle )
  {
    NtWaitForSingleObject(EventHandle, 0, 0LL);
    NtClose(EventHandle);
  }
  if ( v7 != -1 )
    CloseHandle((HANDLE)v7);
  RtlFreeUnicodeString(&NtPathName);
  return v9;
}
