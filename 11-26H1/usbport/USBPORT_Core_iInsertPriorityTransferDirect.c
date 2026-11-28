/*
 * XREFs of USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800136E0
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1800129F0 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180013000 (USBPORT_TxCsqInsertIrpEx.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     MPf_NotifyTransferQueueState @ 0x1800234C8 (MPf_NotifyTransferQueueState.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_Core_iInsertPriorityTransferDirect(__int64 a1, __int64 *a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // rcx
  ULONG_PTR v8; // r9
  __int64 v9; // r11
  __int64 v10; // rax
  ULONG_PTR v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  int v20; // ecx
  ULONG_PTR v21; // rax
  ULONG_PTR v22; // rax
  __int64 result; // rax
  int v24; // ecx
  __int64 v25; // rax
  unsigned int v26; // r12d
  KIRQL v27; // bl

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 812674633;
    *(_QWORD *)(v7 + 8) = a3;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = *a2;
  }
  v8 = v3 + 4376;
  v9 = 0LL;
  v10 = a3 - 16;
  v11 = *(_QWORD *)(v3 + 4376);
  if ( a3 != v3 + 4432 )
    v9 = v10;
  for ( ; v11 != v8; v11 = *(_QWORD *)v11 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32);
      v14 = *(_QWORD *)(v12 + 40);
      v13 *= 32LL;
      *(_DWORD *)(v13 + v14) = 829451849;
      *(_QWORD *)(v13 + v14 + 8) = v11;
      *(_QWORD *)(v13 + v14 + 16) = 0LL;
      *(_QWORD *)(v13 + v14 + 24) = v11;
    }
    if ( *(_DWORD *)(v11 + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, v11, 0x63706458uLL, 0LL);
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32))
          + *(_QWORD *)(v15 + 40);
      *(_DWORD *)v16 = 846229065;
      *(_QWORD *)(v16 + 8) = *(_QWORD *)(v11 + 232);
      *(_QWORD *)(v16 + 16) = *a2;
      *(_QWORD *)(v16 + 24) = v11;
    }
    v17 = *(_QWORD *)(v11 + 224);
    if ( v17 && v17 == v9 )
      *(_QWORD *)(v11 + 232) = *a2;
  }
  v18 = *(_QWORD **)(a3 + 8);
  v19 = (_QWORD *)(*a2 + 16);
  if ( *v18 != a3 )
    __fastfail(3u);
  *v19 = a3;
  v19[1] = v18;
  *v18 = v19;
  *(_QWORD *)(a3 + 8) = v19;
  v20 = *(_DWORD *)(*a2 + 124);
  if ( v20 == 1 )
    goto LABEL_16;
  if ( v20 )
  {
    v24 = v20 - 2;
    if ( !v24 )
    {
LABEL_16:
      if ( ++*(_DWORD *)(v3 + 4472) == 1 )
      {
        v25 = *(_QWORD *)(v3 + 1096);
        v26 = *(_DWORD *)(v3 + 4476);
        if ( *(_DWORD *)(v25 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v25 + 728) )
          {
            v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(v3 + 1096) + 728LL))(
              *(_QWORD *)(v3 + 1088),
              1LL,
              v26);
            KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v27);
          }
        }
      }
      goto LABEL_17;
    }
    if ( v24 != 1 )
      goto LABEL_17;
  }
  if ( ++*(_DWORD *)(v3 + 4476) == 1 )
    MPf_NotifyTransferQueueState(v3, *(unsigned int *)(v3 + 4472), 1LL);
LABEL_17:
  v21 = *(_QWORD *)(*a2 + 440);
  if ( *(_DWORD *)(v21 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x66725045uLL, 0LL);
  v22 = *(_QWORD *)(v21 + 24);
  if ( *(_DWORD *)(v22 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v22, 0x50456368uLL, 0LL);
  if ( (*(_DWORD *)(v22 + 32) & 0x408) != 0 || (result = *(unsigned int *)(v3 + 1332), (result & 4) != 0) )
  {
    result = USBPORT_Core_iCancelPriorityTransfer(a1, *a2);
    *a2 = 0LL;
  }
  return result;
}
