/*
 * XREFs of USBPORT_CloseEndpoint @ 0x18001D430
 * Callers:
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 * Callees:
 *     USBPORT_DereferenceTt @ 0x18000D00C (USBPORT_DereferenceTt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18001D760 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18001ED60 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x18001EE20 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     MPf_DbgFreeEndpoint @ 0x18001EF18 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_ClearTtBufferAndWait @ 0x18001EFC0 (USBPORT_ClearTtBufferAndWait.c)
 *     MPx_FreeBandwidth @ 0x18001F0D4 (MPx_FreeBandwidth.c)
 *     USBPORT_CloseEndpointRefList @ 0x1800283CC (USBPORT_CloseEndpointRefList.c)
 *     USBPORT_FreeEndpointForwardProgressContext @ 0x180028414 (USBPORT_FreeEndpointForwardProgressContext.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x18003A488 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x180042C1C (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

void __fastcall USBPORT_CloseEndpoint(int *a1, __int64 a2, __int64 a3)
{
  int *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  ULONG_PTR v10; // rdx
  void *v11; // rcx
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // si
  _QWORD **v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  struct _MDL *v18; // rcx
  void *v19; // rcx
  _QWORD **v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  _QWORD *v23; // rdi
  struct _MDL *v24; // rcx
  void *v25; // rcx

  USBPORT_AssertSig((ULONG_PTR)a1, *a1, 0x48766544u);
  v6 = *(int **)(a2 + 64);
  USBPORT_AssertSig((ULONG_PTR)v6, *v6, 0x4F444648u);
  USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, a3, &USBPORT_ETW_EVENT_ENDPOINT_CLOSE);
  v7 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 1346727011;
    *(_QWORD *)(v8 + v9 + 8) = a3;
    *(_QWORD *)(v8 + v9 + 16) = 0LL;
    *(_QWORD *)(v8 + v9 + 24) = a1;
  }
  if ( (*(_DWORD *)(a3 + 32) & 2) != 0 && *(_DWORD *)(a3 + 444) == 3 )
    USBPORT_Ev_Rh_IntrEp_Close(a2);
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 5LL);
  USBPORT_ClearTtBufferAndWait(a2, a1, a3);
  USBPORT_SetGlobalEndpointStateAndWait(a2, a3, 2LL);
  MPx_FreeBandwidth(v6, a3);
  v10 = *(_QWORD *)(a3 + 64);
  if ( v10 )
  {
    USBPORT_DereferenceTt(a2, v10, a3, 0x54547065u);
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  USBPORT_CloseEndpointRefList(a2, a3);
  USBPORT_SetGlobalEndpointState(a2, a3, 3LL);
  MPf_DbgFreeEndpoint(v6, a3);
  if ( *(_QWORD *)(a3 + 416) )
    USBPORT_HalFreeCommonBufferToFreeList(a2);
  v11 = *(void **)(a3 + 496);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0x70627375u);
    *(_QWORD *)(a3 + 496) = 0LL;
  }
  USBPORT_FreeEndpointForwardProgressContext(a3);
  v12 = *(KSPIN_LOCK **)(a3 + 24);
  if ( v12 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc(v12);
    while ( 1 )
    {
      v14 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 24LL);
      v15 = *v14;
      if ( *v14 == v14 )
        break;
      if ( (_QWORD **)v15[1] != v14 || (v16 = (_QWORD *)*v15, *(_QWORD **)(*v15 + 8LL) != v15) )
LABEL_35:
        __fastfail(3u);
      *v14 = v16;
      v17 = v15 - 1;
      v16[1] = v14;
      v18 = (struct _MDL *)v15[6];
      if ( v18 )
        IoFreeMdl(v18);
      v19 = (void *)v17[5];
      if ( v19 )
      {
        if ( *((_BYTE *)v17 + 48) )
          MmFreeContiguousMemory(v19);
        else
          ExFreePoolWithTag(v19, 0);
      }
      ExFreePoolWithTag(v17, 0);
    }
    while ( 1 )
    {
      v20 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 8LL);
      v21 = *v20;
      if ( *v20 == v20 )
        break;
      if ( (_QWORD **)v21[1] != v20 )
        goto LABEL_35;
      v22 = (_QWORD *)*v21;
      if ( *(_QWORD **)(*v21 + 8LL) != v21 )
        goto LABEL_35;
      *v20 = v22;
      v23 = v21 - 1;
      v22[1] = v20;
      v24 = (struct _MDL *)v21[6];
      if ( v24 )
        IoFreeMdl(v24);
      v25 = (void *)v23[5];
      if ( v25 )
      {
        if ( *((_BYTE *)v23 + 48) )
          MmFreeContiguousMemory(v25);
        else
          ExFreePoolWithTag(v25, 0);
      }
      ExFreePoolWithTag(v23, 0);
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a3 + 24), v13);
    ExFreePoolWithTag(*(PVOID *)(a3 + 24), 0x70627375u);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
}
