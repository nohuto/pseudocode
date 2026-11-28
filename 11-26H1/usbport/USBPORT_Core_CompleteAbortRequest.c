/*
 * XREFs of USBPORT_Core_CompleteAbortRequest @ 0x1800153F0
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x180001194 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180015720 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180032990 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ClearMiniDumpData @ 0x180018500 (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_SetMiniDumpData @ 0x1800233E4 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_CompleteAbortRequest(_QWORD *Object, ULONG_PTR BugCheckParameter2, int a3)
{
  ULONG_PTR v3; // r15
  __int64 v5; // rbx
  _IRP *v7; // r14
  ULONG_PTR v8; // rbp
  __int64 v9; // rax
  signed __int32 v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 *v15; // rbx
  char *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rdx
  signed __int32 v22; // eax
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  bool v27; // sf
  __int64 v28; // rcx
  signed __int32 v29; // eax
  unsigned int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // rdx
  void *IoRequestFromObject; // rbp
  __int64 v34; // rax
  signed __int32 v35; // ecx
  unsigned int v36; // edx
  __int64 v37; // rax
  __int64 v38; // rdx
  KIRQL v39; // bl

  v3 = Object[8];
  v5 = a3;
  v7 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  USBPORT_AssertSig(BugCheckParameter2, *(_DWORD *)(BugCheckParameter2 + 64), 0x58726261u);
  v8 = USBPORT_EndpointFromHandle(*(_QWORD *)(BugCheckParameter2 + 120));
  v9 = Object[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v11 = *(_DWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v9 + 40);
    v13 = 32LL * ((v10 - 1) & v11);
    *(_DWORD *)(v13 + v12) = 862085475;
    *(_QWORD *)(v13 + v12 + 8) = v8;
    *(_QWORD *)(v13 + v12 + 16) = 0LL;
    *(_QWORD *)(v13 + v12 + 24) = BugCheckParameter2;
  }
  USBPORT_AssertSig(v8, *(_DWORD *)(v8 + 16), 0x50456368u);
  v14 = *(_QWORD *)(BugCheckParameter2 + 80);
  if ( v14 )
  {
    v28 = Object[8];
    v7 = *(_IRP **)(BugCheckParameter2 + 80);
    if ( *(_QWORD *)(v28 + 40) )
    {
      v29 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 24), 0xFFFFFFFF);
      v30 = *(_DWORD *)(v28 + 32);
      v31 = *(_QWORD *)(v28 + 40);
      v32 = 32LL * ((v29 - 1) & v30);
      *(_DWORD *)(v32 + v31) = 811753827;
      *(_QWORD *)(v32 + v31 + 8) = v5;
      *(_QWORD *)(v32 + v31 + 16) = v14;
      *(_QWORD *)(v32 + v31 + 24) = BugCheckParameter2;
    }
    *(_DWORD *)(v14 + 48) = v5;
    *(_QWORD *)(v14 + 56) = 0LL;
  }
  if ( !*(_QWORD *)(BugCheckParameter2 + 72) )
  {
    v15 = (__int64 *)(BugCheckParameter2 + 72);
    goto LABEL_6;
  }
  v20 = Object[8];
  v21 = (__int64 *)(BugCheckParameter2 + 72);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF);
    v23 = *(_DWORD *)(v20 + 32);
    v24 = *(_QWORD *)(v20 + 40);
    v25 = 32LL * ((v22 - 1) & v23);
    *(_DWORD *)(v25 + v24) = 828531043;
    *(_QWORD *)(v25 + v24 + 8) = v5;
    *(_QWORD *)(v25 + v24 + 16) = v7;
    *(_QWORD *)(v25 + v24 + 24) = BugCheckParameter2;
    v21 = (__int64 *)(BugCheckParameter2 + 72);
  }
  v26 = *(_QWORD *)(BugCheckParameter2 + 72);
  v27 = (int)v5 < 0;
  v15 = (__int64 *)(BugCheckParameter2 + 72);
  if ( v27 )
  {
    if ( !v26 )
      goto LABEL_20;
    *(_DWORD *)(v26 + 4) = -1073713152;
    goto LABEL_19;
  }
  if ( v26 )
  {
    *(_DWORD *)(v26 + 4) = 0;
LABEL_19:
    v15 = v21;
  }
LABEL_20:
  USBPORT_EtwWriteHcDeviceEndpointData3(
    Object,
    *(_QWORD *)(BugCheckParameter2 + 88),
    v8,
    "M",
    0LL,
    BugCheckParameter2 + 80);
LABEL_6:
  v16 = *(char **)(BugCheckParameter2 + 88);
  if ( v16 )
    USBPORT_DereferenceDeviceHandle((__int64)Object, v16, *v15, 0x54627255u, 1);
  if ( *(_QWORD *)(BugCheckParameter2 + 96) )
  {
    v17 = Object[8];
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
      v19 = *(_QWORD *)(v17 + 40);
      v18 *= 32LL;
      *(_DWORD *)(v18 + v19) = 845308259;
      *(_QWORD *)(v18 + v19 + 8) = 0LL;
      *(_QWORD *)(v18 + v19 + 16) = 0LL;
      *(_QWORD *)(v18 + v19 + 24) = BugCheckParameter2;
    }
    KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 96), 0, 0);
    *(_QWORD *)(BugCheckParameter2 + 96) = 0LL;
  }
  USBPORT_DereferenceEndpoint(Object, *(_QWORD *)(BugCheckParameter2 + 120));
  if ( v7 )
  {
    IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v3 + 1040));
    v34 = Object[8];
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 24), 0xFFFFFFFF);
      v36 = *(_DWORD *)(v34 + 32);
      v37 = *(_QWORD *)(v34 + 40);
      v38 = 32LL * ((v35 - 1) & v36);
      *(_DWORD *)(v38 + v37) = 878862691;
      *(_QWORD *)(v38 + v37 + 8) = 0LL;
      *(_QWORD *)(v38 + v37 + 16) = 0LL;
      *(_QWORD *)(v38 + v37 + 24) = IoRequestFromObject;
    }
    USBPORT_SetMiniDumpData(Object);
    v39 = KfRaiseIrql(2u);
    IofCompleteRequest(v7, 0);
    KeLowerIrql(v39);
    USBPORT_ClearMiniDumpData(Object);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter2, 0x70627375u);
}
