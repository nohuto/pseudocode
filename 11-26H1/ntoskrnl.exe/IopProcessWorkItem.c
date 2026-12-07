/*
 * XREFs of IopProcessWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceThreadWorkItem
 *     KeAreAllApcsDisabled
 *     memcmp
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 */

struct _KTHREAD *__fastcall IopProcessWorkItem(__int64 a1)
{
  _WORD *v1; // r14
  __int64 (__fastcall *v2)(); // r15
  int v4; // ebp
  _QWORD *v5; // rdx
  ULONG_PTR v6; // rsi
  __int64 v7; // rdx
  volatile signed __int64 *v8; // rdi
  signed __int64 v9; // rax
  bool v10; // cc
  signed __int64 BugCheckParameter4; // rax
  volatile signed __int64 *v12; // rdi
  signed __int64 v13; // rbx
  signed __int64 v14; // rbx
  struct _KTHREAD *result; // rax
  BOOLEAN v16; // al
  signed __int64 v17; // rcx
  __int64 v18; // rax
  BOOLEAN v19; // al
  signed __int64 v20; // rcx
  __int64 v21; // rax
  __int128 v22; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_WORD **)(a1 + 40);
  v2 = *(__int64 (__fastcall **)())(a1 + 32);
  v4 = 0;
  v22 = 0LL;
  if ( memcmp(&NullGuid, (const void *)(a1 + 68), 0x10uLL) )
  {
    v4 = 1;
    v22 = *(_OWORD *)(a1 + 68);
    KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)&v22;
  }
  v5 = *(_QWORD **)(a1 + 56);
  if ( v5 )
  {
    PspUpdateContainerImpersonation((ULONG_PTR)KeGetCurrentThread(), v5);
    v6 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
  {
    EtwTraceThreadWorkItem(v2, 1344);
  }
  v7 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 64) )
  {
    guard_dispatch_icall_no_overrides((__int64)v1, v7, a1);
  }
  else if ( *v1 == 3 )
  {
    guard_dispatch_icall_no_overrides((__int64)v1, v7);
  }
  else
  {
    guard_dispatch_icall_no_overrides(0LL, v7);
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
  {
    EtwTraceThreadWorkItem(v2, 1345);
  }
  v8 = (volatile signed __int64 *)(v1 - 24);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)(v1 - 24), -1, 0x746C6644u);
  }
  v9 = _InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9 <= 1;
  BugCheckParameter4 = v9 - 1;
  if ( v10 )
  {
    if ( *((_QWORD *)v1 - 5) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v1 - 24) ^ BYTE1(v8))],
        (ULONG_PTR)v1,
        1uLL,
        *((_QWORD *)v1 - 5));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v1, 2uLL, BugCheckParameter4);
    }
    v16 = KeAreAllApcsDisabled();
    v17 = (signed __int64)(v1 - 24);
    if ( v16 )
    {
      ObpDeferObjectDeletion(v17);
    }
    else
    {
      v18 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v17);
      if ( v18 )
      {
        ObpHandleRevocationBlockRemoveObject(v18);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject((__int64)(v1 - 24));
      }
      ObpRemoveObjectRoutine((__int64)(v1 - 24), 0);
    }
  }
  if ( v4 )
  {
    KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
  }
  if ( v6 )
  {
    PspRevertContainerImpersonation((ULONG_PTR)KeGetCurrentThread());
    v12 = (volatile signed __int64 *)(v6 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v6 - 48, -1, 0x746C6644u);
    }
    v13 = _InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v13 <= 1;
    v14 = v13 - 1;
    if ( v10 )
    {
      if ( *(_QWORD *)(v6 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v6 - 24) ^ BYTE1(v12))],
          v6,
          1uLL,
          *(_QWORD *)(v6 - 40));
      }
      if ( v14 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v6, 2uLL, v14);
      }
      v19 = KeAreAllApcsDisabled();
      v20 = v6 - 48;
      if ( v19 )
      {
        ObpDeferObjectDeletion(v20);
      }
      else
      {
        v21 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v20);
        if ( v21 )
        {
          ObpHandleRevocationBlockRemoveObject(v21);
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject(v6 - 48);
        }
        ObpRemoveObjectRoutine(v6 - 48, 0);
      }
    }
  }
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(1u, (ULONG_PTR)v2, KeGetCurrentThread()->ApcStateIndex, KeGetCurrentThread()->CombinedApcDisable, 0LL);
  }
  return result;
}
