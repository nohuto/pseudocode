/*
 * XREFs of RIMEndAllActiveContacts
 * Callers:
 *     RIMResetPointerDevices
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ?EndAllActiveContacts@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     rimEndAllActiveContactsWorker
 *     RIMUnlockExclusive
 */

void __fastcall RIMEndAllActiveContacts(struct RawInputManagerObject *a1, __int64 a2, _WORD *a3, __int64 a4)
{
  unsigned __int64 *v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::RIM::EndAllActiveContacts(*(const struct RIMDEV **)(a2 + 16), a2, (__int64)a3, a4);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v8,
    (struct RawInputManagerObject *)((char *)a1 + 104));
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v7,
    (struct RawInputManagerObject *)((char *)a1 + 760));
  rimEndAllActiveContactsWorker(a1, a2, a3);
  if ( v7 )
  {
    RIMUnlockExclusive(v7);
  }
  if ( v8 )
  {
    RIMUnlockExclusive(v8);
  }
}
