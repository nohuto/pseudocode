/*
 * XREFs of USBPORT_Split_iCompleteChildTransfer @ 0x180002FEC
 * Callers:
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iRemovePriorityTransfer @ 0x180007940 (USBPORT_Core_iRemovePriorityTransfer.c)
 *     USBPORT_TxSetState @ 0x18000D640 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_FlushAdapterDBs @ 0x180022DC0 (USBPORT_FlushAdapterDBs.c)
 */

void __fastcall USBPORT_Split_iCompleteChildTransfer(__int64 a1, int a2, ULONG_PTR a3, int a4, int a5, int a6)
{
  ULONG_PTR v6; // r14
  __int64 v9; // rbp
  __int64 v11; // rcx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  ULONG_PTR v16; // rbx
  int v17; // edx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a4;
  USBPORT_AssertSig(v6);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
    v13 = *(_DWORD *)(v11 + 32);
    v14 = *(_QWORD *)(v11 + 40);
    v15 = 32LL * ((v12 - 1) & v13);
    *(_DWORD *)(v15 + v14) = 811823219;
    *(_QWORD *)(v15 + v14 + 8) = a3;
    *(_QWORD *)(v15 + v14 + 16) = *(unsigned int *)(a3 + 196);
    *(_QWORD *)(v15 + v14 + 24) = v9;
  }
  USBPORT_AssertSig(a3);
  v16 = *(_QWORD *)(a3 + 432);
  *(_DWORD *)(a3 + 200) = v9;
  USBPORT_AssertSig(v16);
  if ( (*(_DWORD *)(a3 + 108) & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v16 + 108), 1u);
  USBPORT_TxSetState(a1, v17, a3, a5, a6);
  if ( *(_DWORD *)(a3 + 112) != 12 )
  {
    if ( (*(_DWORD *)(v16 + 108) & 0x2000) != 0 )
    {
      v18 = *(_DWORD *)(a3 + 108);
      if ( (v18 & 1) == 0 && (v18 & 0x200) == 0 )
        *(_DWORD *)(a3 + 196) = 0;
    }
    else
    {
      *(_DWORD *)(v16 + 200) = v9;
      if ( (_DWORD)v9 )
        _InterlockedOr((volatile signed __int32 *)(v16 + 108), 0x2000u);
    }
    *(_DWORD *)(v16 + 196) += *(_DWORD *)(a3 + 196);
  }
  USBPORT_Core_iRemovePriorityTransfer(a1, a3);
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
    v21 = *(_QWORD *)(v19 + 40);
    v20 *= 32LL;
    *(_DWORD *)(v20 + v21) = 828600435;
    *(_QWORD *)(v20 + v21 + 8) = v16;
    *(_QWORD *)(v20 + v21 + 16) = 0LL;
    *(_QWORD *)(v20 + v21 + 24) = a3;
  }
  v22 = *(_QWORD *)(a3 + 480);
  if ( *(_QWORD *)(v22 + 8) != a3 + 480 || (v23 = *(_QWORD **)(a3 + 488), *v23 != a3 + 480) )
    __fastfail(3u);
  *v23 = v22;
  *(_QWORD *)(v22 + 8) = v23;
  USBPORT_FlushAdapterDBs(a1, a3);
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
  if ( *(_QWORD *)(v16 + 464) == v16 + 464 )
  {
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
      v26 = *(_QWORD *)(v24 + 40);
      v25 *= 32LL;
      *(_DWORD *)(v25 + v26) = 845377651;
      *(_QWORD *)(v25 + v26 + 8) = v16;
      *(_QWORD *)(v25 + v26 + 16) = 0LL;
      *(_QWORD *)(v25 + v26 + 24) = 0LL;
    }
    USBPORT_Core_iCompleteTransfer(a1, a2, v16, *(_DWORD *)(v16 + 200), 15, 9);
  }
  else
  {
    USBPORT_Xdpc_iSignal(a1, v6 + 3456);
  }
}
