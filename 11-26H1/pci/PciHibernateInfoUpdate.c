/*
 * XREFs of PciHibernateInfoUpdate @ 0x140012F14
 * Callers:
 *     PciBusSystemPowerCompletion @ 0x140012550 (PciBusSystemPowerCompletion.c)
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     PciHibernateInfoSetBusNeedScan @ 0x140013098 (PciHibernateInfoSetBusNeedScan.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+38h] [rbp-60h] BYREF
  __int64 v15[8]; // [rsp+40h] [rbp-58h] BYREF

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 168) + 2592LL));
  if ( a2 )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)PciHibernateInfoSetBusNeedScan(a1, v4) )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 168) + 2652LL);
  }
  else if ( (unsigned __int8)PciHibernateInfoSetBusNeedScan(a1, 0LL) )
  {
    v8 = *(_QWORD *)(a1 + 168);
    if ( !*(_DWORD *)(v8 + 2648) )
    {
      if ( (unsigned int)dword_1400592B8 > 5 && (unsigned __int8)tlgKeywordOn(v7, v6, v8) )
      {
        v12 = *(_QWORD *)(v10 + 2664) - *(_QWORD *)(v10 + 2656);
        v15[4] = (__int64)&v14;
        v14 = v12;
        v15[5] = 8LL;
        v13 = *(_DWORD *)(v10 + 2652);
        v15[6] = (__int64)&v13;
        v15[7] = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(4, (int)&dword_14004F83E, v10, v11, 4u, (__int64)v15);
      }
      v9 = *(_QWORD *)(a1 + 168);
      RtlClearAllBits((PRTL_BITMAP)(v9 + 2600));
      *(_QWORD *)(v9 + 2656) = 0LL;
      *(_QWORD *)(v9 + 2664) = 0LL;
      *(_QWORD *)(v9 + 2648) = 0LL;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 168) + 2592LL), v5);
}
