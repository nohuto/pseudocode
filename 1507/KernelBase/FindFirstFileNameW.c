/*
 * XREFs of FindFirstFileNameW @ 0x1800C19C0
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x180008B90 (FindClose.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BasepInitializeFindFileHandle @ 0x180020F20 (BasepInitializeFindFileHandle.c)
 *     BasepBuildNameFromComponentsW @ 0x1800C16FC (BasepBuildNameFromComponentsW.c)
 *     FindParent @ 0x1800C22B4 (FindParent.c)
 */

HANDLE __stdcall FindFirstFileNameW(LPCWSTR lpFileName, DWORD dwFlags, LPDWORD StringLength, PWSTR LinkName)
{
  int *v6; // rdi
  int v7; // esi
  _RTL_CRITICAL_SECTION *v8; // rbx
  ULONG v9; // ecx
  NTSTATUS Parent; // edx
  int *Heap; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rsi
  ULONG_PTR Information; // rax
  __int64 v16; // rcx
  int v17; // [rsp+60h] [rbp-98h]
  PVOID P; // [rsp+68h] [rbp-90h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+70h] [rbp-88h]
  HANDLE FileHandle; // [rsp+78h] [rbp-80h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+80h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  ULONG Length; // [rsp+108h] [rbp+10h]

  v6 = 0LL;
  P = 0LL;
  v7 = 96;
  Length = 96;
  FileHandle = (HANDLE)-1LL;
  v8 = 0LL;
  v19 = 0LL;
  if ( dwFlags )
  {
    v9 = 87;
LABEL_3:
    RtlSetLastWin32Error(v9);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
  {
    v9 = 3;
    goto LABEL_3;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Parent = NtCreateFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             7u,
             1u,
             0x200020u,
             0LL,
             0);
  v17 = Parent;
  if ( !Parent )
  {
    v8 = BasepInitializeFindFileHandle((_RTL_CRITICAL_SECTION_DEBUG *)FileHandle, 0, 0);
    v19 = v8;
    if ( v8 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v6 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v7 = Length;
        }
        Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        v6 = Heap;
        P = Heap;
        if ( !Heap )
        {
          Parent = -1073741670;
          v17 = -1073741670;
          v8 = v19;
          goto LABEL_25;
        }
        v8 = v19;
        v13 = NtQueryInformationFile(v19->DebugInfo, &IoStatusBlock, Heap, Length, FileHardLinkInformation);
        Parent = v13;
        v17 = v13;
        v7 = *v6;
        Length = *v6;
      }
      while ( v13 == -2147483643 );
      if ( v13 )
        goto LABEL_25;
      if ( !IoStatusBlock.Information )
      {
        Parent = -1073741807;
        goto LABEL_9;
      }
      *(_QWORD *)&v19->LockCount = v6;
      LODWORD(v8->LockSemaphore) = IoStatusBlock.Information;
      HIDWORD(v8->LockSemaphore) = IoStatusBlock.Information;
      P = 0LL;
      v14 = *(_QWORD *)&v8->LockCount;
      Parent = FindParent(v8->DebugInfo, *(_QWORD *)(v14 + 16), &P);
      v17 = Parent;
      v6 = (int *)P;
      if ( Parent >= 0 )
      {
        Parent = BasepBuildNameFromComponentsW((unsigned int *)P, v14 + 8, StringLength, (char *)LinkName);
        v17 = Parent;
        if ( Parent >= 0 )
        {
          if ( *(_DWORD *)(v14 + 8) )
          {
            Information = *(_QWORD *)&v8->LockCount;
            v16 = *(unsigned int *)(v14 + 8) + 8LL;
          }
          else
          {
            v16 = *(_QWORD *)&v8->LockCount;
            Information = IoStatusBlock.Information;
          }
          v8->OwningThread = (HANDLE)(Information + v16);
        }
      }
    }
    else
    {
      Parent = -1073741670;
LABEL_9:
      v17 = Parent;
    }
  }
LABEL_25:
  if ( NtPathName.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    Parent = v17;
    v6 = (int *)P;
    v8 = v19;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Parent = v17;
    v8 = v19;
  }
  if ( Parent )
  {
    BaseSetLastNTError(Parent);
    if ( FileHandle != (HANDLE)-1LL )
      NtClose(FileHandle);
    if ( v8 )
      FindClose(v8);
    return (HANDLE)-1LL;
  }
  return v8;
}
