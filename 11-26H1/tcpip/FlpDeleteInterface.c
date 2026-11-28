/*
 * XREFs of FlpDeleteInterface @ 0x14010470C
 * Callers:
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14014E1FC (FlpDisableVirtualInterfaceConfiguration.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCleanupFlsServiceChain @ 0x14010467C (FlpCleanupFlsServiceChain.c)
 *     FlpDeleteInterfaceComplete @ 0x140104A94 (FlpDeleteInterfaceComplete.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v3; // rsi
  __int64 result; // rax
  __int64 (__fastcall *v5)(); // [rsp+40h] [rbp-18h] BYREF
  ULONG_PTR Signature; // [rsp+48h] [rbp-10h]
  __int16 v7; // [rsp+80h] [rbp+28h] BYREF
  char v8; // [rsp+82h] [rbp+2Ah]

  Flink = Entry[3].Linkage.Flink;
  v3 = Flink[2].Flink;
  v7 = 0;
  v8 = 0;
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[68].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      6,
      0);
  FlpCleanupFlsServiceChain((__int64)Entry, (__int64)Entry[11].Linkage.Flink);
  FlpCleanupFlsServiceChain((__int64)Entry, Entry[10].Signature);
  FlpInterfaceAcquireWriteLock(Flink, &v7);
  LOBYTE(Entry[2].Signature) |= 1u;
  FlpInterfaceReleaseReadLock(Flink, &v7);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[2].Linkage.Blink);
  FlpInterfaceAcquireWriteLock(Flink, &v7);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[13], Entry, 0LL);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[15].Blink, Entry + 1, 0LL);
  FlpInterfaceReleaseReadLock(Flink, &v7);
  v5 = RawNlClientAddInterface;
  Signature = (ULONG_PTR)Entry[6].Linkage.Flink;
  ((void (__fastcall *)(__int64 (__fastcall **)()))v3[13].Blink->Blink[2].Blink)(&v5);
  v5 = (__int64 (__fastcall *)())FlDeleteInterfaceComplete;
  Signature = Entry[5].Signature;
  result = ((__int64 (__fastcall *)(__int64 (__fastcall **)()))v3[13].Blink->Blink[1].Flink)(&v5);
  if ( (_DWORD)result != 259 )
    return FlpDeleteInterfaceComplete(Entry);
  return result;
}
