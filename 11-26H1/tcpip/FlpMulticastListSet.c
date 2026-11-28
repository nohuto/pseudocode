/*
 * XREFs of FlpMulticastListSet @ 0x140105020
 * Callers:
 *     FlpSerializedNdisDeleteGroupWorker @ 0x140104F80 (FlpSerializedNdisDeleteGroupWorker.c)
 *     FlpSerializedNdisAddGroupWorker @ 0x140104FA0 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpCoalesceMulticastSet @ 0x14014F12C (FlpCoalesceMulticastSet.c)
 *     FlpPCFLogEvent @ 0x1401AB84C (FlpPCFLogEvent.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // r15d
  int v3; // eax
  __int64 result; // rax
  int v5; // ebp
  void *v6; // r14
  unsigned int v7; // edi
  bool v8; // si
  int v9; // ecx
  int v10; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF
  int v12; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 1162);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v3 = *(_DWORD *)(a1 + 196);
  v12 = 0;
  if ( (v3 & 8) != 0 )
    return 3221225558LL;
  v5 = 0;
  v6 = 0LL;
  if ( (*(_DWORD *)(a1 + 976) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 632LL))(a1, 2LL);
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
  v7 = *(_DWORD *)(a1 + 328);
  if ( *(_DWORD *)(a1 + 940) && v7 <= *(_DWORD *)(a1 + 320) )
  {
    v8 = 1;
    if ( v7 )
    {
      v6 = (void *)FlpCoalesceMulticastSet(a1, (unsigned __int16)v1);
      v8 = v6 != 0LL;
    }
  }
  else
  {
    v8 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  if ( v8 )
  {
    v5 = FlpNdisRequestUnderReference(a1, 0, 1, *(_DWORD *)(a1 + 940), (__int64)v6, v7 * v1, 0LL);
    if ( v7 )
      ExFreePoolWithTag(v6, 0);
  }
  if ( (*(_DWORD *)(a1 + 976) & 1) != 0 )
  {
    if ( v7 <= *(_DWORD *)(a1 + 320) && v8 )
    {
      if ( v5 >= 0 )
        goto LABEL_22;
      if ( (*(_DWORD *)(a1 + 196) & 4) != 0 )
        goto LABEL_21;
    }
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v5, v7);
  }
  if ( v8 && v5 >= 0 )
  {
LABEL_22:
    v9 = *(_DWORD *)(a1 + 316);
    if ( (v9 & 0x10024) != 0
      && ((v9 & *(_DWORD *)(a1 + 1192)) != 0
       || (int)FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1192, 4, 0LL) >= 0) )
    {
      *(_DWORD *)(a1 + 316) = 0;
    }
    return 0LL;
  }
LABEL_21:
  if ( !v7 )
    goto LABEL_22;
  if ( *(_DWORD *)(a1 + 316) )
    return 0LL;
  v10 = *(_DWORD *)(a1 + 1192);
  if ( (v10 & 0x24) != 0 )
  {
    *(_DWORD *)(a1 + 316) = 1;
    return 0LL;
  }
  v12 = v10 | 4;
  *(_DWORD *)(a1 + 316) = 4;
  result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v12, 4, 0LL);
  if ( (int)result < 0 )
  {
    v12 = *(_DWORD *)(a1 + 1192) | 0x20;
    *(_DWORD *)(a1 + 316) = 32;
    result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v12, 4, 0LL);
    if ( (int)result < 0 )
      *(_DWORD *)(a1 + 316) = 0;
  }
  return result;
}
