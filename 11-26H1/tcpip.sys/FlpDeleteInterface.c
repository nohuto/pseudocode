/*
 * XREFs of FlpDeleteInterface
 * Callers:
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlpDisableVirtualInterfaceConfiguration
 *     FlUnbindAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     FlpCleanupFlsServiceChain
 *     FlpDeleteInterfaceComplete
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v3; // rsi
  void (__fastcall *v4)(__int64 *); // [rsp+40h] [rbp-18h] BYREF
  ULONG_PTR Signature; // [rsp+48h] [rbp-10h]
  _LOCK_STATE_EX v6; // [rsp+80h] [rbp+28h] BYREF

  Flink = Entry[3].Linkage.Flink;
  v3 = Flink[2].Flink;
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[68].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      6,
      0);
  }
  FlpCleanupFlsServiceChain((__int64)Entry, Entry[11].Linkage.Flink);
  FlpCleanupFlsServiceChain((__int64)Entry, (_QWORD **)Entry[10].Signature);
  FlpInterfaceAcquireWriteLock((__int64)Flink, &v6);
  LOBYTE(Entry[2].Signature) |= 1u;
  FlpInterfaceReleaseReadLock((__int64)Flink, &v6);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[2].Linkage.Blink);
  FlpInterfaceAcquireWriteLock((__int64)Flink, &v6);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[13], Entry, 0LL);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[15].Blink, Entry + 1, 0LL);
  FlpInterfaceReleaseReadLock((__int64)Flink, &v6);
  v4 = (void (__fastcall *)(__int64 *))RawNlClientAddInterface;
  Signature = (ULONG_PTR)Entry[6].Linkage.Flink;
  ((void (__fastcall *)(_QWORD))v3[13].Blink->Blink[2].Blink)(&v4);
  v4 = FlDeleteInterfaceComplete;
  Signature = Entry[5].Signature;
  if ( ((unsigned int (__fastcall *)(_QWORD))v3[13].Blink->Blink[1].Flink)(&v4) != 259 )
  {
    FlpDeleteInterfaceComplete((__int64)Entry);
  }
}
