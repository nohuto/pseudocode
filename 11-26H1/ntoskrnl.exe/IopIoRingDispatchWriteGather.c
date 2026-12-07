/*
 * XREFs of IopIoRingDispatchWriteGather
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopIoRingReferenceFileObject
 *     IopWriteFileGather
 */

void __fastcall IopIoRingDispatchWriteGather(_SLIST_ENTRY *Object, __int64 a2)
{
  int v2; // r8d
  char PreviousMode; // r9
  int v6; // eax
  void *v7; // rdx
  __int64 v8; // rdx
  __int64 v9[2]; // [rsp+70h] [rbp-18h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v10; // [rsp+98h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *(_OWORD *)v9 = 0LL;
  if ( (v2 & 0xFFFFFFFE) != 0 )
  {
    v6 = -1069154303;
LABEL_5:
    v8 = *(_QWORD *)(a2 + 8);
    v9[1] = 0LL;
    LODWORD(v9[0]) = v6;
    IopCompleteIoRingEntry((__int64)Object, v8, v9, 0);
    return;
  }
  v7 = *(void **)(a2 + 24);
  BugCheckParameter2 = 0LL;
  v10 = 0LL;
  v6 = IopIoRingReferenceFileObject((__int64)Object, v7, v2 & 1, PreviousMode, 0, 0, (PVOID *)&BugCheckParameter2, &v10);
  if ( v6 < 0 )
  {
    goto LABEL_5;
  }
  *(_BYTE *)(a2 + 23) = 0;
  v6 = IopWriteFileGather(
         (struct _FILE_OBJECT *)BugCheckParameter2,
         0LL,
         0LL,
         0LL,
         (unsigned int *)v9,
         *(_DWORD *)(a2 + 32),
         *(_FILE_SEGMENT_ELEMENT **)(a2 + 40),
         *(_DWORD *)(a2 + 56),
         a2 + 48,
         (unsigned int *)(a2 + 60),
         v10.GrantedAccess,
         Object,
         *(_QWORD *)(a2 + 8),
         *(_DWORD *)(a2 + 20) | 0x80000000);
  if ( v6 != 259 )
  {
    goto LABEL_5;
  }
}
