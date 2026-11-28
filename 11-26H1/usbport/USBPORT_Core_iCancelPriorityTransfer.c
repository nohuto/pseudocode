/*
 * XREFs of USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C
 * Callers:
 *     USBPORT_Core_iAbortEndpoint @ 0x1800012CC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x18000D740 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800136E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_TimeoutAllTransfers @ 0x180013B30 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_Core_iEndpointPaused @ 0x180026070 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x180031C9C (USBPORT_Split_iCancelParentTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_TxSetState @ 0x18000D640 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_FlushIsoTransfer @ 0x1800140F0 (USBPORT_FlushIsoTransfer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x180031C9C (USBPORT_Split_iCancelParentTransfer.c)
 */

__int64 __fastcall USBPORT_Core_iCancelPriorityTransfer(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  ULONG_PTR v14; // rdi
  int v15; // eax
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rcx
  signed __int32 v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  int v28; // [rsp+28h] [rbp-10h]
  unsigned int v29; // [rsp+48h] [rbp+10h] BYREF

  v4 = USBPORT_EndpointFromHandle(*(_QWORD *)(a2 + 440));
  result = USBPORT_AssertSig(v4);
  switch ( *(_DWORD *)(a2 + 112) )
  {
    case 1:
      v28 = 5;
      return USBPORT_Core_iCompleteTransfer(a1, 0, a2, -1073676288, 18, v28);
    case 2:
      return USBPORT_TxSetState(a1, (unsigned int)(*(_DWORD *)(a2 + 112) - 2), a2, 18, 3);
    case 4:
      v25 = (_QWORD *)(a2 + 280);
      v26 = *(_QWORD *)(a2 + 280);
      if ( *(_QWORD *)(v26 + 8) != a2 + 280 || (v27 = *(_QWORD **)(a2 + 288), (_QWORD *)*v27 != v25) )
        __fastfail(3u);
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      *v25 = 0LL;
      *(_QWORD *)(a2 + 288) = 0LL;
      v28 = 6;
      return USBPORT_Core_iCompleteTransfer(a1, 0, a2, -1073676288, 18, v28);
  }
  v6 = (unsigned int)(*(_DWORD *)(a2 + 112) - 7);
  if ( *(_DWORD *)(a2 + 112) != 7 )
  {
    v6 = (unsigned int)(*(_DWORD *)(a2 + 112) - 8);
    if ( *(_DWORD *)(a2 + 112) != 8 )
    {
      if ( *(_DWORD *)(a2 + 112) == 14 )
        return USBPORT_Split_iCancelParentTransfer(a1, a2);
      return result;
    }
  }
  v7 = *(_DWORD *)(v4 + 96);
  if ( v7 <= 8 )
  {
    if ( v7 == 8 )
      goto LABEL_10;
    v8 = v7 - 2;
    if ( !v8 )
      goto LABEL_10;
    v9 = v8 - 2;
    if ( !v9 )
    {
      USBPORT_TxSetState(a1, v6, a2, 18, 8);
      return USBPORT_iSetGlobalEndpointState(a1, v4, 8LL);
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
LABEL_10:
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
        v13 = *(_QWORD *)(v11 + 40);
        v12 *= 32LL;
        *(_DWORD *)(v12 + v13) = 812929908;
        *(_QWORD *)(v12 + v13 + 8) = a2;
        *(_QWORD *)(v12 + v13 + 16) = 18LL;
        *(_QWORD *)(v12 + v13 + 24) = 8LL;
      }
      v14 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v14);
      v15 = *(_DWORD *)(a2 + 112);
      if ( v15 == 4 || v15 == 1 )
        --*(_DWORD *)(v14 + 4368);
      v16 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
      *(_DWORD *)(a2 + 616) = v16;
      v16 *= 2LL;
      *(_DWORD *)(a2 + 8 * v16 + 620) = 18;
      result = *(unsigned int *)(a2 + 112);
      *(_DWORD *)(a2 + 8 * v16 + 624) = result;
      *(_DWORD *)(a2 + 8 * v16 + 628) = 8;
      *(_DWORD *)(a2 + 112) = 8;
      return result;
    }
    goto LABEL_22;
  }
  v17 = v7 - 11;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( v18 )
    {
      v10 = v18 - 1;
      if ( v10 )
      {
LABEL_22:
        if ( (unsigned int)(v10 - 1) > 1 )
          return result;
      }
    }
  }
  v29 = 0;
  _InterlockedOr((volatile signed __int32 *)(a2 + 108), 1u);
  USBPORT_iSetGlobalEndpointStateTx(a1, v4, 15, a2, 0LL, (__int64)&v29);
  if ( (*(_DWORD *)(a2 + 108) & 0x20) != 0 )
    USBPORT_FlushIsoTransfer(a1, v19, a2 + 352, *(_QWORD *)(a2 + 512));
  else
    *(_DWORD *)(a2 + 196) = v29;
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF);
    v22 = *(_DWORD *)(v20 + 32);
    v23 = *(_QWORD *)(v20 + 40);
    v24 = 32LL * ((v21 - 1) & v22);
    *(_DWORD *)(v24 + v23) = 812540259;
    *(_QWORD *)(v24 + v23 + 8) = v4;
    *(_QWORD *)(v24 + v23 + 16) = a2;
    *(_QWORD *)(v24 + v23 + 24) = v29;
  }
  return USBPORT_Core_iCompleteTransfer(a1, 0, a2, -1073676288, 17, 6);
}
