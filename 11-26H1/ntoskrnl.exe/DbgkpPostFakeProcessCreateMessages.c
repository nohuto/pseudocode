/*
 * XREFs of DbgkpPostFakeProcessCreateMessages
 * Callers:
 *     NtDebugActiveProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkpPostFakeThreadMessages
 *     DbgkpPostModuleMessages
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall DbgkpPostFakeProcessCreateMessages(_KPROCESS *BugCheckParameter1, _KEVENT *a2, _QWORD *a3)
{
  int v6; // edx
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rax
  PVOID Object; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+38h] [rbp-60h] BYREF
  _OWORD v12[3]; // [rsp+40h] [rbp-58h] BYREF

  Object = 0LL;
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  v6 = DbgkpPostFakeThreadMessages((ULONG_PTR)BugCheckParameter1, a2, 0LL, &Object, &v11);
  if ( v6 < 0 )
  {
    v8 = 0LL;
  }
  else
  {
    KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v12);
    DbgkpPostModuleMessages(BugCheckParameter1, (char *)Object, a2, v7);
    KiUnstackDetachProcess((__int64)v12, 0);
    ObfDereferenceObjectWithTag(Object, 'OgbD');
    v8 = v11;
    v6 = 0;
  }
  *a3 = v8;
  return (unsigned int)v6;
}
