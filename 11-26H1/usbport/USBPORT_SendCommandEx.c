/*
 * XREFs of USBPORT_SendCommandEx @ 0x18003E89C
 * Callers:
 *     USBPORT_ClearTtBuffer @ 0x180027620 (USBPORT_ClearTtBuffer.c)
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_AllocTransferEx @ 0x18001A950 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x180026624 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 */

__int64 __fastcall USBPORT_SendCommandEx(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 *a3,
        void *a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  PVOID Pool2; // rax
  __int64 v15; // r9
  int v16; // edi
  ULONG_PTR v17; // r13
  ULONG v18; // edx
  PMDL Mdl; // rax
  __int64 v20; // rdx
  signed __int32 v21; // eax
  unsigned int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // r8
  PIRP Irp; // [rsp+20h] [rbp-50h]
  __int64 v27; // [rsp+30h] [rbp-40h]
  struct _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+B8h] [rbp+48h] BYREF

  P = a4;
  v9 = *(_DWORD *)a1;
  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(a1, v9, 0x48766544u);
  USBPORT_AssertSig(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x4F444648u);
  v11 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v13 = *(_QWORD *)(v11 + 40);
    v12 *= 32LL;
    *(_DWORD *)(v12 + v13) = 1666073939;
    *(_QWORD *)(v12 + v13 + 8) = a1;
    *(_QWORD *)(v12 + v13 + 16) = 0LL;
    *(_QWORD *)(v12 + v13 + 24) = 1LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  Pool2 = (PVOID)ExAllocatePool2(64LL, 144LL, 1885500277LL);
  if ( Pool2 )
    P = Pool2;
  else
    Pool2 = P;
  if ( Pool2 )
  {
    v16 = USBPORT_NeoReferenceDeviceHandle(a2, a1, (__int64)Pool2, v15, 0x656D6353u, 1u);
    if ( (v16 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(P, 0x70627375u);
    }
    else
    {
      v17 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
      USBPORT_AssertSig(v17, *(_DWORD *)(v17 + 16), 0x50456368u);
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      *((_QWORD *)P + 16) = *(_QWORD *)a3;
      *((_DWORD *)P + 8) = 2;
      *((_QWORD *)P + 3) = a1 + 80;
      *((_QWORD *)P + 1) = a1;
      *((_DWORD *)P + 4) = 0;
      if ( (*a3 & 0x80u) == 0 )
        *((_DWORD *)P + 8) &= ~1u;
      else
        *((_DWORD *)P + 8) |= 1u;
      *((_DWORD *)P + 9) = 0;
      *((_QWORD *)P + 5) = 0LL;
      *((_QWORD *)P + 6) = 0LL;
      v18 = *((_DWORD *)P + 9);
      if ( v18 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v18, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v16 = USBPORT_SetUSBDError(0LL, -1073737728);
        }
      }
      v20 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF);
        v22 = *(_DWORD *)(v20 + 32);
        v23 = *(_QWORD *)(v20 + 40);
        v24 = 32LL * ((v21 - 1) & v22);
        *(_DWORD *)(v24 + v23) = 1130655347;
        *(_QWORD *)(v24 + v23 + 8) = *((unsigned int *)P + 9);
        *(_QWORD *)(v24 + v23 + 16) = *a3;
        *(_QWORD *)(v24 + v23 + 24) = a3[1];
      }
      if ( v16 >= 0
        && (int)USBPORT_Core_AllocTransferEx(
                  a2,
                  (__int64)P,
                  (_WORD *)a1,
                  0LL,
                  0LL,
                  5000,
                  (__int64)USBPORT_ClearTtCommandCallback,
                  a7) >= 0 )
      {
        USBPORT_EtwWriteHcDeviceEndpointData2(
          a2,
          a1,
          v17,
          &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER,
          (__int64)Irp,
          (__int64)&P,
          v27,
          (__int64)P);
        USBPORT_Core_QueueTransferUrb((__int64)P);
        return 259;
      }
    }
  }
  else
  {
    return (unsigned int)USBPORT_SetUSBDError(0LL, -1073737728);
  }
  return (unsigned int)v16;
}
