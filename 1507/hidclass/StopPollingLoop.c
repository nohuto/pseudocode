/*
 * XREFs of StopPollingLoop @ 0x1C0011324
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HidpRemoveCollectionPDO @ 0x1C0026894 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     DequeuePolledReadIrp @ 0x1C0010A50 (DequeuePolledReadIrp.c)
 */

void __fastcall StopPollingLoop(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // di
  __int64 ***v6; // rcx
  __int64 ***v7; // rax
  _QWORD **Irp; // rax
  __int64 *v9; // rcx
  __int64 *v10; // rax
  _IRP *v11; // rcx
  __int64 *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v13; // [rsp+28h] [rbp-8h]

  v2 = (KSPIN_LOCK *)(a1 + 192);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 192));
  KeCancelTimer((PKTIMER)(a1 + 48));
  KeInitializeTimer((PKTIMER)(a1 + 48));
  KeReleaseSpinLock(v2, v5);
  if ( a2 )
  {
    v13 = &v12;
    v12 = (__int64 *)&v12;
    while ( 1 )
    {
      Irp = DequeuePolledReadIrp(a1);
      if ( !Irp )
        break;
      v6 = (__int64 ***)v13;
      v7 = (__int64 ***)(Irp + 21);
      *v7 = &v12;
      v7[1] = (__int64 **)v6;
      if ( *v6 != &v12 )
        __fastfail(3u);
      *v6 = (__int64 **)v7;
      v13 = (__int64 **)v7;
    }
    while ( 1 )
    {
      v9 = v12;
      if ( v12 == (__int64 *)&v12 )
        break;
      v10 = (__int64 *)*v12;
      if ( (__int64 **)v12[1] != &v12 || (__int64 *)v10[1] != v12 )
        __fastfail(3u);
      v12 = (__int64 *)*v12;
      v10[1] = (__int64)&v12;
      v11 = (_IRP *)(v9 - 21);
      v11->IoStatus.Information = 0LL;
      v11->IoStatus.Status = -1073741667;
      IofCompleteRequest(v11, 0);
    }
  }
}
