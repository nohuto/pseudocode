/*
 * XREFs of PopPowerAdapterRemove
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoCancelIrp
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

void __fastcall PopPowerAdapterRemove(__int64 a1)
{
  __int64 v1; // rbx
  int Buffer; // [rsp+40h] [rbp-58h] BYREF
  __int64 v3; // [rsp+48h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v5; // [rsp+70h] [rbp-28h]
  __int64 v6; // [rsp+78h] [rbp-20h]

  v1 = qword_140F116D8;
  Buffer = 0;
  if ( qword_140F116D8 && qword_140F116D8 == a1 )
  {
    IoCancelIrp(*(PIRP *)(qword_140F116D8 + 56));
    KeWaitForSingleObject((PVOID)(v1 + 104), Executive, 0, 0, 0LL);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCB);
    qword_140F116D8 = 0LL;
    *(_WORD *)((char *)&Buffer + 1) = 0;
    LOBYTE(Buffer) = 0;
    ZwUpdateWnfStateData(&WNF_PO_POWER_ADAPTER_REC_CAPABILITIES, &Buffer, 4u, 0LL, 0LL, 0, 0);
    if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v3 = 0x1000000LL;
      v5 = &v3;
      v6 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&word_14004ECAE,
        0LL,
        0LL,
        3u,
        &v4);
    }
    PopBatteryQueueWork(8u);
    PopReleaseRwLock((signed __int64 *)&PopCB);
  }
}
