/*
 * XREFs of CreateConsoleScreenBuffer @ 0x1800A99F0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

HANDLE __stdcall CreateConsoleScreenBuffer(
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        const SECURITY_ATTRIBUTES *lpSecurityAttributes,
        DWORD dwFlags,
        LPVOID lpScreenBufferData)
{
  DWORD v5; // r12d
  int v7; // edx
  unsigned __int16 v8; // r14
  _BYTE *EaBuffer; // rbx
  size_t v10; // r12
  char *Heap; // rax
  ULONG v12; // ecx
  __int64 v13; // xmm0_8
  ULONG v14; // r15d
  void *lpSecurityDescriptor; // rdi
  int v16; // edi
  NTSTATUS v17; // eax
  int v21; // [rsp+6Ch] [rbp-94h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v26[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE P[6]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v31; // [rsp+FEh] [rbp-2h]

  v5 = dwFlags;
  v7 = 0;
  v23 = dwFlags;
  if ( dwFlags == 2 )
  {
    v21 = *((_DWORD *)lpScreenBufferData + 4);
    HIDWORD(v23) = *(_DWORD *)lpScreenBufferData;
    v10 = HIDWORD(v23);
    v8 = WORD2(v23) + 24;
    if ( HIDWORD(v23) > 0xFFFF || v8 < 0x18u )
    {
      v12 = 534;
      goto LABEL_24;
    }
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(WORD2(v23) + 24));
    EaBuffer = Heap;
    if ( !Heap )
    {
      v12 = 14;
LABEL_24:
      RtlSetLastWin32Error(v12);
      return (HANDLE)-1LL;
    }
    *((_WORD *)Heap + 3) = WORD2(v23) + 12;
    memcpy_0(Heap + 21, *((const void **)lpScreenBufferData + 1), v10);
    v7 = v21;
    v5 = 2;
  }
  else
  {
    v8 = 24;
    v31 = 12;
    EaBuffer = P;
  }
  v13 = v23;
  v14 = 64;
  *(_DWORD *)EaBuffer = 0;
  *((_WORD *)EaBuffer + 2) = 0;
  EaBuffer[8] = 0;
  *(_QWORD *)(EaBuffer + 9) = v13;
  *(_DWORD *)(EaBuffer + 17) = v7;
  if ( !lpSecurityAttributes )
  {
    lpSecurityDescriptor = 0LL;
    goto LABEL_14;
  }
  if ( lpSecurityAttributes->nLength != 24 )
  {
    v12 = 87;
    goto LABEL_24;
  }
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  if ( lpSecurityAttributes->bInheritHandle )
    v14 = 66;
LABEL_14:
  RtlInitUnicodeString(&DestinationString, L"\\Device\\ConDrv\\ScreenBuffer");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v14;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v16 = NtCreateFile(
          &FileHandle,
          dwDesiredAccess | 0x100000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          2u,
          0x20u,
          EaBuffer,
          v8);
  if ( EaBuffer != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v16 >= 0 )
  {
    if ( v5 == 2 )
    {
      v17 = ConsoleCallServer((__int64)FileHandle, (__int64)v26, 16777225LL, 16);
      if ( v17 < 0 )
      {
        RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v17);
        NtClose(FileHandle);
        return (HANDLE)-1LL;
      }
      *((_QWORD *)lpScreenBufferData + 3) = v27;
      *((_QWORD *)lpScreenBufferData + 4) = v28;
    }
    return FileHandle;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v16);
  return (HANDLE)-1LL;
}
