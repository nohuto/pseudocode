/*
 * XREFs of LdrpGetModuleInfoFromVirtualMemory
 * Callers:
 *     LdrpMUIEtwOutput
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     wcsrchr
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpGetModuleInfoFromVirtualMemory(
        PVOID BaseAddress,
        void *a2,
        unsigned __int16 a3,
        _DWORD *a4,
        _QWORD *a5,
        _DWORD *a6,
        _BYTE *a7)
{
  SIZE_T MemoryInformationLength; // rdi
  const void **Heap_0; // rbp
  __int64 v12; // rsi
  NTSTATUS v13; // ebx
  __int64 v14; // rax
  ULONG_PTR v15; // r8
  wchar_t *v16; // rax
  _WORD *v17; // rdi
  _QWORD *v18; // r14
  __int64 v19; // rsi
  PVOID v20; // rax
  ULONG_PTR ReturnLength; // [rsp+88h] [rbp+10h] BYREF

  MemoryInformationLength = a3;
  ReturnLength = 0LL;
  Heap_0 = (const void **)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, a3);
  if ( !Heap_0 )
  {
    return (unsigned int)-1073741801;
  }
  v12 = -1LL;
  v13 = ZwQueryVirtualMemory(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          BaseAddress,
          MemoryMappedFilenameInformation,
          Heap_0,
          MemoryInformationLength,
          &ReturnLength);
  if ( v13 >= 0 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *((_WORD *)Heap_0[1] + v14) );
    v15 = 2 * v14 + 2;
    ReturnLength = v15;
    if ( v15 >= MemoryInformationLength )
    {
      v13 = STATUS_BUFFER_OVERFLOW;
      goto LABEL_13;
    }
    memmove(a2, Heap_0[1], v15);
    v16 = wcsrchr((const wchar_t *)a2, 0x5Cu);
    if ( !v16 )
    {
      v13 = STATUS_OBJECT_PATH_INVALID;
      goto LABEL_13;
    }
    v17 = v16 + 1;
    do
    {
      ++v12;
    }
    while ( v17[v12] );
    v18 = a5;
    v19 = (unsigned int)(2 * v12);
    if ( a5 )
    {
      v20 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v19 + 2);
      *v18 = v20;
      if ( !v20 )
      {
        v13 = STATUS_NO_MEMORY;
        goto LABEL_13;
      }
      memmove(v20, v17, v19 + 2);
    }
    if ( a6 )
    {
      *a6 = v19;
    }
    if ( a4 )
    {
      *a4 = 2 * (((char *)v17 - (_BYTE *)a2) >> 1);
    }
    if ( a7 )
    {
      *a7 = 1;
    }
  }
LABEL_13:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  return (unsigned int)v13;
}
