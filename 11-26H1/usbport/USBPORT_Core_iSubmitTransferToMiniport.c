/*
 * XREFs of USBPORT_Core_iSubmitTransferToMiniport @ 0x1800048A0
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180003D80 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x180005E80 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_TxSetState @ 0x18000D640 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x18001F17C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_WmiLogEvent @ 0x18002EF74 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_Core_iSubmitTransferToMiniport(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  ULONG_PTR v11; // rbp
  ULONG_PTR v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rcx
  int v22; // eax
  _QWORD *v23; // rbp
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  _DWORD *v31; // rax
  int v32; // ecx
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 Args; // r8
  int v53; // r9d
  int v54[4]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v55; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v55 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v10 = *(_QWORD *)(v5 + 40);
    v9 *= 32LL;
    *(_DWORD *)(v9 + v10) = 811758963;
    *(_QWORD *)(v9 + v10 + 8) = a2;
    *(_QWORD *)(v9 + v10 + 16) = 0LL;
    *(_QWORD *)(v9 + v10 + 24) = a3;
  }
  v11 = *(_QWORD *)(a3 + 440);
  if ( *(_DWORD *)(v11 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x66725045uLL, 0LL);
  v12 = *(_QWORD *)(v11 + 24);
  if ( *(_DWORD *)(v12 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x50456368uLL, 0LL);
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 828536179;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = *(int *)(v12 + 96);
    *(_QWORD *)(v14 + 24) = a3;
  }
  v15 = *(_DWORD *)(v12 + 96);
  if ( v15 == 4 )
  {
    USBPORT_iSetGlobalEndpointStateTx(a1, v12, 16LL, a3, &v55, 0LL);
    v16 = v55;
  }
  else
  {
    v41 = v15 - 2;
    if ( v41 && (v42 = v41 - 1) != 0 && (v43 = v42 - 4) != 0 && v43 != 4 )
    {
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v44 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v45 = *(_QWORD *)(v13 + 40);
        v44 *= 32LL;
        *(_DWORD *)(v44 + v45) = 845313395;
        *(_QWORD *)(v44 + v45 + 8) = a2;
        *(_QWORD *)(v44 + v45 + 16) = 0LL;
        *(_QWORD *)(v44 + v45 + 24) = a3;
      }
      v16 = 1LL;
      v55 = 1;
    }
    else
    {
      v16 = 5LL;
      v55 = 5;
    }
  }
  v17 = *(_QWORD *)(a1 + 64);
  v18 = *(_QWORD *)(v17 + 40);
  if ( (_DWORD)v16 )
  {
    if ( (_DWORD)v16 == 1 )
    {
      if ( v18 )
      {
        v19 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
        v20 = *(_QWORD *)(v17 + 40);
        v19 *= 32LL;
        *(_DWORD *)(v19 + v20) = 812929908;
        *(_QWORD *)(v19 + v20 + 8) = a3;
        *(_QWORD *)(v19 + v20 + 16) = 9LL;
        *(_QWORD *)(v19 + v20 + 24) = 4LL;
      }
      v21 = *(_DWORD **)(a1 + 64);
      if ( *v21 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
      v22 = *(_DWORD *)(a3 + 112);
      if ( v22 != 4 && v22 != 1 )
        ++v21[1092];
      v23 = (_QWORD *)(v12 + 304);
      v24 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
      *(_DWORD *)(a3 + 616) = v24;
      v24 *= 2LL;
      *(_DWORD *)(a3 + 8 * v24 + 620) = 9;
      *(_DWORD *)(a3 + 8 * v24 + 624) = *(_DWORD *)(a3 + 112);
      *(_DWORD *)(a3 + 8 * v24 + 628) = 4;
      *(_DWORD *)(a3 + 112) = 4;
      if ( (_QWORD *)*v23 != v23 )
        goto LABEL_16;
      v39 = (_QWORD *)v23[1];
      v40 = (_QWORD *)(a3 + 280);
      if ( (_QWORD *)*v39 == v23 )
      {
        *v40 = v23;
        *(_QWORD *)(a3 + 288) = v39;
        *v39 = v40;
        v23[1] = v40;
        goto LABEL_16;
      }
LABEL_38:
      __fastfail(3u);
    }
    if ( v18 )
    {
      v46 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v46 = 1700951411;
      *(_QWORD *)(v46 + 8) = (int)v55;
      *(_QWORD *)(v46 + 16) = 0LL;
      *(_QWORD *)(v46 + 24) = a3;
      v16 = v55;
    }
    if ( *(_QWORD *)(v12 + 304) != v12 + 304 )
    {
      v47 = (_QWORD *)(a3 + 280);
      v48 = *(_QWORD *)(a3 + 280);
      if ( *(_QWORD *)(v48 + 8) != a3 + 280 )
        goto LABEL_38;
      v13 = *(_QWORD *)(a3 + 288);
      if ( *(_QWORD **)v13 != v47 )
        goto LABEL_38;
      *(_QWORD *)v13 = v48;
      *(_QWORD *)(v48 + 8) = v13;
      v16 = v55;
      *v47 = 0LL;
      *(_QWORD *)(a3 + 288) = 0LL;
    }
    if ( a4 )
    {
      v49 = (int)USBPORT_MiniportStatus_TO_USBDStatus(v16);
      v50 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v50 + 40) )
      {
        v51 = *(_QWORD *)(v50 + 40)
            + 32LL
            * (*(_DWORD *)(v50 + 32) & (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)));
        *(_DWORD *)v51 = 1164080499;
        *(_QWORD *)(v51 + 8) = (int)v55;
        *(_QWORD *)(v51 + 16) = v49;
        *(_QWORD *)(v51 + 24) = a3;
      }
      USBPORT_Core_iCompleteTransfer(a1, a2, a3, v49, 8, 11);
    }
    else
    {
      USBPORT_TxSetState(a1, v13, a3, 26, 11);
    }
  }
  else
  {
    if ( v18 )
    {
      v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
      v30 = *(_QWORD *)(v17 + 40);
      v29 *= 32LL;
      *(_DWORD *)(v29 + v30) = 812929908;
      *(_QWORD *)(v29 + v30 + 8) = a3;
      *(_QWORD *)(v29 + v30 + 16) = 7LL;
      *(_QWORD *)(v29 + v30 + 24) = 7LL;
    }
    v31 = *(_DWORD **)(a1 + 64);
    if ( *v31 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v31, 0x4F444648uLL, 0LL);
    v32 = *(_DWORD *)(a3 + 112);
    if ( v32 == 4 || v32 == 1 )
      --v31[1092];
    v33 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v33;
    v33 *= 2LL;
    *(_DWORD *)(a3 + 8 * v33 + 620) = 7;
    *(_DWORD *)(a3 + 8 * v33 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v33 + 628) = 7;
    *(_DWORD *)(a3 + 112) = 7;
    if ( *(_QWORD *)(v12 + 304) != v12 + 304 )
    {
      v34 = (_QWORD *)(a3 + 280);
      v35 = *(_QWORD *)(a3 + 280);
      if ( *(_QWORD *)(v35 + 8) != a3 + 280 )
        goto LABEL_38;
      v36 = *(_QWORD **)(a3 + 288);
      if ( (_QWORD *)*v36 != v34 )
        goto LABEL_38;
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
      *v34 = 0LL;
      *(_QWORD *)(a3 + 288) = 0LL;
    }
    if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
    {
      Args = *(_QWORD *)(a3 + 232);
      v53 = *(_DWORD *)(a3 + 108);
      *(GUID *)v54 = GUID_USB_TRANSFER_TRACING;
      USBPORT_WmiLogEvent(130, (int)v54, Args, v53, "Scheduling URB %p: devaddr=%d, func=%d, endpoint=%d", Args);
    }
    v37 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32))
          + *(_QWORD *)(v37 + 40);
      *(_DWORD *)v38 = 1952609651;
      *(_QWORD *)(v38 + 8) = a3;
      *(_QWORD *)(v38 + 16) = *(unsigned int *)(a3 + 132);
      *(_QWORD *)(v38 + 24) = 0LL;
    }
    USBPORT_Core_InitTimeout(a1, a3 + 136, a3, *(unsigned int *)(a3 + 132));
  }
LABEL_16:
  v25 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32);
    v27 = *(_QWORD *)(v25 + 40);
    v26 *= 32LL;
    *(_DWORD *)(v26 + v27) = 2019718515;
    *(_QWORD *)(v26 + v27 + 8) = a2;
    *(_QWORD *)(v26 + v27 + 16) = (int)v55;
    *(_QWORD *)(v26 + v27 + 24) = a3;
  }
  return v55;
}
