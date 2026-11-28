/*
 * XREFs of USBPORT_SelectInterface @ 0x180023A40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_InternalOpenInterface @ 0x180023D9C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1800244CC (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1800245E4 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_GetInterfaceHandle @ 0x1800247A8 (USBPORT_GetInterfaceHandle.c)
 */

__int64 __fastcall USBPORT_SelectInterface(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        int a5,
        int a6,
        __int64 a7)
{
  int *v8; // rcx
  __int64 v10; // rdx
  int *v11; // rdi
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r14
  ULONG_PTR v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r15d
  __int64 InterfaceHandle; // rax
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  unsigned int i; // r15d
  int *v23; // rdi
  int **v24; // rax
  int **v25; // rcx
  __int64 v26; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  signed __int32 v31; // eax
  unsigned int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // [rsp+30h] [rbp-30h]
  __int64 v38; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v40; // [rsp+B0h] [rbp+50h] BYREF

  v40 = a3;
  v39 = a2;
  v8 = (int *)a1[8];
  v38 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v10 = a1[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v28 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v29 = *(_QWORD *)(v10 + 40);
    v28 *= 32LL;
    *(_DWORD *)(v28 + v29) = 1986284364;
    *(_QWORD *)(v28 + v29 + 8) = a4;
    *(_QWORD *)(v28 + v29 + 16) = 0LL;
    *(_QWORD *)(v28 + v29 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v10 + 1576), Executive, 0, 0, 0LL);
  USBPORT_EtwWriteHcDeviceData4(
    a1,
    a4,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_INTERFACE,
    a7,
    &v39,
    8,
    &v40,
    8,
    v40,
    2,
    v40,
    *v40);
  v11 = (int *)*((_QWORD *)v40 + 3);
  if ( v11 )
  {
    USBPORT_AssertSig(*((_QWORD *)v40 + 3), *v11, 0x48676643u);
    v12 = v40;
  }
  else
  {
    *((_QWORD *)v40 + 3) = *(_QWORD *)(a4 + 72);
    v12 = v40;
    v11 = (int *)*((_QWORD *)v40 + 3);
  }
  v13 = v12 + 16;
  v14 = 0LL;
  v15 = v12[16];
  LOWORD(v15) = v15 + 32;
  if ( (_WORD)v15 != *v12 )
    *v12 = v15;
  v17 = USBPORT_InitializeInterfaceInformation(v15, v12 + 16, v11);
  if ( !v17 )
  {
    LOBYTE(v16) = *((_BYTE *)v13 + 2);
    InterfaceHandle = USBPORT_GetInterfaceHandle(a1, v11, v16);
    v14 = InterfaceHandle;
    if ( InterfaceHandle )
    {
      v19 = (_QWORD *)(InterfaceHandle + 8);
      v20 = *v19;
      if ( *(_QWORD **)(*v19 + 8LL) != v19 )
        goto LABEL_20;
      v21 = (_QWORD *)v19[1];
      if ( (_QWORD *)*v21 != v19 )
        goto LABEL_20;
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
      USBPORT_AssertSig(v14, *(_DWORD *)v14, 0x48786649u);
      for ( i = 0; i < *(unsigned __int8 *)(v14 + 32); USBPORT_ClosePipe(a4, a1, v14 + 48LL * i++ + 40) )
        ;
    }
    LOBYTE(v37) = 1;
    v17 = USBPORT_InternalOpenInterface(v40, a4, a1, v11, v13, &v38, v37);
    if ( !v17 )
    {
      if ( v14 )
        ExFreePoolWithTag((PVOID)v14, 0x70627375u);
      v23 = v11 + 4;
      *((_QWORD *)v13 + 1) = v38;
      v24 = (int **)(v38 + 8);
      v25 = (int **)*((_QWORD *)v23 + 1);
      if ( *v25 == v23 )
      {
        *v24 = v23;
        v24[1] = (int *)v25;
        *v25 = (int *)v24;
        *((_QWORD *)v23 + 1) = v24;
        goto LABEL_17;
      }
LABEL_20:
      __fastfail(3u);
    }
  }
  v30 = a1[8];
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 24), 0xFFFFFFFF);
    v32 = *(_DWORD *)(v30 + 32);
    v33 = *(_QWORD *)(v30 + 40);
    v34 = 32LL * ((v31 - 1) & v32);
    *(_DWORD *)(v34 + v33) = 558460019;
    *(_QWORD *)(v34 + v33 + 8) = v17;
    *(_QWORD *)(v34 + v33 + 16) = 0LL;
    *(_QWORD *)(v34 + v33 + 24) = 0LL;
  }
  *((_QWORD *)v13 + 1) = -1LL;
  if ( v14 )
    ExFreePoolWithTag((PVOID)v14, 0x70627375u);
LABEL_17:
  v26 = a1[8];
  if ( *(_QWORD *)(v26 + 40) )
  {
    v35 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32);
    v36 = *(_QWORD *)(v26 + 40);
    v35 *= 32LL;
    *(_DWORD *)(v35 + v36) = 1986284373;
    *(_QWORD *)(v35 + v36 + 8) = a4;
    *(_QWORD *)(v35 + v36 + 16) = 0LL;
    *(_QWORD *)(v35 + v36 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v26 + 1576), 16, 1, 0);
  return USBPORT_SetUSBDError((__int64)v40, v17);
}
