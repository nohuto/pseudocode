/*
 * XREFs of USBPORT_StartDevice @ 0x18002BD9C
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x180033E9C (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x180022470 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1800256C4 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x18002854C (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     MPf_GetHcCapabilities @ 0x180028C08 (MPf_GetHcCapabilities.c)
 *     MPf_PreStartController @ 0x180028E08 (MPf_PreStartController.c)
 *     MPf_StartController @ 0x180029384 (MPf_StartController.c)
 *     USBPORT_Xdpc_Enable @ 0x180029B64 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x18002A01C (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x18002A8EC (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetGlobalHacks @ 0x18002ABD4 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_GetHcFlavor @ 0x18002AD34 (USBPORT_GetHcFlavor.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x18002AFA0 (USBPORT_GetHcFlavor_FromACPI.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x18002B0C8 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_IsCompanionController @ 0x18002B7D8 (USBPORT_IsCompanionController.c)
 *     USBPORT_QueryCapabilities @ 0x18002B998 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x18002BC40 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_StartDM_Timer @ 0x180032618 (USBPORT_StartDM_Timer.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x180034694 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1800350EC (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_SetRegistryKeyValueForPdo @ 0x180035794 (USBPORT_SetRegistryKeyValueForPdo.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 *     USBPORT_RuntimePMRegister @ 0x180044110 (USBPORT_RuntimePMRegister.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_StartDevice(PDEVICE_OBJECT DeviceObject, unsigned int *a2)
{
  volatile signed __int32 *DeviceExtension; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int16 *v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  int *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  volatile signed __int32 *v23; // rcx
  __int64 v24; // r12
  signed __int32 v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rbx
  int v30; // eax
  volatile signed __int32 *v31; // rcx
  signed __int32 v32; // eax
  unsigned int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // eax
  volatile signed __int32 *v37; // rcx
  signed __int32 v38; // eax
  unsigned int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rdx
  int v42; // eax
  volatile signed __int32 *v43; // rcx
  signed __int32 v44; // eax
  unsigned int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned __int8 v48; // r9
  unsigned int v49; // ecx
  unsigned int v50; // edx
  unsigned int HcFlavor; // eax
  int v52; // eax
  unsigned int v53; // eax
  unsigned __int16 v54; // dx
  bool v55; // zf
  int v56; // ecx
  unsigned int HcFlavor_FromACPI; // eax
  int v58; // eax
  int v59; // eax
  int *v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 v63; // rcx
  _DWORD *v64; // r8
  __int64 v65; // r9
  unsigned int v66; // ecx
  int *v67; // rcx
  int *v68; // r8
  int v69; // r9d
  __int64 v70; // r10
  __int64 v71; // r11
  __int64 v72; // rbx
  int v73; // eax
  void *v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rcx
  volatile signed __int32 *v78; // rdx
  __int64 v79; // rcx
  volatile signed __int32 *v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  int v83; // eax
  int v84; // eax
  __int64 v85; // r9
  volatile signed __int32 *v86; // r8
  signed __int32 v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rdx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  struct _DMA_ADAPTER *v91; // rax
  _DWORD *v92; // rbx
  _DEVICE_OBJECT *v93; // rcx
  struct _DMA_ADAPTER *v94; // rax
  KIRQL v95; // cl
  KAFFINITY v96; // rax
  NTSTATUS v97; // eax
  volatile signed __int32 *v98; // rcx
  signed __int32 v99; // eax
  unsigned int v100; // r9d
  __int64 v101; // rcx
  __int64 v102; // r9
  int started; // eax
  int v104; // eax
  __int64 v105; // r8
  volatile signed __int32 *v106; // rcx
  __int64 v107; // r15
  signed __int32 v108; // eax
  unsigned int v109; // edx
  __int64 v110; // rcx
  __int64 v111; // rdx
  volatile signed __int32 *v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rax
  volatile signed __int32 *v115; // rcx
  signed __int32 v116; // eax
  unsigned int v117; // edx
  __int64 v118; // rcx
  __int64 v119; // rdx
  char v121[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v122; // [rsp+44h] [rbp-BCh] BYREF
  int v123; // [rsp+48h] [rbp-B8h] BYREF
  int v124; // [rsp+4Ch] [rbp-B4h] BYREF
  int v125; // [rsp+50h] [rbp-B0h] BYREF
  int v126; // [rsp+54h] [rbp-ACh] BYREF
  int v127; // [rsp+58h] [rbp-A8h] BYREF
  int v128; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD v129[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF

  ResultLength = 0;
  v125 = 0;
  v122 = 0;
  v129[0] = 0;
  v124 = 0;
  v127 = 0;
  v128 = 0;
  v123 = 0;
  v121[0] = 0;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  DeviceExtension = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v5 = (unsigned int)_InterlockedDecrement(DeviceExtension + 6) & DeviceExtension[8];
    v6 = *((_QWORD *)DeviceExtension + 5);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1045713491;
    *(_QWORD *)(v5 + v6 + 8) = DeviceObject;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  v7 = (unsigned __int16 *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = v7[838] & 0x80;
  *((_QWORD *)v7 + 166) = 0LL;
  *((_DWORD *)v7 + 419) = v8;
  *((_DWORD *)v7 + 1314) = 0;
  *((_QWORD *)v7 + 138) = 0LL;
  *((_QWORD *)v7 + 139) = 0LL;
  *((_DWORD *)v7 + 421) = 0;
  *((_DWORD *)v7 + 423) = 1;
  *((_DWORD *)v7 + 110) = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  USBPORT_GetGlobalHacks(v9, (__int64)&v125, (__int64)v129, (__int64)(v7 + 532), (__int64)&v124);
  v11 = *((_DWORD *)v7 + 419) & 0xFFFFFDFF | ((v124 & 1) << 9);
  *((_DWORD *)v7 + 419) = v11;
  if ( v125 )
    *((_DWORD *)v7 + 335) = 3;
  if ( !*((_DWORD *)v7 + 335) )
  {
    v12 = (int *)DeviceObject->DeviceExtension;
    v126 = 0;
    USBPORT_AssertSig((ULONG_PTR)v12, *v12, 0x4F444648u);
    LOBYTE(v13) = 1;
    USBPORT_GetRegistryKeyValueForPdo(v14, *((_QWORD *)v12 + 128), v13, L"HcDisableAllSelectiveSuspend", 58, &v126, 4);
    v11 = (unsigned int)(v126 != 0) + 1;
    *((_DWORD *)v7 + 335) = v11;
  }
  LOBYTE(v10) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v11, *((_QWORD *)v7 + 128), v10, L"CommonBuffer2GBLimit", 42, &v127, 4);
  v15 = *((_QWORD *)v7 + 128);
  *((_DWORD *)v7 + 576) = v127 != 0;
  LOBYTE(v16) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v17, v15, v16, L"ForceHCResetOnResume", 42, &v128, 4);
  v18 = *((_QWORD *)v7 + 128);
  *((_DWORD *)v7 + 1344) = v128 != 0;
  LOBYTE(v19) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v20, v18, v19, L"FastResumeEnable", 34, &v123, 4);
  *((_DWORD *)v7 + 441) = v123 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    *((_DWORD *)v7 + 332) |= 0x20u;
    v22 = 1;
  }
  else
  {
    v22 = 0;
  }
  v129[1] = v22;
  USBPORT_SetRegistryKeyValueForPdo(*((_QWORD *)v7 + 128), v21, 4LL, L"DetectedLegacyBIOS");
  v23 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v24 = *((unsigned int *)v7 + 330);
  if ( *((_QWORD *)v23 + 5) )
  {
    v25 = _InterlockedExchangeAdd(v23 + 6, 0xFFFFFFFF);
    v26 = *((_DWORD *)v23 + 8);
    v27 = *((_QWORD *)v23 + 5);
    v28 = 32LL * ((v25 - 1) & v26);
    *(_DWORD *)(v28 + v27) = 1347383405;
    *(_QWORD *)(v28 + v27 + 8) = v24;
    *(_QWORD *)(v28 + v27 + 16) = 0LL;
    *(_QWORD *)(v28 + v27 + 24) = *a2;
  }
  if ( (unsigned __int8)USBPORT_IsEnumeratorEqual(v7, L"URS") )
  {
    *((_BYTE *)v7 + 7144) = 1;
    LODWORD(v29) = USBPORT_GetUrsDeviceInfo((__int64)DeviceObject);
    if ( (int)v29 < 0 )
      goto LABEL_139;
  }
  if ( (v24 & 0x2000) != 0 )
    *((_BYTE *)v7 + 2096) = 1;
  if ( *((_BYTE *)v7 + 2096) )
  {
    memset(v7 + 688, 0, 0x40uLL);
    if ( !*((_BYTE *)v7 + 7144) )
    {
      LODWORD(v29) = USBPORT_GetAcpiDeviceInfo((__int64)DeviceObject);
      if ( (int)v29 < 0 )
        goto LABEL_139;
    }
    *((_QWORD *)a2 + 26) = *((_QWORD *)v7 + 189);
    a2[54] = *((_DWORD *)v7 + 380);
    HcFlavor_FromACPI = USBPORT_GetHcFlavor_FromACPI((__int64)DeviceObject, *((_QWORD *)v7 + 189));
    *((_DWORD *)v7 + 343) = HcFlavor_FromACPI;
    a2[1] = HcFlavor_FromACPI;
    v58 = *((_DWORD *)v7 + 343);
    if ( v58 == 4000 || v58 == 4001 )
      *((_BYTE *)v7 + 5776) = 1;
    *(_QWORD *)(v7 + 682) = -1LL;
    goto LABEL_67;
  }
  if ( !*((_BYTE *)v7 + 7144) )
  {
    LODWORD(v29) = USBPORT_QueryPciBusInterface(DeviceObject);
    if ( (int)v29 < 0 )
      goto LABEL_139;
  }
  v30 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, v7 + 682, 0, 2u);
  v31 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v29 = v30;
  if ( *((_QWORD *)v31 + 5) )
  {
    v32 = _InterlockedExchangeAdd(v31 + 6, 0xFFFFFFFF);
    v33 = *((_DWORD *)v31 + 8);
    v34 = *((_QWORD *)v31 + 5);
    v35 = 32LL * ((v32 - 1) & v33);
    *(_DWORD *)(v35 + v34) = 1684633159;
    *(_QWORD *)(v35 + v34 + 8) = v7[682];
    *(_QWORD *)(v35 + v34 + 16) = 0LL;
    *(_QWORD *)(v35 + v34 + 24) = v29;
  }
  if ( (int)v29 < 0 )
    goto LABEL_139;
  v36 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, v7 + 683, 2u, 2u);
  v37 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v29 = v36;
  if ( *((_QWORD *)v37 + 5) )
  {
    v38 = _InterlockedExchangeAdd(v37 + 6, 0xFFFFFFFF);
    v39 = *((_DWORD *)v37 + 8);
    v40 = *((_QWORD *)v37 + 5);
    v41 = 32LL * ((v38 - 1) & v39);
    *(_DWORD *)(v41 + v40) = 1684628551;
    *(_QWORD *)(v41 + v40 + 8) = v7[683];
    *(_QWORD *)(v41 + v40 + 16) = 0LL;
    *(_QWORD *)(v41 + v40 + 24) = v29;
  }
  if ( (int)v29 < 0 )
    goto LABEL_139;
  v42 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, &v122, 8u, 4u);
  v43 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v29 = v42;
  if ( *((_QWORD *)v43 + 5) )
  {
    v44 = _InterlockedExchangeAdd(v43 + 6, 0xFFFFFFFF);
    v45 = *((_DWORD *)v43 + 8);
    v46 = *((_QWORD *)v43 + 5);
    v47 = 32LL * ((v44 - 1) & v45);
    *(_DWORD *)(v47 + v46) = 1986359879;
    *(_QWORD *)(v47 + v46 + 8) = v122;
    *(_QWORD *)(v47 + v46 + 16) = 0LL;
    *(_QWORD *)(v47 + v46 + 24) = v29;
  }
  if ( (int)v29 < 0 )
    goto LABEL_139;
  v48 = v122;
  *((_BYTE *)v7 + 1368) = v122;
  v49 = HIBYTE(v122);
  *((_BYTE *)v7 + 1369) = HIBYTE(v122);
  v50 = HIWORD(v122);
  *((_BYTE *)v7 + 1370) = BYTE2(v122);
  *((_BYTE *)v7 + 1371) = BYTE1(v122);
  if ( (_BYTE)v49 != 12 || (_BYTE)v50 != 3 )
  {
    *((_DWORD *)v7 + 343) = 0;
LABEL_67:
    *((_DWORD *)v7 + 332) &= ~0x100u;
    goto LABEL_68;
  }
  HcFlavor = USBPORT_GetHcFlavor((__int64)DeviceObject, v7[682], v7[683], v48);
  *((_DWORD *)v7 + 343) = HcFlavor;
  a2[1] = HcFlavor;
  if ( *((_BYTE *)v7 + 1369) == 12
    && *((_BYTE *)v7 + 1370) == 3
    && *((_BYTE *)v7 + 1371) < 0x20u
    && (int)USBPORT_IsCompanionController(DeviceObject, v121) >= 0 )
  {
    v52 = *((_DWORD *)v7 + 332);
    if ( v121[0] )
      v53 = v52 | 0x100;
    else
      v53 = v52 & 0xFFFFFEFF;
    *((_DWORD *)v7 + 332) = v53;
  }
  if ( v129[0] )
    *((_DWORD *)v7 + 332) &= ~0x100u;
  v54 = v7[682];
  if ( v54 == 4318 )
  {
    if ( v7[683] != 60 && v7[683] != 91 && v7[683] != 104 && v7[683] != 216 && v7[683] != 232 )
      goto LABEL_68;
    *((_DWORD *)v7 + 576) = 1;
    goto LABEL_47;
  }
  if ( v54 != 4130 )
  {
LABEL_47:
    if ( v54 != 4098 || v7[683] != 17285 )
      goto LABEL_68;
    if ( *((_BYTE *)v7 + 1368) == 57 || *((_BYTE *)v7 + 1368) == 58 )
      goto LABEL_59;
    v56 = *((unsigned __int8 *)v7 + 1368) - 64;
    v55 = *((_BYTE *)v7 + 1368) == 64;
    goto LABEL_57;
  }
  if ( v7[683] != 30731 )
    goto LABEL_68;
  if ( *((_BYTE *)v7 + 1368) == 17 || *((_BYTE *)v7 + 1368) == 20 )
    goto LABEL_59;
  v56 = *((unsigned __int8 *)v7 + 1368) - 57;
  v55 = *((_BYTE *)v7 + 1368) == 57;
LABEL_57:
  if ( v55 || v56 == 1 )
LABEL_59:
    *((_DWORD *)v7 + 332) |= 0x40000u;
LABEL_68:
  v59 = *((_DWORD *)v7 + 330);
  *((_DWORD *)v7 + 290) = *(_DWORD *)(*((_QWORD *)v7 + 137) + 64LL);
  if ( (v59 & 0x10) != 0 )
    *((_DWORD *)v7 + 290) = 448000;
  v60 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v60, *v60, 0x4F444648u);
  USBPORT_Xdpc_Enable((__int64)DeviceObject, (ULONG_PTR)(v60 + 636));
  USBPORT_Xdpc_Enable((__int64)DeviceObject, (ULONG_PTR)(v60 + 750));
  USBPORT_Xdpc_Enable((__int64)DeviceObject, (ULONG_PTR)(v60 + 864));
  USBPORT_Xdpc_Enable((__int64)DeviceObject, (ULONG_PTR)(v60 + 978));
  v61 = *((_QWORD *)v7 + 128);
  LOBYTE(v62) = 1;
  v123 = *((_DWORD *)v7 + 290);
  USBPORT_GetRegistryKeyValueForPdo(v63, v61, v62, L"TotalBusBandwidth", 36, &v123, 4);
  if ( v123 != *((_DWORD *)v7 + 290) )
    *((_DWORD *)v7 + 290) = v123;
  if ( (*((_DWORD *)v7 + 330) & 0x10) == 0 )
  {
    v64 = v7 + 582;
    v65 = 32LL;
    do
    {
      *v64++ = *((_DWORD *)v7 + 290) - *((_DWORD *)v7 + 290) / 0xAu;
      --v65;
    }
    while ( v65 );
  }
  if ( *((_BYTE *)v7 + 2096) )
  {
    *((_DWORD *)v7 + 336) = 0;
  }
  else if ( !*((_BYTE *)v7 + 7144) )
  {
    LODWORD(v29) = IoGetDeviceProperty(
                     *((PDEVICE_OBJECT *)v7 + 128),
                     DevicePropertyBusNumber,
                     4u,
                     v7 + 672,
                     &ResultLength);
    if ( (int)v29 < 0 )
      goto LABEL_139;
  }
  LODWORD(v29) = USBPORT_QueryCapabilities((__int64)DeviceObject, (_DWORD *)v7 + 111);
  if ( (int)v29 < 0 )
    goto LABEL_139;
  if ( !*((_BYTE *)v7 + 2096) && !*((_BYTE *)v7 + 7144) )
  {
    v66 = *((_DWORD *)v7 + 113);
    *((_DWORD *)v7 + 337) = HIWORD(v66);
    *((_DWORD *)v7 + 338) = (unsigned __int16)v66;
  }
  v67 = (int *)(v7 + 856);
  *((_DWORD *)v7 + 1498) = *((_DWORD *)v7 + 336);
  v68 = (int *)(v7 + 234);
  v69 = 2;
  v7[2998] = v7[674];
  v70 = 2LL;
  v7[2999] = v7[676];
  v71 = 5LL;
  v7[3000] = v7[682];
  v7[3001] = v7[683];
  *((_QWORD *)v7 + 748) = DeviceObject;
  v72 = *((int *)v7 + 122);
  do
  {
    *(v67 - 2) = v69;
    *(v67 - 1) = *v68;
    if ( v70 > v72 )
    {
      if ( v69 == 6 || (v73 = 2, (*v68 & 0xFFFFFFFB) == 0) )
        v73 = 1;
    }
    else
    {
      v73 = *v68 == 0;
    }
    *v67 = v73;
    v67 += 3;
    ++v69;
    ++v68;
    ++v70;
    --v71;
  }
  while ( v71 );
  if ( (v24 & 0x80u) != 0LL )
    *((_DWORD *)v7 + 332) |= 2u;
  if ( (v24 & 0x20) != 0 )
    *((_DWORD *)v7 + 335) = 4;
  if ( (v24 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v74 = DeviceObject->DeviceExtension;
    LODWORD(v29) = -1073741670;
    if ( !*((_QWORD *)v74 + 5) )
      goto LABEL_139;
    v75 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)v74 + 6) & *((_DWORD *)v74 + 8);
    v76 = *((_QWORD *)v74 + 5);
    v77 = 32 * v75;
    *(_DWORD *)(v77 + v76) = 1196584814;
    goto LABEL_98;
  }
  if ( (v24 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v78 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
    LODWORD(v29) = -1073741670;
    if ( *((_QWORD *)v78 + 5) )
    {
      v79 = (unsigned int)_InterlockedDecrement(v78 + 6) & v78[8];
      v76 = *((_QWORD *)v78 + 5);
      v77 = 32 * v79;
      *(_DWORD *)(v77 + v76) = 1296920430;
LABEL_98:
      *(_QWORD *)(v77 + v76 + 8) = 0LL;
      *(_QWORD *)(v77 + v76 + 16) = 0LL;
      *(_QWORD *)(v77 + v76 + 24) = 0LL;
      goto LABEL_139;
    }
    goto LABEL_139;
  }
  if ( (v24 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v80 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
    LODWORD(v29) = -1073741670;
    if ( *((_QWORD *)v80 + 5) )
    {
      v81 = (unsigned int)_InterlockedDecrement(v80 + 6) & v80[8];
      v76 = *((_QWORD *)v80 + 5);
      v77 = 32 * v81;
      *(_DWORD *)(v77 + v76) = 1363767150;
      goto LABEL_98;
    }
    goto LABEL_139;
  }
  if ( (v24 & 0x100) != 0 )
  {
    v82 = *((_QWORD *)v7 + 137);
    *((_QWORD *)v7 + 266) = 0LL;
    *((_QWORD *)v7 + 268) = 0LL;
    *(_DWORD *)(v82 + 92) = 0;
LABEL_130:
    started = MPf_StartController((__int64)v7, (__int64)a2, 2LL);
    v104 = USBPORT_MiniportStatus_TO_NtStatus(started);
    v106 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
    v107 = v105;
    v29 = v104;
    if ( *((_QWORD *)v106 + 5) )
    {
      v108 = _InterlockedExchangeAdd(v106 + 6, 0xFFFFFFFF);
      v109 = *((_DWORD *)v106 + 8);
      v110 = *((_QWORD *)v106 + 5);
      v111 = 32LL * ((v108 - 1) & v109);
      *(_DWORD *)(v111 + v110) = 1414754413;
      *(_QWORD *)(v111 + v110 + 8) = v105;
      *(_QWORD *)(v111 + v110 + 16) = v29;
      *(_QWORD *)(v111 + v110 + 24) = 0LL;
    }
    if ( (int)v29 >= 0 )
    {
      LODWORD(v29) = USBPORT_RuntimePMRegister(DeviceObject);
      if ( (int)v29 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v7 + 331, 1u);
        v112 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v112 + 5) )
        {
          v113 = (unsigned int)_InterlockedDecrement(v112 + 6) & v112[8];
          v114 = *((_QWORD *)v112 + 5);
          v113 *= 32LL;
          *(_DWORD *)(v113 + v114) = 1364347237;
          *(_QWORD *)(v113 + v114 + 8) = v107;
          *(_QWORD *)(v113 + v114 + 16) = 0LL;
          *(_QWORD *)(v113 + v114 + 24) = 0LL;
        }
        if ( (*a2 & 4) != 0 )
        {
          LOBYTE(v112) = 1;
          USBPORT_MpInterrupts(DeviceObject, v112);
        }
        USBPORT_StartDM_Timer(DeviceObject);
        *((_DWORD *)v7 + 332) |= 0x800u;
        USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, (__int64)(v7 + 304), (__int64)v7, 1953657939, 0);
        KeResetEvent((PRKEVENT)(v7 + 332));
      }
    }
    goto LABEL_139;
  }
  v83 = MPf_PreStartController(v7);
  v84 = USBPORT_MiniportStatus_TO_NtStatus(v83);
  v86 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v29 = v84;
  if ( *((_QWORD *)v86 + 5) )
  {
    v87 = _InterlockedDecrement(v86 + 6);
    v88 = *((_QWORD *)v86 + 5);
    v89 = 32LL * ((unsigned int)v87 & v86[8]);
    *(_DWORD *)(v89 + v88) = 1397780589;
    *(_QWORD *)(v89 + v88 + 8) = v85;
    *(_QWORD *)(v89 + v88 + 16) = v29;
    *(_QWORD *)(v89 + v88 + 24) = 0LL;
  }
  if ( (int)v29 < 0 && (_DWORD)v85 != -1073741822 )
    goto LABEL_139;
  MPf_GetHcCapabilities((__int64)v7);
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  *((_DWORD *)v7 + 531) = 3;
  DeviceDescription.Version = 3;
  *(_WORD *)&DeviceDescription.Master = 257;
  DeviceDescription.InterfaceType = PCIBus;
  *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
  DeviceDescription.MaximumLength = -1;
  *((_DWORD *)v7 + 538) = -1;
  if ( *((_DWORD *)v7 + 577) )
  {
    DeviceDescription.Dma64BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 64;
  }
  else
  {
    DeviceDescription.Dma32BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 32;
  }
  DmaAdapter = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v7 + 128), &DeviceDescription, (PULONG)v7 + 538);
  *((_QWORD *)v7 + 268) = DmaAdapter;
  if ( !DmaAdapter )
  {
    if ( *((_BYTE *)v7 + 5776)
      || (*((_DWORD *)v7 + 531) = 0,
          DeviceDescription.Version = 0,
          v91 = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v7 + 128), &DeviceDescription, (PULONG)v7 + 538),
          (*((_QWORD *)v7 + 268) = v91) == 0LL) )
    {
LABEL_119:
      LODWORD(v29) = -1073741670;
      goto LABEL_139;
    }
  }
  v92 = v7 + 1068;
  if ( *((_DWORD *)v7 + 531) < 3u )
  {
    *((_DWORD *)v7 + 530) = 0;
    memset(&DeviceDescription, 0, sizeof(DeviceDescription));
    DeviceDescription.Version = *((_DWORD *)v7 + 531);
    *(_WORD *)&DeviceDescription.Master = 257;
    DeviceDescription.Dma32BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 32;
    DeviceDescription.InterfaceType = PCIBus;
    *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
    DeviceDescription.MaximumLength = 0;
    v93 = (_DEVICE_OBJECT *)*((_QWORD *)v7 + 128);
    *v92 = -1;
    v94 = IoGetDmaAdapter(v93, &DeviceDescription, (PULONG)v7 + 534);
    *((_QWORD *)v7 + 266) = v94;
    if ( !v94 )
      goto LABEL_119;
  }
  else
  {
    *((_DWORD *)v7 + 530) = 1;
    *((_QWORD *)v7 + 266) = 0LL;
    *v92 = -1;
  }
  if ( (*a2 & 4) != 0 )
  {
    memset(&Parameters, 0, sizeof(Parameters));
    *((_DWORD *)v7 + 332) |= 1u;
    *((_DWORD *)v7 + 470) = 0;
    USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, (__int64)(v7 + 2920), (__int64)v7, 1683116873, 0);
    v95 = *((_BYTE *)a2 + 12);
    Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v7 + 128);
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)USBPORT_InterruptService;
    Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
    Parameters.FullySpecified.Vector = a2[2];
    Parameters.FullySpecified.InterruptMode = a2[7];
    v96 = *((_QWORD *)a2 + 2);
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v95;
    Parameters.FullySpecified.Irql = v95;
    Parameters.FullySpecified.ProcessorEnableMask = v96;
    Parameters.Version = 1;
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v7 + 944);
    *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceObject;
    v97 = IoConnectInterruptEx(&Parameters);
    v98 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
    v29 = v97;
    if ( *((_QWORD *)v98 + 5) )
    {
      v99 = _InterlockedExchangeAdd(v98 + 6, 0xFFFFFFFF);
      v100 = *((_DWORD *)v98 + 8);
      v101 = *((_QWORD *)v98 + 5);
      v102 = 32LL * ((v99 - 1) & v100);
      *(_DWORD *)(v102 + v101) = 1766018889;
      *(_QWORD *)(v102 + v101 + 8) = 0LL;
      *(_QWORD *)(v102 + v101 + 16) = 0LL;
      *(_QWORD *)(v102 + v101 + 24) = v29;
    }
    if ( (v29 & 0xC0000000) == 0xC0000000 )
    {
      *((_DWORD *)v7 + 332) &= ~1u;
      *((_QWORD *)a2 + 4) = 0LL;
      USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)v7 + 730, 1);
      goto LABEL_139;
    }
    *((_QWORD *)a2 + 4) = *((_QWORD *)v7 + 236);
  }
  LODWORD(v29) = USBPORT_AllocateControllerCommonBuffers((__int64)DeviceObject, (__int64)a2);
  if ( (v29 & 0xC0000000) != 0xC0000000 )
    goto LABEL_130;
LABEL_139:
  v115 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v115 + 5) )
  {
    v116 = _InterlockedExchangeAdd(v115 + 6, 0xFFFFFFFF);
    v117 = *((_DWORD *)v115 + 8);
    v118 = *((_QWORD *)v115 + 5);
    v119 = 32LL * ((v116 - 1) & v117);
    *(_DWORD *)(v119 + v118) = 1012159059;
    *(_QWORD *)(v119 + v118 + 8) = (int)v29;
    *(_QWORD *)(v119 + v118 + 16) = 0LL;
    *(_QWORD *)(v119 + v118 + 24) = 0LL;
  }
  return (unsigned int)v29;
}
