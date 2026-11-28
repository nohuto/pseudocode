/*
 * XREFs of FindFirstStreamW @ 0x1800C1D80
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x180008B90 (FindClose.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BasepInitializeFindFileHandle @ 0x180020F20 (BasepInitializeFindFileHandle.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

HANDLE __stdcall FindFirstStreamW(
        LPCWSTR lpFileName,
        STREAM_INFO_LEVELS InfoLevel,
        LPVOID lpFindStreamData,
        DWORD dwFlags)
{
  PVOID v5; // r15
  int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rsi
  ULONG v8; // ecx
  NTSTATUS v10; // r14d
  PVOID Heap; // rax
  NTSTATUS v12; // eax
  unsigned int *v13; // rdi
  unsigned int v14; // eax
  unsigned __int64 v15; // rbx
  int v16; // [rsp+60h] [rbp-98h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+68h] [rbp-90h]
  PVOID P; // [rsp+70h] [rbp-88h]
  ULONG Length; // [rsp+78h] [rbp-80h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-78h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  HANDLE FileHandle; // [rsp+110h] [rbp+18h] BYREF

  v5 = 0LL;
  P = 0LL;
  v6 = 32;
  Length = 32;
  FileHandle = 0LL;
  v7 = 0LL;
  v17 = 0LL;
  if ( InfoLevel || dwFlags )
  {
    v8 = 87;
LABEL_3:
    RtlSetLastWin32Error(v8);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
  {
    v8 = 3;
    goto LABEL_3;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = NtCreateFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 1u, 0x200020u, 0LL, 0);
  v16 = v10;
  if ( !v10 )
  {
    v7 = BasepInitializeFindFileHandle((_RTL_CRITICAL_SECTION_DEBUG *)FileHandle, 0, 0);
    v17 = v7;
    if ( v7 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v5 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v6 = Length;
        }
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v5 = Heap;
        P = Heap;
        if ( !Heap )
        {
          v10 = -1073741670;
          v16 = -1073741670;
          v7 = v17;
          goto LABEL_25;
        }
        v7 = v17;
        v12 = NtQueryInformationFile(v17->DebugInfo, &IoStatusBlock, Heap, Length, FileStreamInformation);
        v10 = v12;
        v16 = v12;
        v6 = 2 * Length;
        Length *= 2;
      }
      while ( v12 == -2147483643 );
      if ( v12 )
        goto LABEL_25;
      if ( !IoStatusBlock.Information )
      {
        v10 = -1073741807;
        goto LABEL_10;
      }
      *(_QWORD *)&v17->LockCount = v5;
      LODWORD(v17->LockSemaphore) = IoStatusBlock.Information;
      HIDWORD(v17->LockSemaphore) = IoStatusBlock.Information;
      v5 = 0LL;
      P = 0LL;
      v13 = *(unsigned int **)&v17->LockCount;
      *(_QWORD *)lpFindStreamData = *((_QWORD *)v13 + 1);
      v14 = v13[1];
      if ( v14 > 0x24E )
        v14 = 590;
      v15 = v14;
      memcpy_0((char *)lpFindStreamData + 8, v13 + 6, v14);
      *((_WORD *)lpFindStreamData + (v15 >> 1) + 4) = 0;
      if ( *v13 )
        v17->OwningThread = (HANDLE)(*(_QWORD *)&v17->LockCount + *v13);
      else
        v17->OwningThread = (HANDLE)(IoStatusBlock.Information + *(_QWORD *)&v17->LockCount);
    }
    else
    {
      v10 = -1073741670;
LABEL_10:
      v16 = v10;
    }
  }
LABEL_25:
  if ( NtPathName.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    v10 = v16;
    v5 = P;
    v7 = v17;
  }
  if ( v10 )
  {
    BaseSetLastNTError(v10);
    if ( FileHandle )
      NtClose(FileHandle);
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v7 = v17;
    }
    if ( v7 )
      FindClose(v7);
    return (HANDLE)-1LL;
  }
  return v7;
}
