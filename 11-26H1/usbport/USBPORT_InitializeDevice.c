/*
 * XREFs of USBPORT_InitializeDevice @ 0x18001FA10
 * Callers:
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x180030200 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_DereferenceTt @ 0x18000D00C (USBPORT_DereferenceTt.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_PokeEndpoint @ 0x18001F858 (USBPORT_PokeEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x18001FDF8 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_AllocateUsbAddress @ 0x18001FED0 (USBPORT_AllocateUsbAddress.c)
 *     USBPORT_SetDeviceHandleState @ 0x18001FFF0 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_DeleteDeviceHandle @ 0x18002087C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_Wait @ 0x1800288DC (USBPORT_Wait.c)
 *     USBPORT_FreeUsbAddress @ 0x18003D9C4 (USBPORT_FreeUsbAddress.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_InitializeDevice(ULONG_PTR a1, _QWORD *a2, __int64 a3)
{
  _DWORD *v3; // r12
  __int64 v4; // rbx
  int v8; // eax
  __int64 v9; // r13
  int v10; // r14d
  __int64 v11; // rcx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  ULONG_PTR v17; // rdx
  char *v18; // rbx
  int v19; // eax
  int v20; // edx
  char v21; // cl
  int *v22; // rdi
  KIRQL v23; // bl
  char *v24; // rdx
  ULONG_PTR v25; // rdx
  __int64 v26; // rcx
  signed __int32 v27; // eax
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v32; // [rsp+90h] [rbp+48h] BYREF
  __int64 v33; // [rsp+98h] [rbp+50h] BYREF
  ULONG_PTR v34; // [rsp+A0h] [rbp+58h] BYREF
  int *v35; // [rsp+A8h] [rbp+60h]

  v3 = (_DWORD *)(a3 + 4);
  LOWORD(v32) = 0;
  v4 = 0LL;
  v33 = 0LL;
  if ( a3 )
  {
    memset((void *)(a3 + 24), 0, 0x40uLL);
    *v3 = 0;
  }
  v35 = (int *)a2[8];
  USBPORT_AssertSig((ULONG_PTR)v35, *v35, 0x4F444648u);
  v34 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
  USBPORT_AssertSig(v34, *(_DWORD *)(v34 + 16), 0x50456368u);
  v8 = USBPORT_AllocateUsbAddress(a2, &v32);
  v9 = (unsigned __int16)v32;
  v10 = v8;
  if ( v8 < 0 )
  {
    *(_WORD *)(a1 + 4) = 0;
  }
  else
  {
    v11 = a2[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
      v13 = *(_DWORD *)(v11 + 32);
      v14 = *(_QWORD *)(v11 + 40);
      v15 = 32LL * ((v12 - 1) & v13);
      *(_DWORD *)(v15 + v14) = 1632781377;
      *(_QWORD *)(v15 + v14 + 8) = a1;
      *(_QWORD *)(v15 + v14 + 16) = 0LL;
      *(_QWORD *)(v15 + v14 + 24) = v9;
    }
    HIDWORD(v33) = 0;
    LOWORD(v33) = 1280;
    WORD1(v33) = v9;
    v16 = USBPORT_SendCommand(a1, (__int64)a2, (unsigned __int8 *)&v33, 0LL, 0, 0LL, 0LL);
    v4 = v33;
    v3 = (_DWORD *)(a3 + 4);
    v10 = v16;
    *(_WORD *)(a1 + 4) = v9;
    *(_DWORD *)(a1 + 524) = v9;
  }
  if ( (v10 & 0xC0000000) == 0xC0000000 && a3 )
  {
    v3 = (_DWORD *)(a3 + 4);
    *(_DWORD *)(a3 + 16) = v10;
    *(_DWORD *)(a3 + 4) = 1;
    *(_QWORD *)(a3 + 24) = v4;
  }
  if ( v10 < 0 )
    goto LABEL_32;
  v17 = v34;
  v18 = (char *)(a1 + 139);
  *(_WORD *)(v34 + 428) = *(unsigned __int8 *)(a1 + 139);
  *(_WORD *)(v17 + 424) = v9;
  v10 = USBPORT_PokeEndpoint((__int64)a2, v17);
  if ( (v10 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *v3 = 2;
    v18 = (char *)(a1 + 139);
    *(_DWORD *)(a3 + 16) = v10;
  }
  if ( v10 < 0 )
    goto LABEL_32;
  v32 = 0;
  LODWORD(v33) = -1;
  USBPORT_Wait(3221225472LL, 10LL);
  v34 = 0x12000001000680LL;
  v19 = USBPORT_SendCommand(a1, (__int64)a2, (unsigned __int8 *)&v34, a1 + 132, 0x12u, &v32, &v33);
  v20 = v32;
  v10 = v19;
  if ( v19 >= 0 && v32 != 18
    || *(_BYTE *)(a1 + 132) < 0x12u
    || *(_BYTE *)(a1 + 133) != 1
    || (v21 = *v18, *v18 != 8) && (((v21 - 16) & 0xCF) != 0 || v21 == 48) )
  {
    v10 = -1073741668;
  }
  if ( a3 && (v10 & 0xC0000000) == 0xC0000000 )
  {
    *(_DWORD *)(a3 + 20) = v33;
    *(_DWORD *)(a3 + 4) = 3;
    *(_DWORD *)(a3 + 8) = v20;
    *(_DWORD *)(a3 + 16) = v10;
    *(_DWORD *)(a3 + 12) = v9;
    *(_OWORD *)(a3 + 24) = *(_OWORD *)(a1 + 132);
    *(_WORD *)(a3 + 40) = *(_WORD *)(a1 + 148);
  }
  if ( v10 < 0 )
  {
LABEL_32:
    USBPORT_ClosePipe(a1, a2, a1 + 80);
    if ( *(_WORD *)(a1 + 4) )
    {
      USBPORT_FreeUsbAddress(a2);
      *(_WORD *)(a1 + 4) = 0;
    }
    v24 = *(char **)(a1 + 64);
    if ( v24 )
      USBPORT_DereferenceDeviceHandle((__int64)a2, v24, a1, 0x62684853u, 0);
    v25 = *(_QWORD *)(a1 + 56);
    if ( v25 )
      USBPORT_DereferenceTt((__int64)a2, v25, a1, 0x54547664u);
    USBPORT_DeleteDeviceHandle(a2, a1, 3LL);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 128) == 2 && *(_BYTE *)(a1 + 136) == 9 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 152), 0x10u);
    v22 = v35;
    *(_WORD *)(a1 + 488) = *(_WORD *)(a1 + 140);
    *(_WORD *)(a1 + 490) = *(_WORD *)(a1 + 142);
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v22 + 584);
    USBPORT_SetDeviceHandleState(a2, a1, 4LL, 4LL);
    KeReleaseSpinLock((PKSPIN_LOCK)v22 + 584, v23);
    USBPORT_EtwWriteHcDeviceData1(a2, a1, &USBPORT_ETW_EVENT_DEVICE_INITIALIZE);
  }
  v26 = a2[8];
  if ( *(_QWORD *)(v26 + 40) )
  {
    v27 = _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 24), 0xFFFFFFFF);
    v28 = *(_DWORD *)(v26 + 32);
    v29 = *(_QWORD *)(v26 + 40);
    v30 = 32LL * ((v27 - 1) & v28);
    *(_DWORD *)(v30 + v29) = 1147760233;
    *(_QWORD *)(v30 + v29 + 8) = a1;
    *(_QWORD *)(v30 + v29 + 16) = 0LL;
    *(_QWORD *)(v30 + v29 + 24) = v10;
  }
  return (unsigned int)v10;
}
