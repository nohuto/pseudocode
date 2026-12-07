/*
 * XREFs of ExpAddCurrentThreadToThreadHistory
 * Callers:
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     KeAreAllApcsDisabled
 *     ObfReferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

char __fastcall ExpAddCurrentThreadToThreadHistory(__int64 a1)
{
  __int64 i; // rax
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // rax
  ULONG_PTR v5; // r15
  __int64 v6; // rbp
  volatile signed __int64 *v7; // r14
  signed __int64 v8; // rsi
  bool v9; // cc
  signed __int64 BugCheckParameter4; // rsi
  BOOLEAN v11; // al
  signed __int64 v12; // rcx
  __int64 v13; // rax

  LOBYTE(i) = *(_DWORD *)(a1 + 408) & 7;
  if ( (_BYTE)i != 4 )
  {
    i = 0LL;
    CurrentThread = KeGetCurrentThread();
    while ( (unsigned int)i < 4 )
    {
      if ( *(struct _KTHREAD **)(a1 + 8 * i + 72) == CurrentThread )
      {
        return i;
      }
      i = (unsigned int)(i + 1);
    }
    ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      if ( !*(_QWORD *)(a1 + 8 * i + 72) )
      {
        *(_QWORD *)(a1 + 8 * i + 72) = CurrentThread;
        return i;
      }
    }
    v4 = *(_DWORD *)(a1 + 408) & 7;
    v5 = *(_QWORD *)(a1 + 8 * v4 + 72);
    v6 = (unsigned int)v4;
    v7 = (volatile signed __int64 *)(v5 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v5 - 48, -1, 0x746C6644u);
    }
    v8 = _InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8 <= 1;
    BugCheckParameter4 = v8 - 1;
    if ( v9 )
    {
      if ( *(_QWORD *)(v5 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v5 - 24) ^ BYTE1(v7))],
          v5,
          1uLL,
          *(_QWORD *)(v5 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v5, 2uLL, BugCheckParameter4);
      }
      v11 = KeAreAllApcsDisabled();
      v12 = v5 - 48;
      if ( v11 )
      {
        ObpDeferObjectDeletion(v12);
      }
      else
      {
        v13 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v12);
        if ( v13 )
        {
          ObpHandleRevocationBlockRemoveObject(v13);
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject(v5 - 48);
        }
        ObpRemoveObjectRoutine(v5 - 48, 0);
      }
    }
    LODWORD(i) = ((_BYTE)v6 + 1) & 3;
    *(_QWORD *)(a1 + 8 * v6 + 72) = CurrentThread;
    *(_DWORD *)(a1 + 408) = i | *(_DWORD *)(a1 + 408) & 0xFFFFFFF8;
  }
  return i;
}
