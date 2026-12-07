/*
 * XREFs of IopIoRingDispatchRead
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopIoRingGetBuffer
 *     IopMcReleaseMdl
 *     IopReadFile
 *     IopReferenceFileObject
 */

void __fastcall IopIoRingDispatchRead(_DWORD *a1, __int64 a2)
{
  char PreviousMode; // r14
  int v5; // eax
  unsigned int v6; // r9d
  volatile void *v7; // rdx
  int Buffer; // ebx
  int v9; // eax
  void *v10; // rcx
  __int64 v11; // rdx
  SIZE_T Length; // [rsp+30h] [rbp-50h]
  __int128 Destination; // [rsp+70h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+B8h] [rbp+38h] BYREF
  volatile void *Address; // [rsp+C0h] [rbp+40h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+C8h] [rbp+48h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = *(_DWORD *)(a2 + 16);
  BugCheckParameter4 = 0LL;
  Destination = 0LL;
  if ( (v5 & 0xFFFFFFFC) != 0 )
  {
    Buffer = -1069154303;
LABEL_13:
    v11 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&Destination + 1) = 0LL;
    LODWORD(Destination) = Buffer;
    IopCompleteIoRingEntry((__int64)a1, v11, &Destination, 0);
    return;
  }
  v6 = *(_DWORD *)(a2 + 48);
  v7 = *(volatile void **)(a2 + 32);
  Address = 0LL;
  Buffer = IopIoRingGetBuffer(
             (__int64)a1,
             v7,
             (v5 & 2) != 0,
             v6,
             PreviousMode,
             1,
             (void **)&Address,
             (struct _MDL **)&BugCheckParameter4);
  if ( Buffer >= 0 )
  {
    v9 = *(_DWORD *)(a2 + 16);
    v10 = *(void **)(a2 + 24);
    BugCheckParameter2 = 0LL;
    if ( (v9 & 1) != 0 )
    {
      if ( (unsigned int)v10 >= a1[48] )
      {
        Buffer = -1073740591;
        goto LABEL_6;
      }
      v10 = *(void **)(*((_QWORD *)a1 + 25) + 8LL * (unsigned int)v10);
    }
    Buffer = IopReferenceFileObject(v10, 1u, PreviousMode, (PVOID *)&BugCheckParameter2, 0LL);
    if ( Buffer >= 0 )
    {
      LODWORD(Length) = *(_DWORD *)(a2 + 48);
      Buffer = IopReadFile(
                 (struct _FILE_OBJECT *)BugCheckParameter2,
                 0LL,
                 0LL,
                 0LL,
                 (unsigned int *)&Destination,
                 (struct _IRP *)Address,
                 Length,
                 a2 + 40,
                 (unsigned int *)(a2 + 52),
                 a1,
                 *(struct _IO_STATUS_BLOCK **)(a2 + 8),
                 0x80000000,
                 &BugCheckParameter4,
                 0LL);
    }
  }
LABEL_6:
  if ( BugCheckParameter4 )
  {
    IopMcReleaseMdl((struct _MDL *)BugCheckParameter4, 0);
  }
  if ( Buffer != 259 )
  {
    goto LABEL_13;
  }
}
