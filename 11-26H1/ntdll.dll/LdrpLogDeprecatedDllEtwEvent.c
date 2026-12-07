/*
 * XREFs of LdrpLogDeprecatedDllEtwEvent
 * Callers:
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     CompatCachepLookupCdb
 *     EtwEventRegister
 *     EtwNotificationUnregister
 *     EtwpEventWriteFull
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

int __fastcall LdrpLogDeprecatedDllEtwEvent(unsigned __int16 *a1)
{
  unsigned __int64 v1; // rdx
  const void **v2; // rdi
  unsigned __int64 v3; // rax
  wchar_t *v5; // rbx
  wchar_t *Heap_0; // rax
  unsigned int v7; // eax
  ULONGLONG RegHandle; // [rsp+50h] [rbp-48h] BYREF
  __int128 v10; // [rsp+58h] [rbp-40h] BYREF

  v1 = *a1;
  v2 = (const void **)(a1 + 4);
  v3 = a1[1];
  RegHandle = 0LL;
  v10 = 0LL;
  if ( v1 + 2 > v3 || (v5 = (wchar_t *)*v2, *((_WORD *)*v2 + (v1 >> 1))) )
  {
    Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, v1 + 2);
    v5 = Heap_0;
    if ( !Heap_0 )
    {
      return (int)Heap_0;
    }
    memmove(Heap_0, *v2, *a1);
    v5[(unsigned __int64)*a1 >> 1] = 0;
  }
  LODWORD(Heap_0) = CompatCachepLookupCdb(v5, 4);
  if ( (_DWORD)Heap_0 )
  {
    LODWORD(Heap_0) = EtwEventRegister(&UserLoaderGuid, 0LL, 0LL, &RegHandle);
    if ( !(_DWORD)Heap_0 )
    {
      v7 = *a1 + 2;
      *(_QWORD *)&v10 = v5;
      *((_QWORD *)&v10 + 1) = v7;
      EtwpEventWriteFull(RegHandle, (__int64)&DeprecatedDll, 0LL, 0, 0, 0LL, 0LL, 1u, (__int64)&v10);
      LODWORD(Heap_0) = EtwNotificationUnregister(RegHandle, 0LL);
    }
    if ( v5 != *v2 )
    {
      LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
  }
  return (int)Heap_0;
}
