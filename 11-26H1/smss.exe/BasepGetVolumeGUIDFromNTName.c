/*
 * XREFs of BasepGetVolumeGUIDFromNTName
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     CloseHandle
 *     CreateFileW
 *     DeviceIoControl
 *     memcpy_0
 */

__int64 __fastcall BasepGetVolumeGUIDFromNTName(const wchar_t *Src, _QWORD *a2)
{
  HANDLE FileW; // r12
  unsigned int v5; // esi
  _DWORD *lpOutBuffer; // rdi
  DWORD v7; // r14d
  _QWORD *Heap; // rbp
  unsigned __int16 v9; // ax
  DWORD nOutBufferSize; // ebx
  int v11; // r8d
  __int64 v12; // rax
  int i; // edx
  __int64 v14; // r9
  _WORD *v15; // rbx
  size_t v16; // r15
  _WORD *v17; // rax
  _WORD *v18; // r14
  _OVERLAPPED *v20; // [rsp+38h] [rbp-50h]
  DWORD BytesReturned; // [rsp+A0h] [rbp+18h] BYREF

  BytesReturned = 0;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return 0;
  }
  else
  {
    lpOutBuffer = 0LL;
    v7 = 2 * wcslen(Src) + 24;
    Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v7);
    if ( Heap )
    {
      *(_OWORD *)Heap = 0LL;
      Heap[2] = 0LL;
      *((_DWORD *)Heap + 4) = 24;
      v9 = 2 * wcslen(Src);
      *((_WORD *)Heap + 10) = v9;
      memcpy_0(Heap + 3, Src, v9);
      for ( nOutBufferSize = 672; ; nOutBufferSize = *lpOutBuffer + 32 )
      {
        if ( lpOutBuffer )
        {
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, lpOutBuffer);
        }
        lpOutBuffer = RtlAllocateHeap(
                        *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                        KernelBaseGlobalData,
                        nOutBufferSize);
        if ( !lpOutBuffer )
        {
          break;
        }
        v5 = DeviceIoControl(FileW, 0x6D0008u, Heap, v7, lpOutBuffer, nOutBufferSize, &BytesReturned, v20);
        if ( v5 )
        {
          v11 = 0;
          v12 = 0LL;
          for ( i = 0; ; i = v11 )
          {
            if ( (unsigned int)v12 >= lpOutBuffer[1] )
            {
              RtlSetLastWin32Error(0x32u);
              goto LABEL_39;
            }
            v14 = LOWORD(lpOutBuffer[6 * v12 + 3]);
            v15 = (_WORD *)((char *)lpOutBuffer + (unsigned int)lpOutBuffer[6 * i + 2]);
            if ( ((_DWORD)v14 == 96 || (_DWORD)v14 == 98 && v15[48] == 92)
              && *v15 == 92
              && (v15[1] == 63 || v15[1] == 92)
              && v15[2] == 63
              && v15[3] == 92
              && v15[4] == 86
              && v15[5] == 111
              && v15[6] == 108
              && v15[7] == 117
              && v15[8] == 109
              && v15[9] == 101
              && v15[10] == 123
              && v15[19] == 45
              && v15[24] == 45
              && v15[29] == 45
              && v15[34] == 45
              && v15[47] == 125 )
            {
              break;
            }
            v12 = (unsigned int)++v11;
          }
          v16 = LOWORD(lpOutBuffer[6 * v12 + 3]);
          v17 = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, v14 + 2);
          *a2 = v17;
          v18 = v17;
          if ( !v17 )
          {
            break;
          }
          memcpy_0(v17, v15, v16);
          v18[v16 >> 1] = 0;
          v18[1] = 92;
LABEL_36:
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, lpOutBuffer);
          lpOutBuffer = 0LL;
          goto LABEL_39;
        }
        if ( LODWORD(KeGetPcr()->Unused1[0]) != 234 )
        {
          goto LABEL_36;
        }
      }
    }
    RtlSetLastWin32Error(8u);
    v5 = 0;
LABEL_39:
    CloseHandle(FileW);
    if ( Heap )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
    }
    if ( lpOutBuffer )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, lpOutBuffer);
    }
  }
  return v5;
}
