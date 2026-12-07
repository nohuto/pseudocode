/*
 * XREFs of CmSiWaitForMultipleEvents
 * Callers:
 *     CmpHiveCachePopulateHiveEntryThread
 * Callees:
 *     __security_check_cookie
 *     KeWaitForMultipleObjects
 *     memset_0
 */

NTSTATUS __fastcall CmSiWaitForMultipleEvents(__int64 a1, __int64 a2)
{
  __int64 i; // r9
  void *v4; // rax
  PVOID Object[64]; // [rsp+40h] [rbp-E18h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+240h] [rbp-C18h] BYREF

  memset_0(Object, 0, sizeof(Object));
  for ( i = 0LL; i != 4; ++i )
  {
    v4 = *(void **)(a2 + 8);
    a2 += 16LL;
    Object[i] = v4;
  }
  return KeWaitForMultipleObjects(4u, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
}
