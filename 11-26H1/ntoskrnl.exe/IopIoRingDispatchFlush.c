/*
 * XREFs of IopIoRingDispatchFlush
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopFlushBuffersFile
 *     IopIoRingReferenceFileObject
 */

void __fastcall IopIoRingDispatchFlush(PVOID Object, __int64 a2)
{
  int v2; // r8d
  int v5; // eax
  void *v6; // rdx
  char PreviousMode; // r9
  __int64 v8; // rdx
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v10; // [rsp+68h] [rbp+10h] BYREF
  PVOID SiloContext; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( (v2 & 0xFFFFFFFC) != 0 )
  {
    v5 = -1069154303;
LABEL_5:
    v8 = *(_QWORD *)(a2 + 8);
    v9 = (unsigned int)v5;
    IopCompleteIoRingEntry((__int64)Object, v8, &v9, 0);
    return;
  }
  v6 = *(void **)(a2 + 24);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  SiloContext = 0LL;
  v10 = 0LL;
  v5 = IopIoRingReferenceFileObject((__int64)Object, v6, v2 & 1, PreviousMode, 0, 0, &SiloContext, &v10);
  if ( v5 < 0 )
  {
    goto LABEL_5;
  }
  v5 = IopFlushBuffersFile(
         (struct _FILE_OBJECT *)SiloContext,
         *(unsigned int *)(a2 + 20),
         0LL,
         0LL,
         v10.GrantedAccess,
         Object,
         *(struct _IO_STATUS_BLOCK **)(a2 + 8),
         0LL);
  if ( v5 != 259 )
  {
    goto LABEL_5;
  }
}
