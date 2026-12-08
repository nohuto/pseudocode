/*
 * XREFs of IopIoRingDispatchWrite
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopFileObjectRevoked
 *     IopIoRingGetBuffer
 *     IopMcReleaseMdl
 *     IopWriteFile
 *     ObfDereferenceObject
 *     ObReferenceFileObjectForWrite
 */

void __fastcall IopIoRingDispatchWrite(__int64 a1, __int64 a2)
{
  char PreviousMode; // r14
  int v5; // eax
  unsigned int v6; // r9d
  volatile void *v7; // rdx
  int Buffer; // ebx
  int v9; // eax
  ULONG_PTR v10; // rcx
  struct _FILE_OBJECT *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // [rsp+70h] [rbp+17h] BYREF
  _OWORD Destination[3]; // [rsp+78h] [rbp+1Fh] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+C8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v17; // [rsp+D8h] [rbp+7Fh] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = *(_DWORD *)(a2 + 16);
  BugCheckParameter4 = 0LL;
  Destination[0] = 0LL;
  if ( (v5 & 0xFFFFFFFC) != 0 )
  {
    Buffer = -1069154303;
LABEL_14:
    v12 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&Destination[0] + 1) = 0LL;
    LODWORD(Destination[0]) = Buffer;
    IopCompleteIoRingEntry(a1, v12, Destination, 0);
    return;
  }
  v6 = *(_DWORD *)(a2 + 48);
  v7 = *(volatile void **)(a2 + 32);
  v13 = 0LL;
  Buffer = IopIoRingGetBuffer(
             a1,
             v7,
             (v5 & 2) != 0,
             v6,
             PreviousMode,
             0,
             (void **)&v13,
             (struct _MDL **)&BugCheckParameter4);
  if ( Buffer >= 0 )
  {
    v9 = *(_DWORD *)(a2 + 16);
    v10 = *(_QWORD *)(a2 + 24);
    Object = 0LL;
    v17 = 0LL;
    if ( (v9 & 1) != 0 )
    {
      if ( (unsigned int)v10 >= *(_DWORD *)(a1 + 192) )
      {
        Buffer = -1073740591;
        goto LABEL_5;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL * (unsigned int)v10);
    }
    Buffer = ObReferenceFileObjectForWrite(v10, PreviousMode, &Object, (int *)&v17);
    if ( Buffer >= 0 )
    {
      v11 = (struct _FILE_OBJECT *)Object;
      if ( IopFileObjectRevoked((struct _FILE_OBJECT *)Object) )
      {
        ObfDereferenceObject(v11);
        Buffer = -1073739504;
      }
      else
      {
        *(_BYTE *)(a2 + 23) = 0;
        Buffer = IopWriteFile(
                   v11,
                   0LL,
                   0LL,
                   0LL,
                   Destination,
                   v13,
                   *(_DWORD *)(a2 + 48),
                   a2 + 40,
                   (unsigned int *)(a2 + 52),
                   SBYTE4(v17),
                   a1,
                   *(_QWORD *)(a2 + 8),
                   *(_DWORD *)(a2 + 20) | 0x80000000,
                   (__int64)&BugCheckParameter4);
      }
    }
  }
LABEL_5:
  if ( BugCheckParameter4 )
  {
    IopMcReleaseMdl((struct _MDL *)BugCheckParameter4, 0);
  }
  if ( Buffer != 259 )
  {
    goto LABEL_14;
  }
}
