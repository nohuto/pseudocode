/*
 * XREFs of RssNotifyPrimaryAdapterChange @ 0x1C018C480
 * Callers:
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C021109C (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C021119C (RssResetInitialStateHelper.c)
 *     RssResetInitialStateUnderLock @ 0x1C02117EC (RssResetInitialStateUnderLock.c)
 *     RssTransferProcessor @ 0x1C0211990 (RssTransferProcessor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RssNotifyPrimaryAdapterChange(__int64 a1, unsigned int a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax

  KeAcquireSpinLockAtDpcLevel(&RssActivityClientListLock);
  v4 = (__int64 *)RssActivityClientList;
  while ( v4 != &RssActivityClientList )
  {
    v5 = v4[2];
    v4 = (__int64 *)*v4;
    (*(void (__fastcall **)(__int64, _QWORD))(v5 + 8))(a1, a2);
  }
  KeReleaseSpinLockFromDpcLevel(&RssActivityClientListLock);
}
