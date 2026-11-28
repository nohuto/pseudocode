/*
 * XREFs of BaseRegGetBestAncestor @ 0x18004CB38
 * Callers:
 *     BaseRegNotifyClassKey @ 0x18004C5D8 (BaseRegNotifyClassKey.c)
 * Callees:
 *     BaseRegTranslateToUserClassKey @ 0x18004C7D4 (BaseRegTranslateToUserClassKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x18004E400 (BaseRegTranslateToMachineClassKey.c)
 *     Wow64NtOpenKey @ 0x18004EB10 (Wow64NtOpenKey.c)
 *     wcsrchr_0 @ 0x180075EB8 (wcsrchr_0.c)
 */

__int64 __fastcall BaseRegGetBestAncestor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  USHORT v8; // bp
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v10; // rbx
  NTSTATUS v11; // eax
  NTSTATUS inited; // edi
  USHORT v13; // bp
  int v14; // eax
  HANDLE Handle[2]; // [rsp+30h] [rbp-38h] BYREF
  USHORT v17; // [rsp+70h] [rbp+8h] BYREF

  v8 = **(_WORD **)(a1 + 16) + 362;
  Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8 + 16LL);
  v10 = Heap;
  if ( !Heap )
    return 3221225495LL;
  Heap->MaximumLength = v8;
  Heap->Buffer = &Heap[1].Length;
  if ( (*(_BYTE *)a1 & 1) != 0 )
    v11 = BaseRegTranslateToMachineClassKey(a1, Heap, &v17);
  else
    v11 = BaseRegTranslateToUserClassKey(a1, Heap, &v17);
  *(_QWORD *)(a4 + 16) = v10;
  inited = v11;
  if ( v11 >= 0 )
  {
    *(_DWORD *)a4 = 48;
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)(a4 + 24) = 64;
    *(_QWORD *)(a4 + 16) = v10;
    *(_QWORD *)(a4 + 32) = 0LL;
    *(_QWORD *)(a4 + 40) = 0LL;
    if ( !a2 || !a3 )
    {
      v13 = v17;
      do
      {
        *wcsrchr_0(v10->Buffer, 0x5Cu) = 0;
        inited = RtlInitUnicodeStringEx(v10, v10->Buffer);
        if ( inited < 0 )
          break;
        v14 = Wow64NtOpenKey(Handle, 16LL, a4, 0LL, 0LL);
        inited = v14;
        if ( v14 >= 0 )
        {
          NtClose(Handle[0]);
          return (unsigned int)inited;
        }
      }
      while ( v14 == -1073741772 && v10->Length > v13 );
    }
  }
  return (unsigned int)inited;
}
