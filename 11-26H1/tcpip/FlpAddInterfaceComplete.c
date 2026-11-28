/*
 * XREFs of FlpAddInterfaceComplete @ 0x14014D5BC
 * Callers:
 *     FlpAddInterface @ 0x140107EC4 (FlpAddInterface.c)
 * Callees:
 *     FlpAddSubInterfaceComplete @ 0x140103F88 (FlpAddSubInterfaceComplete.c)
 *     FlpDeleteInterfaceComplete @ 0x140104A94 (FlpDeleteInterfaceComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x140106E9C (FlpLogInterfaceBindFailure.c)
 *     FlpUninitializeProviderInterfaces @ 0x140128B64 (FlpUninitializeProviderInterfaces.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // r15
  _LIST_ENTRY *v4; // rax
  int v5; // edi
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-51h] BYREF
  _QWORD v9[6]; // [rsp+48h] [rbp-41h] BYREF
  ULONG_PTR Signature; // [rsp+78h] [rbp-11h] BYREF
  int v11; // [rsp+80h] [rbp-9h]
  _BYTE v12[28]; // [rsp+84h] [rbp-5h] BYREF

  Flink = Entry[3].Linkage.Flink;
  v2 = Entry + 6;
  v9[2] = Entry;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  Signature = Entry[3].Signature;
  v9[0] = FlAddSubInterfaceComplete;
  v9[1] = Entry[5].Signature;
  v9[4] = (char *)Flink + 1128;
  v9[3] = &Signature;
  v4 = Flink[2].Flink;
  memset(v12, 0, sizeof(v12));
  v11 = 0;
  v9[5] = Entry + 6;
  v5 = ((__int64 (__fastcall *)(_QWORD *))v4[13].Blink->Blink[2].Flink)(v9);
  if ( v5 == 259 )
  {
    KeWaitForSingleObject(&Flink[10].Blink, UserRequest, 0, 0, 0LL);
    v5 = (int)Flink[12].Flink;
  }
  if ( v5 < 0 )
  {
    FlpLogInterfaceBindFailure((int)Flink[68].Blink, WORD2(Flink[2].Flink[5].Blink), 8LL, v5);
LABEL_9:
    v8[0] = FlDeleteInterfaceComplete;
    v8[1] = Entry[5].Signature;
    if ( ((unsigned int (__fastcall *)(_QWORD *))Flink[2].Flink[13].Blink->Blink[1].Flink)(v8) != 259 )
      FlpDeleteInterfaceComplete((__int64)Entry);
    if ( LOBYTE(Entry[3].Linkage.Blink) )
    {
      NdisAcquireRWLockWrite((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState, 0);
      HIDWORD(Flink[12].Flink) |= 8u;
      NdisReleaseRWLock((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState);
      if ( HIDWORD(Flink[53].Blink) != 1 && _InterlockedDecrement((volatile signed __int32 *)&Flink[53].Blink + 1) != 1 )
        KeWaitForSingleObject(&Flink[54], UserRequest, 0, 0, 0LL);
      FlpUninitializeProviderInterfaces((__int64)Flink);
    }
    return (unsigned int)v5;
  }
  if ( LOBYTE(Entry[3].Linkage.Blink) )
    Flink[19].Flink = v2->Linkage.Flink;
  v5 = FlpAddSubInterfaceComplete(Entry);
  if ( v5 < 0 )
    goto LABEL_9;
  return (unsigned int)v5;
}
