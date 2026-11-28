/*
 * XREFs of Fl8AddGroup @ 0x1C0098B70
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     FlpDeleteGroupUnderLock @ 0x1C0079664 (FlpDeleteGroupUnderLock.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C0098CE0 (FlpSerializedNdisRequestUnderLock.c)
 *     FlpLookupGroup @ 0x1C0098DC4 (FlpLookupGroup.c)
 *     FlpHash @ 0x1C0098E50 (FlpHash.c)
 *     FlpCreateGroup @ 0x1C0098E80 (FlpCreateGroup.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Fl8AddGroup(__int64 *a1)
{
  int v2; // edi
  __int64 v3; // rsi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  unsigned __int16 v6; // r15
  __int64 v7; // rbx
  __int64 Group; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[32]; // [rsp+48h] [rbp-40h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1[2] + 40);
  v4 = (_QWORD *)a1[5];
  v5 = *(_QWORD *)(v3 + 32);
  v6 = *(unsigned __int8 *)(v3 + 986);
  *v4 = 0LL;
  if ( !(*(unsigned int (__fastcall **)(_BYTE *, __int64, __int64))(v5 + 496))(v15, a1[4], v3) )
  {
    RtlAcquireWriteLock(v3 + 40, &LockHandle);
    v7 = FlpLookupGroup(v3 + 232, v15, v6);
    if ( v7 )
    {
      ++*(_WORD *)(v7 + 32);
    }
    else
    {
      Group = FlpCreateGroup(v3, v15);
      v7 = Group;
      if ( !Group )
      {
        v2 = -1073741670;
        goto LABEL_15;
      }
      v9 = 16LL * (unsigned int)FlpHash(Group + 34, v6);
      v10 = v7 + 16;
      v11 = (__int64 *)(v9 + v3 + 240);
      v12 = *v11;
      *(_QWORD *)(v7 + 16) = *v11;
      *(_QWORD *)(v7 + 24) = v11;
      if ( *(__int64 **)(v12 + 8) != v11 )
        __fastfail(3u);
      *(_QWORD *)(v12 + 8) = v10;
      *v11 = v10;
      ++*(_DWORD *)(v3 + 232);
    }
    if ( !*(_BYTE *)(v7 + 8) || (v2 = FlpSerializedNdisRequestUnderLock((PVOID)v3, a1[1], *a1), v2 >= 0) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)a1[5] = v7;
      return (unsigned int)v2;
    }
    FlpDeleteGroupUnderLock((_DWORD *)v3, v7);
LABEL_15:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v2;
  }
  return 3221225473LL;
}
