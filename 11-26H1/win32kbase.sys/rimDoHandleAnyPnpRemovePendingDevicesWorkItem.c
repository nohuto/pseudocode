/*
 * XREFs of rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall rimDoHandleAnyPnpRemovePendingDevicesWorkItem(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 24);
  RIMLockExclusive((PULONG_PTR)(v1 + 760));
  *(_DWORD *)(v1 + 1116) = 0;
  RIMUnlockExclusive((unsigned __int64 *)(v1 + 760));
  rimHandleAnyPnpRemovePendingDevices((struct RawInputManagerObject *)v1);
}
