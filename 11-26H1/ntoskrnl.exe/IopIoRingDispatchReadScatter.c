/*
 * XREFs of IopIoRingDispatchReadScatter
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopIoRingReferenceFileObject
 *     IopReadFileScatter
 */

void __fastcall IopIoRingDispatchReadScatter(PVOID a1, __int64 a2)
{
  int v2; // r8d
  char PreviousMode; // r9
  int FileScatter; // eax
  void *v7; // rdx
  __int64 v8; // rdx
  __int64 v9[2]; // [rsp+60h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *(_OWORD *)v9 = 0LL;
  if ( (v2 & 0xFFFFFFFE) != 0 )
  {
    FileScatter = -1069154303;
LABEL_5:
    v8 = *(_QWORD *)(a2 + 8);
    v9[1] = 0LL;
    LODWORD(v9[0]) = FileScatter;
    IopCompleteIoRingEntry((__int64)a1, v8, v9, 0);
    return;
  }
  v7 = *(void **)(a2 + 24);
  BugCheckParameter2 = 0LL;
  FileScatter = IopIoRingReferenceFileObject(
                  (__int64)a1,
                  v7,
                  v2 & 1,
                  PreviousMode,
                  0,
                  1u,
                  (PVOID *)&BugCheckParameter2,
                  0LL);
  if ( FileScatter < 0 )
  {
    goto LABEL_5;
  }
  FileScatter = IopReadFileScatter(
                  (struct _FILE_OBJECT *)BugCheckParameter2,
                  0LL,
                  0LL,
                  0LL,
                  (unsigned int *)v9,
                  *(_DWORD *)(a2 + 32),
                  *(PFILE_SEGMENT_ELEMENT *)(a2 + 40),
                  *(_DWORD *)(a2 + 56),
                  a2 + 48,
                  (unsigned int *)(a2 + 60),
                  a1,
                  *(struct _IO_STATUS_BLOCK **)(a2 + 8));
  if ( FileScatter != 259 )
  {
    goto LABEL_5;
  }
}
