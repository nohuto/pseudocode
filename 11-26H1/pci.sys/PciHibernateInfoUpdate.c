/*
 * XREFs of PciHibernateInfoUpdate
 * Callers:
 *     PciBus_Remove
 *     PciBusSystemPowerCompletion
 *     PciScanBus
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciHibernateInfoSetBusNeedScan
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  KIRQL v4; // si
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+68h] [rbp-30h]
  int *v14; // [rsp+70h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp-20h]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 168) + 2592LL));
  if ( a2 )
  {
    if ( PciHibernateInfoSetBusNeedScan(a1, 1) )
    {
      ++*(_DWORD *)(*(_QWORD *)(a1 + 168) + 2652LL);
    }
  }
  else if ( PciHibernateInfoSetBusNeedScan(a1, 0) && !*(_DWORD *)(*(_QWORD *)(a1 + 168) + 2648LL) )
  {
    if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
    {
      v8 = *(_QWORD *)(v6 + 2664) - *(_QWORD *)(v6 + 2656);
      v12 = &v10;
      v10 = v8;
      v13 = 8LL;
      v9 = *(_DWORD *)(v6 + 2652);
      v14 = &v9;
      v15 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_14004F83E, v6, v7, 4u, &v11);
    }
    v5 = *(_QWORD *)(a1 + 168);
    RtlClearAllBits((PRTL_BITMAP)(v5 + 2600));
    *(_QWORD *)(v5 + 2656) = 0LL;
    *(_QWORD *)(v5 + 2664) = 0LL;
    *(_QWORD *)(v5 + 2648) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 168) + 2592LL), v4);
}
