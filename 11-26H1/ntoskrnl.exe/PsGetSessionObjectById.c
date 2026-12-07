/*
 * XREFs of PsGetSessionObjectById
 * Callers:
 *     IoGetContainerInformation
 *     IoRegisterContainerNotification
 *     NtSetInformationObject
 *     SeExchangePrimaryToken
 *     SepSetTokenSessionById
 *     SeSetSessionIdToken
 * Callees:
 *     KeAreAllApcsDisabled
 *     ObfReferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     PsGetSessionById
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

void *__fastcall PsGetSessionObjectById(unsigned int a1)
{
  void *v1; // rsi
  __int64 *SessionById; // rax
  ULONG_PTR v3; // rdi
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  volatile signed __int64 *v6; // rbx
  signed __int64 BugCheckParameter4; // rax
  BOOLEAN v9; // al
  signed __int64 v10; // rcx
  __int64 v11; // rax

  v1 = 0LL;
  SessionById = PsGetSessionById(a1);
  v3 = (ULONG_PTR)SessionById;
  if ( SessionById )
  {
    v4 = SessionById[93];
    CurrentThread = KeGetCurrentThread();
    v1 = *(void **)(v4 + 32);
    PspLockProcessListExclusive((__int64)CurrentThread);
    if ( (*(_DWORD *)(v4 + 4) & 2) != 0 )
    {
      v1 = 0LL;
    }
    else
    {
      ObfReferenceObjectWithTag(v1, 'yQsP');
    }
    PspUnlockProcessListExclusive((__int64)CurrentThread);
    v6 = (volatile signed __int64 *)(v3 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v3 - 48, 0xFFFFFFFFLL, 2035381072LL);
    }
    BugCheckParameter4 = _InterlockedDecrement64(v6);
    if ( BugCheckParameter4 <= 0 )
    {
      if ( *(_QWORD *)(v3 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v3 - 24) ^ BYTE1(v6))],
          v3,
          1uLL,
          *(_QWORD *)(v3 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v3, 2uLL, BugCheckParameter4);
      }
      v9 = KeAreAllApcsDisabled();
      v10 = v3 - 48;
      if ( v9 )
      {
        ObpDeferObjectDeletion(v10);
      }
      else
      {
        v11 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v10);
        if ( v11 )
        {
          ObpHandleRevocationBlockRemoveObject(v11);
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject(v3 - 48);
        }
        ObpRemoveObjectRoutine(v3 - 48, 0);
      }
    }
  }
  return v1;
}
