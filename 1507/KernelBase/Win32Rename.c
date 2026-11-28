/*
 * XREFs of Win32Rename @ 0x180066D48
 * Callers:
 *     SetFileInformationByHandle @ 0x180066CB0 (SetFileInformationByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall Win32Rename(HANDLE FileHandle, __int64 a2, unsigned int a3)
{
  WCHAR *v5; // rdi
  NTSTATUS v6; // eax
  USHORT Length; // ax
  ULONG v8; // r14d
  char *Heap; // rax
  _QWORD *v10; // rsi
  NTSTATUS v11; // ebx
  NTSTATUS v13; // ecx
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-10h] BYREF

  NtFileName.Length = 0;
  *(_QWORD *)&NtFileName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&NtFileName.Buffer + 2) = 0;
  HIWORD(NtFileName.Buffer) = 0;
  if ( a3 < 0x18 )
  {
    RtlSetLastWin32Error(0x18u);
  }
  else
  {
    if ( *(_DWORD *)(a2 + 16) >= 2u && (v5 = (WCHAR *)(a2 + 20), *(_WORD *)(a2 + 20) == 58) )
    {
      Length = *(_WORD *)(a2 + 16);
      NtFileName.MaximumLength = Length;
      NtFileName.Length = Length;
      NtFileName.Buffer = (PWCH)(a2 + 20);
    }
    else
    {
      v5 = (WCHAR *)(a2 + 20);
      v6 = RtlDosPathNameToNtPathName_U_WithStatus((PCWSTR)(a2 + 20), &NtFileName, 0LL, 0LL);
      if ( v6 < 0 )
      {
        v13 = v6;
LABEL_17:
        BaseSetLastNTError(v13);
        return 0LL;
      }
      Length = NtFileName.Length;
    }
    v8 = Length + 24;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v10 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 20, NtFileName.Buffer, NtFileName.Length);
      *(_BYTE *)v10 = *(_BYTE *)a2;
      v10[1] = *(_QWORD *)(a2 + 8);
      *((_DWORD *)v10 + 4) = NtFileName.Length;
      v11 = NtSetInformationFile(FileHandle, &IoStatusBlock, v10, v8, FileRenameInformation);
      if ( NtFileName.Buffer != v5 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      if ( v11 >= 0 )
        return 1LL;
      v13 = v11;
      goto LABEL_17;
    }
    BaseSetLastNTError(-1073741801);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  }
  return 0LL;
}
