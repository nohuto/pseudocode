/*
 * XREFs of ConstructKernelKeyPath @ 0x18004EC30
 * Callers:
 *     Wow64NtCreateKey @ 0x18004E5C4 (Wow64NtCreateKey.c)
 *     Wow64NtOpenKey @ 0x18004EB10 (Wow64NtOpenKey.c)
 * Callees:
 *     Wow64RedirectKeyPathInternal @ 0x18004F328 (Wow64RedirectKeyPathInternal.c)
 *     GetKeyPath @ 0x18004F7EC (GetKeyPath.c)
 */

__int64 __fastcall ConstructKernelKeyPath(__int16 a1, __int64 a2, int *a3, __int64 a4, char *a5, _UNICODE_STRING **a6)
{
  const UNICODE_STRING *v6; // r13
  char v7; // bl
  int v8; // eax
  _UNICODE_STRING *v12; // r12
  int v13; // edi
  void *v14; // rcx
  NTSTATUS KeyPath; // esi
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v18; // rdi
  __int64 v19; // rcx
  int v20; // ecx
  int KeyInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(const UNICODE_STRING **)(a2 + 16);
  v7 = 0;
  v8 = 0;
  KeyInformation = 0;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  v12 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  if ( v6->Length && (*(_QWORD *)(a2 + 8) == 0LL) != (*v6->Buffer == 92) )
  {
    KeyPath = -1073741765;
    goto LABEL_14;
  }
  v13 = a1 & 0x300;
  if ( v13 == 768 )
    goto LABEL_28;
  v14 = *(void **)(a2 + 8);
  if ( !v14 )
  {
    *a3 = v13;
LABEL_9:
    if ( v13 == 512 )
    {
      Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
      v12 = Heap;
      if ( !Heap )
      {
        KeyPath = -1073741801;
        goto LABEL_14;
      }
      *(_DWORD *)&Heap->Length = 135790592;
      v18 = Heap + 1;
      Heap[1].Length = 0;
      Heap->Buffer = &Heap[2].Length;
      Heap[1].MaximumLength = 2072;
      Heap[1].Buffer = (PWCH)&Heap[131].Buffer;
      v19 = *(_QWORD *)(a2 + 8);
      if ( v19
        && ((KeyPath = GetKeyPath(v19, Heap), KeyPath < 0)
         || (KeyPath = RtlAppendUnicodeToString(v12, L"\\"), KeyPath < 0))
        || (KeyPath = RtlAppendUnicodeStringToString(v12, v6), KeyPath < 0)
        || (KeyPath = Wow64RedirectKeyPathInternal((unsigned int)&off_18018D070, (_DWORD)v12, (int)v12 + 16, a4, 512),
            KeyPath < 0) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
        v12 = 0LL;
        goto LABEL_14;
      }
      v20 = *(_DWORD *)(a4 + 8);
      if ( (v20 & 0x300) == 0 )
        *(_DWORD *)(a4 + 8) = v20 | *a3 & 0x300;
      *a3 = *(_DWORD *)(a4 + 8);
      v8 = KeyInformation;
      if ( *(_BYTE *)a4 )
      {
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)(a2 + 16) = v18;
      }
    }
    else
    {
      KeyPath = 0;
    }
    goto LABEL_11;
  }
  KeyPath = NtQueryKey(v14, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
  if ( KeyPath < 0 )
    goto LABEL_14;
  v8 = KeyInformation & 0xF01;
  KeyInformation = v8;
  if ( !v13 )
  {
    v13 = v8 & 0x300;
    if ( v13 == 768 )
    {
LABEL_28:
      KeyPath = -1073741811;
      goto LABEL_14;
    }
  }
  *a3 = v13 | v8 & 0x401;
  if ( (v8 & 0x400) == 0 )
    goto LABEL_9;
  KeyPath = 0;
LABEL_11:
  if ( *a3 != v8 )
    v7 = 1;
  *a5 = v7;
LABEL_14:
  *a6 = v12;
  return (unsigned int)KeyPath;
}
