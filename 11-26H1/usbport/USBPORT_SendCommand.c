/*
 * XREFs of USBPORT_SendCommand @ 0x18001CA10
 * Callers:
 *     USBPORT_SyncResetPipeAndClearStall @ 0x18001C0B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 *     USBPORT_InternalOpenInterface @ 0x180023D9C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x180030000 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_SyncClearStall @ 0x18003D0D0 (USBPORT_SyncClearStall.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_SelectConfiguration @ 0x180042E70 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_AllocTransferEx @ 0x18001A950 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x18001C05C (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x180026624 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 */

__int64 __fastcall USBPORT_SendCommand(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v9; // edx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 Pool2; // rax
  __int64 v16; // r9
  int v17; // edi
  ULONG_PTR v19; // r13
  __int64 v20; // rdx
  __int64 v21; // r10
  ULONG v22; // edx
  PMDL Mdl; // rax
  __int64 v24; // rdx
  signed __int32 v25; // eax
  unsigned int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // rcx
  signed __int32 v32; // eax
  unsigned int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  signed __int32 v37; // eax
  unsigned int v38; // edx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // edx
  int v43; // eax
  _DWORD *v44; // rdx
  int v45; // eax
  _DWORD *v46; // r8
  struct _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  unsigned int *P; // [rsp+A0h] [rbp+30h]

  v9 = *(_DWORD *)a1;
  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(a1, v9, 0x48766544u);
  USBPORT_AssertSig(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x4F444648u);
  v12 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32);
    v14 = *(_QWORD *)(v12 + 40);
    v13 *= 32LL;
    *(_DWORD *)(v13 + v14) = 1666073939;
    *(_QWORD *)(v13 + v14 + 8) = 0LL;
    *(_QWORD *)(v13 + v14 + 16) = 0LL;
    *(_QWORD *)(v13 + v14 + 24) = 0LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  Pool2 = ExAllocatePool2(64LL, 144LL, 1885500277LL);
  if ( Pool2 )
    P = (unsigned int *)Pool2;
  else
    Pool2 = 0LL;
  if ( Pool2 )
  {
    v17 = USBPORT_NeoReferenceDeviceHandle(a2, a1, Pool2, v16, 0x646D6353u, 1u);
    if ( (v17 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
      {
        v43 = USBPORT_NtStatus_TO_UsbdStatus(v17);
        *v44 = v43;
      }
    }
    else
    {
      v19 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
      USBPORT_AssertSig(v19, *(_DWORD *)(v19 + 16), 0x50456368u);
      v20 = *(_QWORD *)a3;
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      *((_QWORD *)P + 16) = v20;
      P[8] = 2;
      *((_QWORD *)P + 3) = a1 + 80;
      *((_QWORD *)P + 1) = a1;
      P[4] = 0;
      if ( (v20 & 0x80u) == 0LL )
        P[8] &= ~1u;
      else
        P[8] |= 1u;
      P[9] = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v21 = (__int64)P;
      v22 = P[9];
      if ( v22 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v22, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v17 = USBPORT_SetUSBDError(0LL, -1073737728);
        }
        v21 = (__int64)P;
      }
      v24 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 24), 0xFFFFFFFF);
        v26 = *(_DWORD *)(v24 + 32);
        v27 = *(_QWORD *)(v24 + 40);
        v28 = 32LL * ((v25 - 1) & v26);
        *(_DWORD *)(v28 + v27) = 1130655347;
        v29 = P[9];
        *(_QWORD *)(v28 + v27 + 16) = *a3;
        *(_QWORD *)(v28 + v27 + 24) = a3[1];
        *(_QWORD *)(v28 + v27 + 8) = v29;
        v21 = (__int64)P;
      }
      if ( v17 < 0 )
      {
        if ( a7 )
        {
          v45 = USBPORT_NtStatus_TO_UsbdStatus(v17);
          *v46 = v45;
        }
      }
      else
      {
        v30 = USBPORT_Core_AllocTransferEx(a2, v21, (_WORD *)a1, 0LL, (__int64)&Event, 5000, 0LL, 0LL);
        if ( v30 < 0 )
        {
          v41 = (__int64)P;
        }
        else
        {
          USBPORT_EtwWriteHcDeviceEndpointData2(a2, a1, v19, &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
          USBPORT_Core_QueueTransferUrb((__int64)P);
          v31 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v31 + 40) )
          {
            v32 = _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 24), 0xFFFFFFFF);
            v33 = *(_DWORD *)(v31 + 32);
            v34 = *(_QWORD *)(v31 + 40);
            v35 = 32LL * ((v32 - 1) & v33);
            *(_DWORD *)(v35 + v34) = 1951684467;
            *(_QWORD *)(v35 + v34 + 8) = 0LL;
            *(_QWORD *)(v35 + v34 + 16) = 0LL;
            *(_QWORD *)(v35 + v34 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v36 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v36 + 40) )
          {
            v37 = _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 24), 0xFFFFFFFF);
            v38 = *(_DWORD *)(v36 + 32);
            v39 = *(_QWORD *)(v36 + 40);
            v40 = 32LL * ((v37 - 1) & v38);
            *(_DWORD *)(v40 + v39) = 1683249011;
            *(_QWORD *)(v40 + v39 + 8) = 0LL;
            *(_QWORD *)(v40 + v39 + 16) = 0LL;
            *(_QWORD *)(v40 + v39 + 24) = P;
          }
          v41 = (__int64)P;
          v30 = P[1];
        }
        v17 = USBPORT_SetUSBDError(v41, v30);
        v21 = (__int64)P;
        if ( a6 )
          *a6 = P[9];
        if ( a7 )
          *a7 = v42;
      }
      USBPORT_DereferenceDeviceHandle(a2, (char *)a1, v21, 0x646D6353u, 1);
    }
    ExFreePoolWithTag(P, 0x70627375u);
  }
  else if ( a7 )
  {
    *a7 = -1073737728;
    return (unsigned int)USBPORT_SetUSBDError(0LL, -1073737728);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v17;
}
