/*
 * XREFs of IppUninitializeSessionState @ 0x14005C3A0
 * Callers:
 *     InetCleanupSessionInformationAf @ 0x1400680C0 (InetCleanupSessionInformationAf.c)
 *     IppInspectInjectRawSend @ 0x1400B7BD0 (IppInspectInjectRawSend.c)
 *     IpNlpCleanupSessionInfo @ 0x14010C9C0 (IpNlpCleanupSessionInfo.c)
 *     IppCleanupSessionManager @ 0x14018D880 (IppCleanupSessionManager.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1400210C8 (IppSetMulticastSessionState.c)
 *     IppRemovePromiscuousReference @ 0x140021D48 (IppRemovePromiscuousReference.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppRemoveAllMulticastReference @ 0x140189E18 (IppRemoveAllMulticastReference.c)
 */

_QWORD *__fastcall IppUninitializeSessionState(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  _QWORD *result; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx

  v2 = *(void **)a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    IppDereferenceInterface(v3);
  v4 = *(void **)(a1 + 16);
  if ( v4 )
    IppDereferenceInterface(v4);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    IppRemovePromiscuousReference(v5, *(unsigned __int8 *)(a1 + 50), 0LL, 0LL);
    IppDereferenceInterface(*(PVOID *)(a1 + 24));
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    IppRemoveAllMulticastReference(v6, *(unsigned __int8 *)(a1 + 51), 0LL, 0LL);
    IppDereferenceInterface(*(PVOID *)(a1 + 32));
  }
  v7 = *(void **)(a1 + 56);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  v8 = *(void **)(a1 + 72);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  result = *(_QWORD **)(a1 + 88);
  v10 = (_QWORD *)(a1 + 88);
  if ( result != (_QWORD *)(a1 + 88) )
  {
    do
    {
      v11 = (_QWORD *)*result;
      IppSetMulticastSessionState((__int64)v8, (__int64)result, 0, 0, 0LL);
      result = v11;
    }
    while ( v11 != v10 );
  }
  return result;
}
