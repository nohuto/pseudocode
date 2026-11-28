/*
 * XREFs of FlpSplitNetBufferListChainByIsolationId @ 0x14014E08C
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpGetIsolationId @ 0x140155EF8 (FlpGetIsolationId.c)
 */

ULONG *__fastcall FlpSplitNetBufferListChainByIsolationId(
        __int64 a1,
        _QWORD ***a2,
        __int64 a3,
        _QWORD *a4,
        ULONG *a5,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a6)
{
  _QWORD **v6; // r15
  _RTL_DYNAMIC_HASH_TABLE *v7; // r13
  ULONG v9; // esi
  unsigned int IsolationId; // eax
  char v12; // r10
  _QWORD *v13; // rdi
  unsigned int v14; // r14d
  ULONG_PTR v15; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  int Flink_high; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rbx
  _QWORD **v19; // rax
  _QWORD *v20; // rcx
  ULONG *result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+18h] BYREF
  _QWORD *v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v6 = *a2;
  v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 208);
  memset(&Context, 0, sizeof(Context));
  *(_WORD *)&LockState.OldIrql = 0;
  v9 = 1;
  LockState.Flags = 0;
  *a6 = 0LL;
  IsolationId = FlpGetIsolationId(a1, v6);
  v13 = *v6;
  v14 = IsolationId;
  while ( v13 && v14 == (unsigned int)FlpGetIsolationId(a1, v13) )
  {
    v6 = (_QWORD **)v13;
    ++v9;
    v13 = (_QWORD *)*v13;
  }
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, v12 != 0);
  v15 = v14;
  LODWORD(v15) = v14 | 0x80000000;
  for ( i = RtlLookupEntryHashTable(v7, v15, &Context); ; i = RtlGetNextEntryHashTable(v7, &Context) )
  {
    v18 = i;
    if ( !i )
      break;
    Flink_high = HIDWORD(i[4].Linkage.Flink);
    if ( Flink_high == v14 )
    {
      if ( !Flink_high || LODWORD(v18[5].Linkage.Blink) )
      {
        if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v18[2].Linkage.Blink, v9) )
          *a6 = v18;
      }
      break;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  v19 = *a2;
  v20 = v24;
  *v6 = 0LL;
  *a2 = (_QWORD **)v13;
  *v20 = v19;
  result = a5;
  *a5 = v9;
  return result;
}
