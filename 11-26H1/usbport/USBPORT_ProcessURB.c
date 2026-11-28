/*
 * XREFs of USBPORT_ProcessURB @ 0x180018F20
 * Callers:
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180023090 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     UsbFreeToLookaside @ 0x180018DE0 (UsbFreeToLookaside.c)
 *     USBPORT_LockBufferPagesInUrbForDMA @ 0x180018E84 (USBPORT_LockBufferPagesInUrbForDMA.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_DetectActiveUrb @ 0x18001A6D0 (USBPORT_Core_DetectActiveUrb.c)
 *     USBPORT_Core_AllocTransferEx @ 0x18001A950 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ValidatePipeHandle @ 0x180023010 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x180023390 (USBPORT_Core_UnlinkTransfer.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1800338B8 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x18003FB10 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x18003FCB4 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_SelectConfiguration @ 0x180042E70 (USBPORT_SelectConfiguration.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, _QWORD *a2, _IRP *a3, ULONG_PTR a4, void *a5)
{
  __int64 v6; // rbx
  ULONG_PTR v8; // rsi
  ULONG_PTR v9; // r13
  _DWORD *v10; // rax
  int ActivityIdIrp; // eax
  bool v12; // sf
  const GUID *v13; // r8
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG_PTR v20; // r14
  __int16 v21; // ax
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // rdi
  ULONG_PTR v25; // r12
  KSPIN_LOCK *v26; // r13
  KIRQL v27; // cl
  __int64 v28; // rax
  signed __int32 v29; // ecx
  unsigned int v30; // edx
  __int64 v31; // rax
  __int64 v32; // rdx
  _QWORD **v33; // rdi
  _QWORD *v34; // rdx
  _QWORD *v35; // rax
  __int64 Pool2; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  signed __int32 v41; // eax
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // r8
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  ULONG_PTR v47; // rax
  ULONG_PTR v48; // r11
  __int64 v49; // rdi
  int v50; // eax
  __int64 v51; // r11
  void *v52; // r9
  int v53; // eax
  int v54; // eax
  unsigned int v55; // eax
  ULONG_PTR v56; // rdi
  int v57; // eax
  ULONG_PTR v58; // rdi
  __int64 v59; // rdx
  __int64 v60; // rdx
  int v61; // eax
  __int64 v62; // rdx
  signed __int32 v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rsi
  __int64 v67; // rdx
  ULONG v69; // edx
  PMDL Mdl; // rax
  ULONG_PTR v71; // r8
  __int64 v72; // rdx
  signed __int32 v73; // r12d
  __int64 v74; // rdx
  PIRP v75; // rbx
  _QWORD *v76; // rdi
  ULONG_PTR v77; // rax
  int v78; // eax
  __int64 v79; // r8
  __int64 v80; // rdx
  ULONG_PTR v81; // rbx
  __int64 v82; // r11
  void *v83; // r9
  __int64 v84; // r8
  __int64 v85; // r8
  __int64 v86; // r8
  __int64 v87; // r8
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  signed __int32 v92; // eax
  __int64 v93; // rdx
  __int64 v94; // r11
  char v95; // cl
  int v96; // eax
  __int64 v97; // r11
  __int64 v98; // rcx
  __int64 v99; // r10
  __int64 v100; // rdx
  __int64 v101; // r9
  int v102; // eax
  __int64 v103; // r8
  __int64 v104; // rdx
  __int64 v105; // rdx
  __int64 v106; // rdx
  int v107; // eax
  void *v108; // r8
  __int64 v109; // rdx
  signed __int32 v110; // eax
  __int64 v111; // rdx
  __int64 v112; // rax
  ULONG_PTR v113; // r11
  __int64 v114; // rbx
  __int64 v115; // r14
  ULONG_PTR v116; // rdi
  __int64 v117; // rcx
  unsigned int v118; // eax
  __int64 v119; // rcx
  int v120; // eax
  __int64 v121; // rcx
  int v122; // r8d
  const wchar_t *v123; // r9
  const wchar_t *v124; // rcx
  __int64 v125; // rax
  int v126; // ecx
  unsigned __int16 v127; // dx
  PIRP Irp; // [rsp+20h] [rbp-E0h]
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-A0h] BYREF
  int v130; // [rsp+68h] [rbp-98h]
  unsigned __int16 v131; // [rsp+6Ch] [rbp-94h]
  ULONG_PTR v132; // [rsp+70h] [rbp-90h]
  PIRP v133; // [rsp+78h] [rbp-88h] BYREF
  KIRQL v134; // [rsp+80h] [rbp-80h]
  LPCGUID ActivityId; // [rsp+88h] [rbp-78h]
  int v136; // [rsp+90h] [rbp-70h]
  ULONG_PTR v137; // [rsp+98h] [rbp-68h]
  _DWORD *v138; // [rsp+A0h] [rbp-60h]
  PVOID P[2]; // [rsp+A8h] [rbp-58h]
  __int64 v140; // [rsp+B8h] [rbp-48h]
  __int64 TimeStampInMicroSeconds; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v142; // [rsp+C8h] [rbp-38h]
  __int64 v143; // [rsp+D0h] [rbp-30h]
  __int128 v144; // [rsp+D8h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-10h] BYREF
  ULONG_PTR v146; // [rsp+100h] [rbp+0h]
  __int64 v147; // [rsp+108h] [rbp+8h]
  ULONG_PTR v148; // [rsp+110h] [rbp+10h]
  __int64 v149; // [rsp+118h] [rbp+18h]
  ULONG_PTR v150; // [rsp+120h] [rbp+20h]
  __int64 v151; // [rsp+128h] [rbp+28h]
  PIRP *v152; // [rsp+130h] [rbp+30h]
  __int64 v153; // [rsp+138h] [rbp+38h]
  ULONG_PTR *p_BugCheckParameter4; // [rsp+140h] [rbp+40h]
  __int64 v155; // [rsp+148h] [rbp+48h]
  ULONG_PTR v156; // [rsp+150h] [rbp+50h]
  __int64 v157; // [rsp+158h] [rbp+58h]

  BugCheckParameter4 = a4;
  P[0] = a5;
  v6 = 0LL;
  LOBYTE(v136) = 0;
  v133 = a3;
  v8 = 0LL;
  v137 = 0LL;
  v9 = 0LL;
  v132 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v144 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v10 = (_DWORD *)a2[8];
  v138 = v10;
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v10, 0x4F444648uLL, 0LL);
  v130 = 0;
  if ( g_IoGetActivityIdIrp )
    ActivityIdIrp = g_IoGetActivityIdIrp(v133, &v144);
  else
    ActivityIdIrp = -1073741275;
  v12 = ActivityIdIrp < 0;
  v13 = (const GUID *)&v144;
  v14 = BugCheckParameter4;
  if ( v12 )
    v13 = 0LL;
  ActivityId = v13;
  if ( *(_WORD *)BugCheckParameter4 < 0x18u )
  {
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v13,
      &v133,
      8,
      &BugCheckParameter4,
      8,
      BugCheckParameter4,
      24);
    v14 = BugCheckParameter4;
    v13 = ActivityId;
  }
  *(_DWORD *)(v14 + 4) = 0;
  v15 = BugCheckParameter4;
  v16 = a2[8];
  v17 = *(unsigned __int16 *)(BugCheckParameter4 + 2);
  v131 = *(_WORD *)(BugCheckParameter4 + 2);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v18 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32))
        + *(_QWORD *)(v16 + 40);
    v19 = (unsigned int)v17;
    *(_DWORD *)v18 = 1112692080;
    *(_QWORD *)(v18 + 8) = BugCheckParameter4;
    *(_QWORD *)(v18 + 16) = v133;
    *(_QWORD *)(v18 + 24) = (unsigned int)v17;
    v15 = BugCheckParameter4;
  }
  else
  {
    v19 = v17;
  }
  *(_DWORD *)(v15 + 16) = 0;
  if ( (unsigned int)v17 > 0x34 )
  {
    LODWORD(v49) = USBPORT_SetUSBDError(BugCheckParameter4, 2147484160LL, v13);
    v130 = v49;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION,
      v86,
      &v133,
      8,
      &BugCheckParameter4,
      8,
      BugCheckParameter4,
      24);
    v48 = 0LL;
    goto LABEL_82;
  }
  v20 = BugCheckParameter4;
  v140 = 24 * v19;
  v21 = *((_WORD *)&UrbDispatchTable + 12 * v19 + 4);
  if ( v21 && v21 != *(_WORD *)BugCheckParameter4 )
  {
    LODWORD(v49) = USBPORT_SetUSBDError(BugCheckParameter4, 2147484416LL, v13);
    v130 = v49;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v87,
      &v133,
      8,
      &BugCheckParameter4,
      8,
      BugCheckParameter4,
      24);
    LOWORD(v17) = v131;
    v48 = 0LL;
    goto LABEL_82;
  }
  v8 = *(_QWORD *)(BugCheckParameter4 + 8);
  if ( !v8 )
  {
    v77 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v77 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v77, 0x4F445052uLL, 0LL);
    *(_QWORD *)(BugCheckParameter4 + 8) = *(_QWORD *)(v77 + 1024);
    v20 = BugCheckParameter4;
    v8 = *(_QWORD *)(BugCheckParameter4 + 8);
  }
  v22 = a2[8];
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 1215718756;
    *(_QWORD *)(v23 + 8) = v8;
    *(_QWORD *)(v23 + 16) = BugCheckParameter4;
    *(_QWORD *)(v23 + 24) = 0LL;
    v20 = BugCheckParameter4;
  }
  v24 = a2[8];
  v25 = 0LL;
  if ( *(_DWORD *)v24 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v24, 0x4F444648uLL, 0LL);
  v26 = (KSPIN_LOCK *)(v24 + 4672);
  v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 4672));
  v134 = v27;
  v28 = a2[8];
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 24), 0xFFFFFFFF);
    v30 = *(_DWORD *)(v28 + 32);
    v31 = *(_QWORD *)(v28 + 40);
    v32 = (v29 - 1) & v30;
    v27 = v134;
    v32 *= 32LL;
    *(_DWORD *)(v32 + v31) = 1046768758;
    *(_QWORD *)(v32 + v31 + 8) = v8;
    *(_QWORD *)(v32 + v31 + 16) = 4LL;
    *(_QWORD *)(v32 + v31 + 24) = v20;
  }
  v33 = (_QWORD **)(v24 + 4640);
  v34 = *v33;
  do
  {
    if ( v34 == v33 || !v8 )
      goto LABEL_31;
    v35 = v34 - 20;
    v34 = (_QWORD *)*v34;
  }
  while ( v35 != (_QWORD *)v8 );
  v25 = v8;
  if ( (*(_DWORD *)(v8 + 20) & 4) == 0 )
  {
    KeReleaseSpinLock(v26, v27);
    goto LABEL_147;
  }
  if ( !v20 )
  {
LABEL_31:
    KeReleaseSpinLock(v26, v27);
    if ( v25 )
      goto LABEL_32;
LABEL_147:
    v88 = a2[8];
    if ( !*(_QWORD *)(v88 + 40) )
      goto LABEL_151;
    v89 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32);
    v90 = *(_QWORD *)(v88 + 40);
    v89 *= 32LL;
    *(_DWORD *)(v89 + v90) = 560229494;
    *(_QWORD *)(v89 + v90 + 8) = v8;
    *(_QWORD *)(v89 + v90 + 16) = 0LL;
    *(_QWORD *)(v89 + v90 + 24) = 0LL;
    v91 = a2[8];
    if ( *(_QWORD *)(v91 + 40) )
    {
      v92 = _InterlockedExchangeAdd((volatile signed __int32 *)(v91 + 24), 0xFFFFFFFF);
      v17 = v131;
      v93 = 32LL * ((unsigned int)(v92 - 1) & *(_DWORD *)(v91 + 32)) + *(_QWORD *)(v91 + 40);
      *(_DWORD *)v93 = 1112692001;
      *(_QWORD *)(v93 + 8) = BugCheckParameter4;
      *(_QWORD *)(v93 + 16) = v133;
      *(_QWORD *)(v93 + 24) = v17;
    }
    else
    {
LABEL_151:
      LOWORD(v17) = v131;
    }
    USBPORT_SetUSBDError(BugCheckParameter4, 3221254144LL, v39);
    v130 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      ActivityId,
      &v133,
      8,
      &BugCheckParameter4,
      8,
      BugCheckParameter4,
      24);
    v9 = 0LL;
    v8 = 0LL;
    v48 = 0LL;
    goto LABEL_103;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 48));
  Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = v8;
    *(_DWORD *)Pool2 = 1383490884;
    *(_QWORD *)(Pool2 + 16) = v20;
    *(_DWORD *)(Pool2 + 4) = 1415737941;
    *(_BYTE *)(Pool2 + 48) = 1;
    v37 = (_QWORD *)(Pool2 + 32);
    v38 = *(_QWORD **)(v8 + 224);
    if ( *v38 != v8 + 216 )
      __fastfail(3u);
    *v37 = v8 + 216;
    v37[1] = v38;
    *v38 = v37;
    *(_QWORD *)(v8 + 224) = v37;
  }
  else
  {
    ++*(_DWORD *)(v8 + 232);
  }
  KeReleaseSpinLock(v26, v134);
LABEL_32:
  if ( (v138[333] & 4) != 0 || (v138[419] & 0x40) != 0 )
  {
    v109 = a2[8];
    if ( *(_QWORD *)(v109 + 40) )
    {
      v110 = _InterlockedExchangeAdd((volatile signed __int32 *)(v109 + 24), 0xFFFFFFFF);
      v17 = v131;
      v111 = 32LL * ((unsigned int)(v110 - 1) & *(_DWORD *)(v109 + 32)) + *(_QWORD *)(v109 + 40);
      *(_DWORD *)v111 = 1917998369;
      *(_QWORD *)(v111 + 8) = BugCheckParameter4;
      *(_QWORD *)(v111 + 16) = v133;
      *(_QWORD *)(v111 + 24) = v17;
    }
    else
    {
      LOWORD(v17) = v131;
    }
    USBPORT_SetUSBDError(BugCheckParameter4, 3221254144LL, v39);
    v130 = -1073741810;
    USBPORT_EtwWriteHcDeviceData3(a2, v8, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND, ActivityId, &v133);
    v48 = 0LL;
    v9 = 0LL;
    goto LABEL_103;
  }
  v40 = a2[8];
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 24), 0xFFFFFFFF);
    v17 = v131;
    v42 = 32LL * ((unsigned int)(v41 - 1) & *(_DWORD *)(v40 + 32)) + *(_QWORD *)(v40 + 40);
    *(_DWORD *)v42 = 1112692068;
    *(_QWORD *)(v42 + 8) = BugCheckParameter4;
    *(_QWORD *)(v42 + 16) = v133;
    *(_QWORD *)(v42 + 24) = v17;
  }
  else
  {
    LOWORD(v17) = v131;
  }
  v43 = *(_DWORD *)((char *)&UrbDispatchTable + v140 + 16);
  if ( (v43 & 1) == 0 )
  {
    if ( (v43 & 0x40) != 0 )
    {
      v6 = *(_QWORD *)(BugCheckParameter4 + 24);
      if ( (unsigned __int8)USBPORT_ValidatePipeHandle(v8) )
      {
        if ( (*(_DWORD *)(v6 + 12) & 2) == 0 )
        {
          v132 = USBPORT_EndpointFromHandle(*(_QWORD *)(v6 + 24));
          v58 = v132;
          USBPORT_AssertSig(v132, *(_DWORD *)(v132 + 16), 0x50456368u);
          if ( (*(_DWORD *)(v58 + 32) & 2) != 0 )
          {
            LODWORD(v49) = USBPORT_SetUSBDError(BugCheckParameter4, 0LL, v85);
            v130 = v49;
            USBPORT_EtwWriteHcDeviceData3(
              a2,
              v8,
              &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
              ActivityId,
              &v133);
            v9 = v137;
            goto LABEL_61;
          }
          v9 = v137;
          goto LABEL_78;
        }
        v107 = USBPORT_SetUSBDError(BugCheckParameter4, 0LL, v84);
        v108 = &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST;
      }
      else
      {
        v107 = USBPORT_SetUSBDError(BugCheckParameter4, 2147485184LL, v84);
        v108 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE;
      }
      LODWORD(v49) = v107;
      v130 = v107;
      USBPORT_EtwWriteHcDeviceData3(a2, v8, v108, ActivityId, &v133);
      v9 = v137;
      v48 = v137;
      goto LABEL_82;
    }
    v9 = 0LL;
    v58 = 0LL;
LABEL_78:
    USBPORT_Core_DetectActiveUrb(a2, (ULONG_PTR)v133, BugCheckParameter4);
    v59 = a2[8];
    if ( *(_QWORD *)(v59 + 40) )
    {
      v60 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32))
          + *(_QWORD *)(v59 + 40);
      *(_QWORD *)(v60 + 8) = 0LL;
      *(_QWORD *)(v60 + 16) = (unsigned __int16)v17;
      *(_DWORD *)v60 = 1046639189;
      *(_QWORD *)(v60 + 24) = v133;
    }
    v61 = ((__int64 (__fastcall *)(_QWORD *, PIRP, ULONG_PTR, ULONG_PTR, __int64, ULONG_PTR, LPCGUID))*(&UrbDispatchTable + 3 * (unsigned __int16)v17))(
            a2,
            v133,
            BugCheckParameter4,
            v8,
            v6,
            v58,
            ActivityId);
    v62 = a2[8];
    v48 = v132;
    v130 = v61;
    if ( *(_QWORD *)(v62 + 40) )
    {
      v63 = _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 24), 0xFFFFFFFF);
      v49 = v130;
      v64 = 32LL * ((unsigned int)(v63 - 1) & *(_DWORD *)(v62 + 32)) + *(_QWORD *)(v62 + 40);
      *(_QWORD *)(v64 + 16) = (unsigned __int16)v17;
      *(_QWORD *)(v64 + 24) = 0LL;
      *(_DWORD *)v64 = 1013084757;
      *(_QWORD *)(v64 + 8) = v49;
    }
    else
    {
      LODWORD(v49) = v61;
    }
    goto LABEL_82;
  }
  v9 = BugCheckParameter4;
  if ( (v43 & 4) != 0 )
  {
    *(_QWORD *)(BugCheckParameter4 + 24) = v8 + 80;
    _InterlockedOr((volatile signed __int32 *)(v9 + 32), 8u);
  }
  if ( (*(_DWORD *)(v9 + 32) & 8) != 0 && ((_WORD)v17 == 8 || (_WORD)v17 == 50) )
    *(_QWORD *)(v9 + 24) = v8 + 80;
  if ( *(_QWORD *)(v9 + 56) && (_WORD)v17 != 50 )
  {
    LODWORD(v49) = USBPORT_SetUSBDError(v9, 2147484416LL, v39);
    v130 = v49;
    USBPORT_EtwWriteHcDeviceData3(a2, v8, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK, ActivityId, &v133);
    v48 = 0LL;
    goto LABEL_82;
  }
  v44 = 0LL;
  *(_QWORD *)(v9 + 64) = 0LL;
  if ( (*(_DWORD *)(&UrbDispatchTable + 3 * (unsigned __int16)v17 + 2) & 8) != 0 )
  {
    *(_QWORD *)(v9 + 40) = 0LL;
    *(_QWORD *)(v9 + 48) = 0LL;
    *(_DWORD *)(v9 + 36) = 0;
  }
  v6 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)v8 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x48766544uLL, 0LL);
  v45 = (_QWORD *)(v8 + 176);
  if ( *(_QWORD *)(v8 + 176) != v8 + 176 )
    v45 = *(_QWORD **)(v8 + 176);
  do
  {
    if ( v45 == (_QWORD *)(v8 + 176) )
    {
      v130 = USBPORT_SetUSBDError(v9, 2147485184LL, 0LL);
      USBPORT_EtwWriteHcDeviceData3(a2, v8, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE, ActivityId, &v133);
      LODWORD(v49) = v130;
      goto LABEL_61;
    }
    v46 = v45 - 4;
    v45 = (_QWORD *)*v45;
  }
  while ( v46 != (_QWORD *)v6 );
  if ( (*(_DWORD *)(v6 + 12) & 2) != 0 )
  {
    LODWORD(v49) = USBPORT_SetUSBDError(v9, 2147484416LL, 0LL);
    v130 = v49;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v8,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE,
      ActivityId,
      &v133);
    goto LABEL_61;
  }
  v47 = *(_QWORD *)(v6 + 24);
  if ( *(_DWORD *)(v47 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v47, 0x66725045uLL, 0LL);
  v48 = *(_QWORD *)(v47 + 24);
  v132 = v48;
  if ( *(_DWORD *)(v48 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v48, 0x50456368uLL, 0LL);
  if ( (_WORD)v17 == 9 )
  {
    v53 = *(_DWORD *)(v48 + 444);
    if ( v53 == 2 || v53 == 3 )
    {
      LODWORD(v49) = v130;
    }
    else
    {
      LODWORD(v49) = USBPORT_SetUSBDError(v9, 2147485184LL, 0LL);
      v130 = v49;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        a2,
        v8,
        v97,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
        ActivityId,
        &v133);
      v48 = v132;
    }
    v54 = *(_DWORD *)(v48 + 444);
    if ( v54 == 2 )
    {
      if ( *(_DWORD *)(v9 + 36) <= 0x400000u )
        goto LABEL_66;
    }
    else if ( v54 != 3 || *(_DWORD *)(v9 + 36) <= 0x400000u )
    {
      goto LABEL_66;
    }
    v50 = USBPORT_SetUSBDError(v9, 2147484416LL, v44);
    v52 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH;
    goto LABEL_101;
  }
  if ( (_WORD)v17 != 50 )
  {
    if ( (_WORD)v17 == 10 )
    {
      if ( !*(_DWORD *)(v48 + 444) )
        goto LABEL_67;
      v50 = USBPORT_SetUSBDError(v9, 2147485184LL, 0LL);
      v52 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT;
      goto LABEL_101;
    }
    if ( (_WORD)v17 != 8 )
      goto LABEL_67;
  }
  if ( *(_DWORD *)(v48 + 444) == 1 )
  {
    LODWORD(v49) = v130;
  }
  else
  {
    LODWORD(v49) = USBPORT_SetUSBDError(v9, 2147485184LL, 0LL);
    v130 = v49;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a2,
      v8,
      v94,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
      ActivityId,
      &v133);
    v48 = v132;
  }
  if ( (*(_DWORD *)(v8 + 152) & 0x80u) != 0 )
  {
    v95 = *(_BYTE *)(v9 + 128);
    if ( (v95 & 3) == 0
      && (v95 & 0x60) == 0x40
      && v95 < 0
      && *(_BYTE *)(v9 + 129) == *(_BYTE *)(v8 + 528)
      && !*(_WORD *)(v9 + 130) )
    {
      v96 = (unsigned __int8)v136;
      if ( *(_WORD *)(v9 + 132) == 7 )
        v96 = 1;
      v136 = v96;
    }
  }
  if ( *(_DWORD *)(v9 + 36) > 0x10000u )
  {
    v50 = USBPORT_SetUSBDError(v9, 2147484416LL, v44);
    v52 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
LABEL_101:
    LODWORD(v49) = v50;
    v130 = v50;
    USBPORT_EtwWriteHcDeviceEndpointData3(a2, v8, v51, v52, ActivityId, &v133);
    v48 = v132;
  }
LABEL_66:
  if ( (int)v49 < 0 )
    goto LABEL_82;
LABEL_67:
  v55 = *(_DWORD *)(v9 + 36);
  if ( v55 )
  {
    if ( !*(_QWORD *)(v9 + 40) && !*(_QWORD *)(v9 + 48) )
    {
      LODWORD(v49) = USBPORT_SetUSBDError(v9, 2147484416LL, v44);
      v130 = v49;
      v83 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL;
      Irp = (PIRP)ActivityId;
      goto LABEL_127;
    }
  }
  else if ( *(_QWORD *)(v9 + 48) )
  {
    LODWORD(v49) = USBPORT_SetUSBDError(v9, 2147484416LL, v44);
    v130 = v49;
    v83 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL;
    Irp = (PIRP)ActivityId;
LABEL_127:
    USBPORT_EtwWriteHcDeviceEndpointData3(a2, v8, v82, v83, Irp, &v133);
LABEL_61:
    v48 = v132;
    goto LABEL_82;
  }
  if ( *(_DWORD *)(v48 + 444) == 1 && ((_BYTE)v136 == 1 && v55 > 0x10000 || v55 > *(_DWORD *)(v48 + 476)) )
  {
    LODWORD(v49) = USBPORT_SetUSBDError(v9, 2147484416LL, v44);
    v130 = v49;
    v83 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
    Irp = (PIRP)ActivityId;
    goto LABEL_127;
  }
  v56 = BugCheckParameter4;
  *(_DWORD *)(BugCheckParameter4 + 16) &= 0xFFFFFF7D;
  if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v56 + 48) && *(_QWORD *)(v56 + 40) && *(_DWORD *)(v56 + 36) )
    USBPORT_LockBufferPagesInUrbForDMA(v56);
  if ( !*(_QWORD *)(v9 + 48) )
  {
    v69 = *(_DWORD *)(v9 + 36);
    if ( v69 )
    {
      Mdl = IoAllocateMdl(*(PVOID *)(v9 + 40), v69, 0, 0, 0LL);
      v71 = v132;
      *(_QWORD *)(v9 + 48) = Mdl;
      if ( !Mdl )
      {
        if ( (*(_DWORD *)(v9 + 32) & 0x10) != 0 )
        {
          v98 = *(_QWORD *)(v71 + 696);
          if ( !v98
            || *(_DWORD *)(v9 + 36) > *(_DWORD *)v98
            || _InterlockedCompareExchange((volatile signed __int32 *)(v98 + 4), 1, 0) )
          {
            v99 = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v71 + 696) + 16LL) = KeGetCurrentThread();
            v99 = *(_QWORD *)(*(_QWORD *)(v71 + 696) + 8LL);
          }
          *(_QWORD *)(v9 + 48) = v99;
          if ( v99 )
          {
            v100 = *(_QWORD *)(v9 + 40);
            v101 = *(unsigned int *)(v9 + 36);
            *(_QWORD *)v99 = 0LL;
            *(_WORD *)(v99 + 10) = 0;
            *(_DWORD *)(v99 + 40) = v101;
            *(_QWORD *)(v99 + 32) = v100 & 0xFFFFFFFFFFFFF000uLL;
            *(_WORD *)(v99 + 8) = 8 * ((((unsigned __int64)(v100 & 0xFFF) + v101 + 4095) >> 12) + 6);
            *(_DWORD *)(v99 + 44) = v100 & 0xFFF;
            v71 = v132;
          }
        }
        else
        {
          *(_QWORD *)(v9 + 48) = 0LL;
        }
      }
      if ( !*(_QWORD *)(v9 + 48) )
      {
        v102 = USBPORT_SetUSBDError(v9, 3221229568LL, v71);
        v104 = a2[8];
        LODWORD(v49) = v102;
        v130 = v102;
        if ( *(_QWORD *)(v104 + 40) )
        {
          v105 = 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v104 + 24)) & *(_DWORD *)(v104 + 32))
               + *(_QWORD *)(v104 + 40);
          *(_DWORD *)v105 = 1061311061;
          *(_QWORD *)(v105 + 8) = BugCheckParameter4;
          *(_QWORD *)(v105 + 16) = v133;
          *(_QWORD *)(v105 + 24) = (unsigned __int16)v17;
        }
        USBPORT_EtwWriteHcDeviceEndpointData3(
          a2,
          v8,
          v103,
          &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
          ActivityId,
          &v133);
        goto LABEL_61;
      }
      _InterlockedOr((volatile signed __int32 *)(v9 + 16), 2u);
      MmBuildMdlForNonPagedPool(*(PMDL *)(v9 + 48));
    }
  }
  v57 = USBPORT_Core_AllocTransferEx((_DWORD)a2, v9, v8, (_DWORD)v133, 0LL, 0, 0LL, 0LL);
  if ( v57 >= 0 )
  {
    v58 = v132;
    goto LABEL_78;
  }
  v78 = USBPORT_SetUSBDError(v9, (unsigned int)v57, v57);
  v80 = a2[8];
  LODWORD(v49) = v78;
  v130 = v78;
  if ( *(_QWORD *)(v80 + 40) )
  {
    v106 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32))
         + *(_QWORD *)(v80 + 40);
    *(_DWORD *)v106 = 557994581;
    *(_QWORD *)(v106 + 8) = BugCheckParameter4;
    *(_QWORD *)(v106 + 16) = v79;
    *(_QWORD *)(v106 + 24) = v78;
  }
  v81 = BugCheckParameter4;
  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE) )
    goto LABEL_61;
  UserData.Ptr = a2[8] + 5984LL;
  v146 = v8 + 480;
  v148 = v132 + 604;
  v150 = v132 + 628;
  v152 = &v133;
  p_BugCheckParameter4 = &BugCheckParameter4;
  *(_QWORD *)&UserData.Size = 20LL;
  v147 = 48LL;
  v149 = 24LL;
  v151 = 7LL;
  v153 = 8LL;
  v155 = 8LL;
  v156 = v81;
  v157 = 24LL;
  EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE, ActivityId, 7u, &UserData);
  v48 = v132;
LABEL_82:
  if ( (_DWORD)v49 == 259 )
  {
    v65 = a2[8];
    LODWORD(v66) = v130;
    if ( *(_QWORD *)(v65 + 40) )
    {
      v67 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32))
          + *(_QWORD *)(v65 + 40);
      *(_DWORD *)v67 = 1112692048;
      *(_QWORD *)(v67 + 8) = BugCheckParameter4;
      *(_QWORD *)(v67 + 16) = v133;
      *(_QWORD *)(v67 + 24) = (unsigned __int16)v17;
    }
    goto LABEL_85;
  }
LABEL_103:
  if ( (*(_DWORD *)(BugCheckParameter4 + 16) & 0x20) != 0 )
  {
    v112 = USBPORT_Core_UnlinkTransfer(a2, BugCheckParameter4, *(_QWORD *)(BugCheckParameter4 + 64));
    v114 = v112;
    v115 = *(_QWORD *)(v112 + 880);
    v116 = *(_QWORD *)(v112 + 440);
    if ( v115 )
    {
      v117 = *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v112 + 440)) + 696);
      if ( v117 && *(_QWORD *)(v117 + 56) == v115 )
      {
        v113 = v132;
        v115 = 0LL;
        *(_DWORD *)(v117 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v114 + 880));
        v113 = v132;
        v115 = 0LL;
        *(_QWORD *)(v114 + 880) = 0LL;
      }
    }
    if ( *(_BYTE *)(v114 + 69) )
    {
      if ( !*(_DWORD *)(v113 + 448) || *(_DWORD *)(v113 + 444) == 1 )
      {
        v118 = *(_DWORD *)(v114 + 196);
        if ( v118 )
          memmove(*(void **)(v114 + 96), *(const void **)(v114 + 72), v118);
      }
      IoFreeMdl(*(PMDL *)(v114 + 80));
      ExFreePoolWithTag(*(PVOID *)(v114 + 72), 0);
      v113 = v132;
      *(_QWORD *)(v114 + 384) = *(_QWORD *)(v114 + 88);
      *(_QWORD *)(v114 + 80) = v115;
      *(_QWORD *)(v114 + 96) = v115;
      *(_QWORD *)(v114 + 88) = v115;
      *(_BYTE *)(v114 + 69) = 0;
    }
    if ( *((_BYTE *)v138 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v114, v113);
    v119 = *(_QWORD *)(USBPORT_EndpointFromHandle(v116) + 696);
    if ( v119 && *(_QWORD *)(v119 + 32) == v114 )
    {
      *(_DWORD *)(v119 + 24) = v115;
      USBPORT_DereferenceEndpoint(a2, v116);
    }
    else
    {
      USBPORT_DereferenceEndpoint(a2, v116);
      if ( v114 )
        UsbFreeToLookaside(v114);
    }
    LOWORD(v17) = v131;
    v48 = v132;
  }
  if ( v9 )
  {
    v120 = *(_DWORD *)(v9 + 16);
    if ( (v120 & 0x80u) != 0 )
    {
      MmUnlockPages(*(PMDL *)(v9 + 48));
      *(_DWORD *)(v9 + 16) &= ~0x80u;
      v120 = *(_DWORD *)(v9 + 16);
      v48 = v132;
    }
    if ( (v120 & 2) != 0 )
    {
      v121 = *(_QWORD *)(v48 + 696);
      if ( v121 && *(_QWORD *)(v121 + 8) == *(_QWORD *)(v9 + 48) )
        *(_DWORD *)(v121 + 4) = 0;
      else
        IoFreeMdl(*(PMDL *)(v9 + 48));
      *(_DWORD *)(v9 + 16) &= ~2u;
      *(_QWORD *)(v9 + 48) = 0LL;
    }
  }
  if ( v8 )
  {
    USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x48766544u);
    USBPORT_DereferenceDeviceHandle((__int64)a2, (char *)v8, BugCheckParameter4, 0x54627255u, 1);
  }
  v72 = a2[8];
  if ( *(_QWORD *)(v72 + 40) )
  {
    v73 = _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 24), 0xFFFFFFFF);
    v66 = v130;
    v74 = 32LL * ((unsigned int)(v73 - 1) & *(_DWORD *)(v72 + 32)) + *(_QWORD *)(v72 + 40);
    *(_DWORD *)v74 = 1920099669;
    *(_QWORD *)(v74 + 8) = v66;
    *(_QWORD *)(v74 + 16) = (unsigned __int16)v17;
    *(_QWORD *)(v74 + 24) = v133;
  }
  else
  {
    LODWORD(v66) = v130;
  }
  v75 = v133;
  v133->IoStatus.Information = 0LL;
  v76 = P[0];
  v75->IoStatus.Status = v66;
  if ( v76 )
  {
    USBPORT_Core_GetIoRequestFromObject(v76[2], (__int64)v75);
    USBPORT_Core_FreeIoRequest(v76);
  }
  IofCompleteRequest(v75, 0);
LABEL_85:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v142 = USBPort_GetTimeStampInMicroSeconds();
    v123 = L"PROCESS_URB";
    v143 = v142 - TimeStampInMicroSeconds;
    v124 = L"PROCESS_URB";
    v125 = 0x7FFFLL;
    *(_OWORD *)P = 0LL;
    do
    {
      if ( !*v124 )
        break;
      ++v124;
      --v125;
    }
    while ( v125 );
    v126 = -1073741811;
    if ( v125 )
    {
      v126 = 0;
      v127 = -2 - 2 * v125;
    }
    else
    {
      LODWORD(v123) = P[1];
      v127 = (unsigned __int16)P[0];
    }
    if ( v126 >= 0 )
      USBPORT_EtwWriteCodeExecutionTime((_DWORD)a2, (unsigned int)&TimeStampInMicroSeconds, v122, (_DWORD)v123, v127);
  }
  return (unsigned int)v66;
}
