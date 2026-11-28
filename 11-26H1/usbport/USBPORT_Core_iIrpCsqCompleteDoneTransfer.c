/*
 * XREFs of USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1800161D0
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 */

void __fastcall USBPORT_Core_iIrpCsqCompleteDoneTransfer(_QWORD *Object, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rsi
  __int64 v8; // r13
  __int64 v9; // rax
  ULONG_PTR v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  PIRP v15; // r12
  __int64 v16; // rax
  signed __int32 v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rdx
  ULONG_PTR v21; // rsi
  KIRQL v22; // al
  KIRQL v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // ecx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rdx

  v4 = Object[8];
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v8 = *(_QWORD *)(a2 + 232);
  if ( v8 )
    *(_DWORD *)(v8 + 4) = *(_DWORD *)(a2 + 200);
  v9 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a2 + 440), 0x66725045uLL, 0LL);
  v10 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)(v10 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x50456368uLL, 0LL);
  if ( !*(_QWORD *)(a2 + 208) )
  {
    v29 = Object[8];
    if ( *(_QWORD *)(v29 + 40) )
    {
      v40 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32))
          + *(_QWORD *)(v29 + 40);
      *(_DWORD *)v40 = 1515278403;
      *(_QWORD *)(v40 + 8) = a2;
      *(_QWORD *)(v40 + 16) = v8;
      *(_QWORD *)(v40 + 24) = *(int *)(a2 + 216);
    }
    goto LABEL_33;
  }
  v11 = *(_DWORD *)(a2 + 216);
  v12 = Object[8];
  if ( v11 != 3 )
  {
    v30 = *(_QWORD *)(v12 + 40);
    if ( v11 == 10 )
    {
      if ( v30 )
      {
        v37 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v37 = 944853059;
        *(_QWORD *)(v37 + 8) = a2;
        *(_QWORD *)(v37 + 16) = *(_QWORD *)(a2 + 208);
        *(_QWORD *)(v37 + 24) = v8;
      }
      *(_DWORD *)(a2 + 216) = 8;
      USBPORT_TxReleaseLock((__int64)Object, a3, a4);
      return;
    }
    if ( v11 != 2 )
    {
      if ( v30 )
      {
        v39 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32))
            + *(_QWORD *)(v12 + 40);
        *(_DWORD *)v39 = 1481723971;
        *(_QWORD *)(v39 + 8) = a2;
        *(_QWORD *)(v39 + 16) = *(_QWORD *)(a2 + 208);
        *(_QWORD *)(v39 + 24) = *(int *)(a2 + 216);
      }
      USBPORT_TxReleaseLock((__int64)Object, a3, a4);
      return;
    }
    if ( v30 )
    {
      v38 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v38 = 961630275;
      *(_QWORD *)(v38 + 8) = a2;
      *(_QWORD *)(v38 + 16) = *(_QWORD *)(a2 + 208);
      *(_QWORD *)(v38 + 24) = v8;
    }
LABEL_33:
    *(_DWORD *)(a2 + 216) = 0;
    USBPORT_Core_iCompleteDoneTransfer(Object, a4);
    return;
  }
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 827412547;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = *(_QWORD *)(a2 + 208);
    *(_QWORD *)(v13 + 24) = v8;
  }
  if ( a3 )
    *(_DWORD *)(a3 + 296) = 0;
  v14 = Object[8];
  if ( *(_DWORD *)v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v14 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 4608), a4);
  v15 = IoCsqRemoveIrp((PIO_CSQ)(v4 + 800), (PIO_CSQ_IRP_CONTEXT)(a2 + 576));
  v16 = Object[8];
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 24), 0xFFFFFFFF);
    v18 = *(_DWORD *)(v16 + 32);
    v19 = *(_QWORD *)(v16 + 40);
    v20 = 32LL * ((v17 - 1) & v18);
    *(_DWORD *)(v20 + v19) = 844189763;
    *(_QWORD *)(v20 + v19 + 8) = a2;
    *(_QWORD *)(v20 + v19 + 16) = v15;
    *(_QWORD *)(v20 + v19 + 24) = v8;
  }
  v21 = Object[8];
  if ( *(_DWORD *)v21 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 4608));
  *(_DWORD *)(v21 + 4616) = 1;
  v23 = v22;
  if ( a3 )
    *(_DWORD *)(a3 + 296) = 1;
  v24 = Object[8];
  if ( v15 )
  {
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 860966979;
      *(_QWORD *)(v25 + 8) = a2;
      *(_QWORD *)(v25 + 16) = *(_QWORD *)(a2 + 208);
      *(_QWORD *)(v25 + 24) = v8;
    }
    v26 = *(_QWORD *)(a2 + 32);
    v27 = (_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v26 + 8) != a2 + 32 || (v28 = *(_QWORD **)(a2 + 40), (_QWORD *)*v28 != v27) )
      __fastfail(3u);
    *v28 = v26;
    *(_QWORD *)(v26 + 8) = v28;
    *v27 = 0LL;
    *(_QWORD *)(a2 + 40) = 0LL;
LABEL_24:
    *(_DWORD *)(a2 + 216) = 0;
    USBPORT_Core_iCompleteDoneTransfer(Object, v23);
    return;
  }
  v31 = *(_DWORD *)(a2 + 216);
  if ( v31 == 2 )
  {
    if ( *(_QWORD *)(v24 + 40) )
    {
      v32 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v32 = 877744195;
      *(_QWORD *)(v32 + 8) = a2;
      *(_QWORD *)(v32 + 16) = *(_QWORD *)(a2 + 208);
      *(_QWORD *)(v32 + 24) = v8;
    }
    goto LABEL_24;
  }
  v33 = *(_QWORD *)(v24 + 40);
  if ( v31 == 10 )
  {
    if ( v33 )
    {
      v34 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v34 = 894521411;
      *(_QWORD *)(v34 + 8) = a2;
      *(_QWORD *)(v34 + 16) = *(_QWORD *)(a2 + 208);
      *(_QWORD *)(v34 + 24) = v8;
    }
    *(_DWORD *)(a2 + 216) = 8;
  }
  else if ( v31 == 3 )
  {
    if ( v33 )
    {
      v35 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v35 = 911298627;
      *(_QWORD *)(v35 + 8) = a2;
      *(_QWORD *)(v35 + 16) = *(_QWORD *)(a2 + 208);
      *(_QWORD *)(v35 + 24) = v8;
    }
    *(_DWORD *)(a2 + 216) = 1;
  }
  else if ( v33 )
  {
    v36 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32))
        + *(_QWORD *)(v24 + 40);
    *(_DWORD *)v36 = 928075843;
    *(_QWORD *)(v36 + 8) = a2;
    *(_QWORD *)(v36 + 16) = *(_QWORD *)(a2 + 208);
    *(_QWORD *)(v36 + 24) = *(int *)(a2 + 216);
  }
  USBPORT_TxReleaseLock((__int64)Object, a3, v23);
}
