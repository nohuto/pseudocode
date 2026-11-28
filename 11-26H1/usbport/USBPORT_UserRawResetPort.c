/*
 * XREFs of USBPORT_UserRawResetPort @ 0x180041C34
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1800082D8 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_EtwWriteHcData1 @ 0x18000DA60 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x1800288DC (USBPORT_Wait.c)
 *     USBPORT_EtwWriteHcData2 @ 0x18003FA38 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_Check_DCA_Enabled @ 0x180040750 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_ValidateRootPortApi @ 0x180042758 (USBPORT_ValidateRootPortApi.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall USBPORT_UserRawResetPort(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  ULONG_PTR v4; // r14
  __int64 v9; // r8
  __int64 v10; // rcx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // rbx
  KIRQL v17; // bl
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  signed __int32 v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  KIRQL v26; // bl
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  signed __int32 v31; // eax
  unsigned int v32; // edx
  __int64 v33; // rdx
  __int64 v34; // rcx
  signed __int32 v35; // eax
  unsigned int v36; // edx
  __int64 v37; // rcx
  __int64 v38; // rdx
  KIRQL v39; // bl
  __int64 v40; // r8
  __int64 v41; // rcx
  signed __int32 v42; // eax
  unsigned int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rcx
  signed __int32 v48; // eax
  unsigned int v49; // edx
  __int64 v50; // rcx
  __int64 v51; // rdx
  unsigned int v53; // [rsp+80h] [rbp+40h] BYREF
  int v54; // [rsp+90h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v10 = *(_QWORD *)(a1 + 64);
  v54 = 0;
  v53 = 0;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
    v12 = *(_DWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v10 + 40);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 1886614098;
    *(_QWORD *)(v14 + v13 + 8) = 0LL;
    *(_QWORD *)(v14 + v13 + 16) = 0LL;
    *(_QWORD *)(v14 + v13 + 24) = *a4;
  }
  USBPORT_EtwWriteHcData1(a1, &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_DISPATCH, v9, (__int64)a4, 2);
  if ( !(unsigned __int8)USBPORT_ValidateRootPortApi(a1, *a4) )
    goto LABEL_23;
  if ( !USBPORT_Check_DCA_Enabled(a1) )
  {
    v54 = 3;
    goto LABEL_24;
  }
  if ( !a2 || (v16 = *(int **)(a2 + 64), USBPORT_AssertSig((ULONG_PTR)v16, *v16, 0x4F445052u), v16[16] == 6) )
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 344LL))(*(_QWORD *)(v4 + 1088), *a4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v17);
    USBPORT_Wait(v18, 0x264u);
    USBPORT_GetRootHubPortStatus(v4, *a4, (int *)&v53);
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF);
      v22 = *(_DWORD *)(v20 + 32);
      v23 = *(_QWORD *)(v20 + 40);
      v24 = 32LL * ((v21 - 1) & v22);
      *(_DWORD *)(v24 + v23) = 829649490;
      *(_QWORD *)(v24 + v23 + 8) = 0LL;
      *(_QWORD *)(v24 + v23 + 16) = 0LL;
      *(_QWORD *)(v24 + v23 + 24) = v53;
    }
    USBPORT_EtwWriteHcData2(
      a1,
      &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS1,
      v19,
      (__int64)a4,
      2,
      (__int64)&v53);
    if ( (v53 & 1) != 0 )
    {
      USBPORT_Wait(v25, 0x64u);
      v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 336LL))(*(_QWORD *)(v4 + 1088), *a4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v26);
      v27 = 0;
      USBPORT_Wait(v28, 0x32u);
      USBPORT_GetRootHubPortStatus(v4, *a4, (int *)&v53);
      v30 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v30 + 40) )
      {
        v31 = _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 24), 0xFFFFFFFF);
        v32 = *(_DWORD *)(v30 + 32);
        v30 = *(_QWORD *)(v30 + 40);
        v33 = 32LL * ((v31 - 1) & v32);
        *(_DWORD *)(v33 + v30) = 846426706;
        *(_QWORD *)(v33 + v30 + 8) = 0LL;
        *(_QWORD *)(v33 + v30 + 16) = 0LL;
        *(_QWORD *)(v33 + v30 + 24) = v53;
      }
      while ( (v53 & 0x100000) == 0 && v27 < 0x14 )
      {
        ++v27;
        USBPORT_Wait(v30, 5u);
        USBPORT_GetRootHubPortStatus(v4, *a4, (int *)&v53);
      }
      v34 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v34 + 40) )
      {
        v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 24), 0xFFFFFFFF);
        v36 = *(_DWORD *)(v34 + 32);
        v37 = *(_QWORD *)(v34 + 40);
        v38 = 32LL * ((v35 - 1) & v36);
        *(_DWORD *)(v38 + v37) = 863203922;
        *(_QWORD *)(v38 + v37 + 8) = 0LL;
        *(_QWORD *)(v38 + v37 + 16) = v27;
        *(_QWORD *)(v38 + v37 + 24) = v53;
      }
      USBPORT_EtwWriteHcData2(
        a1,
        &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS2,
        v29,
        (__int64)a4,
        2,
        (__int64)&v53);
      if ( (v53 & 0x100000) != 0 )
      {
        v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 408LL))(*(_QWORD *)(v4 + 1088), *a4);
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v39);
        USBPORT_GetRootHubPortStatus(v4, *a4, (int *)&v53);
        v41 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v41 + 40) )
        {
          v42 = _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 24), 0xFFFFFFFF);
          v43 = *(_DWORD *)(v41 + 32);
          v44 = *(_QWORD *)(v41 + 40);
          v45 = 32LL * ((v42 - 1) & v43);
          *(_DWORD *)(v45 + v44) = 879981138;
          *(_QWORD *)(v45 + v44 + 8) = 0LL;
          *(_QWORD *)(v45 + v44 + 16) = 0LL;
          *(_QWORD *)(v45 + v44 + 24) = v53;
        }
        USBPORT_EtwWriteHcData2(
          a1,
          &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS3,
          v40,
          (__int64)a4,
          2,
          (__int64)&v53);
        USBPORT_Wait(v46, 0xAu);
      }
    }
    else
    {
      v54 = 10;
    }
  }
  else
  {
LABEL_23:
    v54 = 5;
  }
LABEL_24:
  a4[1] = v53;
  v47 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v47 + 40) )
  {
    v48 = _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 24), 0xFFFFFFFF);
    v49 = *(_DWORD *)(v47 + 32);
    v50 = *(_QWORD *)(v47 + 40);
    v51 = 32LL * ((v48 - 1) & v49);
    *(_DWORD *)(v51 + v50) = 1047753298;
    *(_QWORD *)(v51 + v50 + 8) = 0LL;
    *(_QWORD *)(v51 + v50 + 16) = v53;
    *(_QWORD *)(v51 + v50 + 24) = v54;
  }
  *(_DWORD *)(a3 + 4) = v54;
  return USBPORT_EtwWriteHcData2(
           a1,
           &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_COMPLETE,
           v15,
           (__int64)a4,
           2,
           (__int64)&v54);
}
