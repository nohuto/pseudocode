/*
 * XREFs of IopIoRingDispatchCancel
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCancelIoFile
 *     IopCompleteIoRingEntry
 *     IopIoRingReferenceFileObject
 *     ObfDereferenceObject
 */

void __fastcall IopIoRingDispatchCancel(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r9
  int v3; // r8d
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = *(_DWORD *)(a2 + 16);
  Object = 0LL;
  v6 = 0LL;
  if ( (v3 & 0xFFFFFFFE) != 0 )
  {
    LODWORD(v6) = -1069154303;
  }
  else
  {
    LODWORD(v6) = IopIoRingReferenceFileObject(
                    a1,
                    *(void **)(a2 + 24),
                    v3 & 1,
                    CurrentThread->PreviousMode,
                    0,
                    0,
                    &Object,
                    0LL);
    if ( (int)v6 >= 0 )
    {
      LODWORD(v6) = IopCancelIoFile((__int64)Object, *(_QWORD *)(a2 + 32));
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  IopCompleteIoRingEntry(a1, *(_QWORD *)(a2 + 8), &v6, 0);
}
