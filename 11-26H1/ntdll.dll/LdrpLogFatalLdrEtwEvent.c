/*
 * XREFs of LdrpLogFatalLdrEtwEvent
 * Callers:
 *     LdrpGenericExceptionFilter
 *     LdrpInitializationFailure
 * Callees:
 *     __security_check_cookie
 *     EtwEventWriteNoRegistration
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

int __fastcall LdrpLogFatalLdrEtwEvent(unsigned __int16 *a1, const EVENT_DESCRIPTOR *a2)
{
  unsigned __int64 v2; // rax
  const void **v3; // rbx
  unsigned __int64 v5; // rdx
  _WORD *v7; // rdi
  unsigned int v8; // eax
  _WORD *Heap_0; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-38h] BYREF

  v2 = a1[1];
  v3 = (const void **)(a1 + 4);
  v5 = *a1;
  UserData = 0LL;
  if ( v5 + 2 > v2 || (v7 = *v3, *((_WORD *)*v3 + (v5 >> 1))) )
  {
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, v5 + 2);
    v7 = Heap_0;
    if ( !Heap_0 )
    {
      return (int)Heap_0;
    }
    memmove(Heap_0, *v3, *a1);
    v7[(unsigned __int64)*a1 >> 1] = 0;
  }
  v8 = *a1 + 2;
  UserData.Ptr = (unsigned __int64)v7;
  UserData.Size = v8;
  UserData.Reserved = 0;
  LODWORD(Heap_0) = EtwEventWriteNoRegistration(&UserLoaderGuid, a2, 1u, &UserData);
  if ( v7 != *v3 )
  {
    LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  return (int)Heap_0;
}
