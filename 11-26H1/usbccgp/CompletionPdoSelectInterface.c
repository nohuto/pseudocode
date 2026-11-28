/*
 * XREFs of CompletionPdoSelectInterface @ 0x140002A70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     MemDup @ 0x1400029C4 (MemDup.c)
 *     UsbcDecrementPendingCount @ 0x140002E90 (UsbcDecrementPendingCount.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall CompletionPdoSelectInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v7; // rbp
  __int64 v8; // rdi
  KIRQL v9; // al
  int v10; // edx
  __int64 v11; // rcx
  _QWORD *v12; // r14
  _BYTE *v13; // rdi
  char v14; // al
  int v15; // r9d
  void *v16; // rcx
  void *v17; // rax
  char v19; // [rsp+28h] [rbp-40h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(a2 + 48);
  v7 = a3[29];
  v8 = *(_QWORD *)(v4 + 8);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v4 + 3) |= 1u;
  if ( v6 >= 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 80));
    v11 = 32LL;
    v12 = *(_QWORD **)(v7 + 88);
    NewIrql = v9;
    if ( *(_WORD *)(v8 + 2) != 1 )
      v11 = 48LL;
    v13 = (_BYTE *)(v11 + v8);
    while ( 1 )
    {
      if ( !*v12 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_19;
        v19 = v13[2];
        v15 = 31;
        goto LABEL_12;
      }
      v14 = v13[2];
      if ( *(_BYTE *)(*v12 + 2LL) == v14 )
        break;
      v12 += 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_qD(a3[49], v10, 1, 29, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, a3[28], v14);
    }
    v16 = (void *)v12[1];
    if ( v16 )
      ExFreePoolWithTag(v16, 0x43627355u);
    v17 = MemDup(v13, *(unsigned __int16 *)v13);
    v12[1] = v17;
    if ( v17 )
    {
      memmove(v17, v13, *(unsigned __int16 *)v13);
      goto LABEL_19;
    }
    *(_DWORD *)(a2 + 48) = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 30;
      v19 = v6;
LABEL_12:
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(a3[49], v10, 8, v15, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, v19);
    }
LABEL_19:
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 80), NewIrql);
  }
  UsbcDecrementPendingCount(v7, a2);
  UsbcReleaseRemoveLock(v7, a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}
