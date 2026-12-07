/*
 * XREFs of BasepGetVolumeDosLetterNameFromNTName
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     CloseHandle
 *     CreateFileW
 *     DeviceIoControl
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall BasepGetVolumeDosLetterNameFromNTName(const wchar_t *Src, WCHAR **a2)
{
  WCHAR *v4; // rax
  unsigned int v5; // esi
  HANDLE FileW; // r12
  WCHAR *v8; // rdi
  DWORD v9; // ebp
  _WORD *Heap; // r14
  unsigned __int16 v11; // ax
  unsigned int i; // ebx
  char *v13; // rax
  unsigned int *v14; // r15
  ULONG v15; // ecx
  unsigned int v16; // eax
  unsigned __int64 v17; // rbx
  _OVERLAPPED *v18; // [rsp+38h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  DWORD BytesReturned; // [rsp+B0h] [rbp+18h] BYREF

  DestinationString = 0LL;
  BytesReturned = _wcsnicmp(Src, L"\\Device\\MUP", 0xBuLL);
  if ( BytesReturned )
  {
    FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v8 = 0LL;
      v9 = 2 * wcslen(Src) + 4;
      Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v9);
      if ( Heap )
      {
        v11 = 2 * wcslen(Src);
        *Heap = v11;
        memcpy_0(Heap + 1, Src, v11);
        for ( i = 536; ; i = *v14 + 16 )
        {
          if ( v8 )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v8);
          }
          v13 = (char *)RtlAllocateHeap(
                          *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                          KernelBaseGlobalData,
                          i);
          v8 = (WCHAR *)v13;
          if ( !v13 )
          {
            goto LABEL_39;
          }
          v14 = (unsigned int *)(v13 + 8);
          v5 = DeviceIoControl(FileW, 0x6D0030u, Heap, v9, v13 + 8, i - 8, &BytesReturned, v18);
          if ( v5 )
          {
            break;
          }
          if ( LODWORD(KeGetPcr()->Unused1[0]) != 234 )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v8);
LABEL_16:
            v8 = 0LL;
            goto LABEL_41;
          }
        }
        RtlInitUnicodeString(&DestinationString, v8 + 6);
        if ( DestinationString.Length != 96 && (DestinationString.Length != 98 || DestinationString.Buffer[48] != 92)
          || *DestinationString.Buffer != 92
          || DestinationString.Buffer[1] != 63 && DestinationString.Buffer[1] != 92
          || DestinationString.Buffer[2] != 63
          || DestinationString.Buffer[3] != 92
          || DestinationString.Buffer[4] != 86
          || DestinationString.Buffer[5] != 111
          || DestinationString.Buffer[6] != 108
          || DestinationString.Buffer[7] != 117
          || DestinationString.Buffer[8] != 109
          || DestinationString.Buffer[9] != 101
          || DestinationString.Buffer[10] != 123
          || DestinationString.Buffer[19] != 45
          || DestinationString.Buffer[24] != 45
          || DestinationString.Buffer[29] != 45
          || DestinationString.Buffer[34] != 45
          || DestinationString.Buffer[47] != 125 )
        {
          v16 = *v14;
          *a2 = v8;
          *(_QWORD *)v8 = 0x5C003F005C005CLL;
          v17 = v16;
          memmove_0(v14, v8 + 6, v16);
          v8[(v17 >> 1) + 4] = 0;
          goto LABEL_16;
        }
        v15 = 3;
      }
      else
      {
LABEL_39:
        v15 = 8;
      }
      RtlSetLastWin32Error(v15);
      v5 = 0;
LABEL_41:
      CloseHandle(FileW);
      if ( v8 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v8);
      }
      if ( Heap )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
      }
      return v5;
    }
  }
  else
  {
    v4 = (WCHAR *)RtlAllocateHeap(
                    *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                    KernelBaseGlobalData,
                    0x10uLL);
    *a2 = v4;
    if ( v4 )
    {
      *(_QWORD *)v4 = *(_QWORD *)L"\\\\?\\UNC";
      *((_DWORD *)v4 + 2) = *(_DWORD *)L"UNC";
      v4[6] = aUnc_0[6];
      v4[7] = 0;
      return 1LL;
    }
    RtlSetLastWin32Error(8u);
  }
  return 0;
}
