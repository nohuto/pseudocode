/*
 * XREFs of USBPORT_Core_FlushCompletedAborts @ 0x180015720
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x18000D740 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1800153F0 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_ClearMiniDumpData @ 0x180018500 (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_SetMiniDumpData @ 0x1800233E4 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_FlushCompletedAborts(_QWORD *Object, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  ULONG_PTR v7; // rdi
  KIRQL v8; // al
  KIRQL v9; // dl
  _QWORD *v10; // r14
  _QWORD *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  ULONG_PTR v17; // rbp
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  ULONG_PTR v21; // r8
  PIRP v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG_PTR v25; // rbp
  KIRQL v26; // al
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax

  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v6 = *(_QWORD *)(v3 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 811691110;
    *(_QWORD *)(v5 + v6 + 8) = 0LL;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  v7 = Object[8];
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  v9 = v8;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  v10 = (_QWORD *)(v7 + 4536);
  while ( 1 )
  {
    v11 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v10 )
      break;
    if ( (_QWORD *)v11[1] != v10 || (v13 = *v11, *(_QWORD **)(*v11 + 8LL) != v11) )
      __fastfail(3u);
    *v10 = v13;
    *(_QWORD *)(v13 + 8) = v10;
    v14 = Object[8];
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
      v16 = *(_QWORD *)(v14 + 40);
      v15 *= 32LL;
      *(_DWORD *)(v15 + v16) = 828468326;
      *(_QWORD *)(v15 + v16 + 8) = v11;
      *(_QWORD *)(v15 + v16 + 16) = 0LL;
      *(_QWORD *)(v15 + v16 + 24) = 0LL;
    }
    v17 = (ULONG_PTR)(v11 - 4);
    if ( *((_DWORD *)v11 + 8) != 1483891297 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v11 - 4), 0x58726261uLL, 0LL);
    *v11 = 0LL;
    v11[1] = 0LL;
    v18 = Object[8];
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
      v20 = *(_QWORD *)(v18 + 40);
      v19 *= 32LL;
      *(_DWORD *)(v19 + v20) = 845245542;
      *(_QWORD *)(v19 + v20 + 8) = v17;
      *(_QWORD *)(v19 + v20 + 16) = 0LL;
      *(_QWORD *)(v19 + v20 + 24) = 0LL;
    }
    *(_DWORD *)(v17 + 172) = 1;
    if ( a2 )
      *(_DWORD *)(a2 + 296) = 0;
    v21 = Object[8];
    if ( *(_DWORD *)v21 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
    *(_DWORD *)(v21 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v21 + 4608), v9);
    if ( *(_QWORD *)(v17 + 80) )
    {
      USBPORT_SetMiniDumpData(Object);
      v22 = IoCsqRemoveIrp((PIO_CSQ)(v7 + 880), (PIO_CSQ_IRP_CONTEXT)(v17 + 128));
      USBPORT_ClearMiniDumpData(Object);
    }
    else
    {
      v22 = 0LL;
    }
    if ( !*(_QWORD *)(v17 + 80) || v22 )
    {
      v23 = Object[8];
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 862022758;
        *(_QWORD *)(v24 + 8) = v17;
        *(_QWORD *)(v24 + 16) = v22;
        *(_QWORD *)(v24 + 24) = *(_QWORD *)(v17 + 80);
      }
      USBPORT_Core_CompleteAbortRequest(Object, v17, 0);
      v25 = Object[8];
      if ( *(_DWORD *)v25 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v25, 0x4F444648uLL, 0LL);
      v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 4608));
      *(_DWORD *)(v25 + 4616) = 1;
      v9 = v26;
      if ( a2 )
        *(_DWORD *)(a2 + 296) = 1;
    }
    else
    {
      v9 = USBPORT_TxAcquireLock((__int64)Object, a2);
      *(_DWORD *)(v17 + 172) = 0;
      v27 = Object[8];
      v28 = *(_QWORD *)(v27 + 40);
      if ( *(_DWORD *)(v17 + 168) )
      {
        if ( v28 )
        {
          v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32);
          v32 = *(_QWORD *)(v27 + 40);
          v31 *= 32LL;
          *(_DWORD *)(v31 + v32) = 895577190;
          *(_QWORD *)(v31 + v32 + 8) = v17;
          *(_QWORD *)(v31 + v32 + 16) = 0LL;
          *(_QWORD *)(v31 + v32 + 24) = 0LL;
        }
      }
      else
      {
        if ( v28 )
        {
          v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32);
          v30 = *(_QWORD *)(v27 + 40);
          v29 *= 32LL;
          *(_DWORD *)(v29 + v30) = 878799974;
          *(_QWORD *)(v29 + v30 + 8) = v17;
          *(_QWORD *)(v29 + v30 + 16) = 0LL;
          *(_QWORD *)(v29 + v30 + 24) = 0LL;
        }
        USBPORT_TxReleaseLock((__int64)Object, a2, v9);
        USBPORT_Core_CompleteAbortRequest(Object, v17, 0);
        v9 = USBPORT_TxAcquireLock((__int64)Object, a2);
      }
    }
  }
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v12 = Object[8];
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v12 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 4608), v9);
}
