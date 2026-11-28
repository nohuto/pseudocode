/*
 * XREFs of _UcxControllerCreate @ 0x14001E020
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_Init @ 0x14000BD98 (StateMachineEngine_Init.c)
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 *     Controller_SetIdStrings @ 0x14001D0EC (Controller_SetIdStrings.c)
 *     RtlStringCbCopyA @ 0x14001D878 (RtlStringCbCopyA.c)
 *     UcxControllerGetDeviceCapabilities @ 0x14001D9F8 (UcxControllerGetDeviceCapabilities.c)
 *     WPP_RECORDER_SF_PPPP @ 0x14001DCAC (WPP_RECORDER_SF_PPPP.c)
 *     Etw_UcxControllerCreate @ 0x140022E4C (Etw_UcxControllerCreate.c)
 *     Wmi_Create @ 0x140023598 (Wmi_Create.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memmove @ 0x140024900 (memmove.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall UcxControllerCreate(__int64 a1, __int64 a2, unsigned int *a3, __int128 *a4, KSPIN_LOCK *a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  int v19; // r9d
  __int128 *v20; // rdx
  unsigned __int64 v21; // rdi
  KSPIN_LOCK v22; // r15
  __int64 v23; // r14
  int DeviceCapabilities; // eax
  int v25; // r9d
  int v26; // ebx
  int v27; // edx
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned int v31; // eax
  int v32; // r12d
  int v33; // eax
  int v34; // eax
  int v35; // eax
  unsigned __int16 v36; // r9
  KIRQL v37; // al
  __int64 *v38; // r8
  __int64 v39; // rdx
  __int64 **v40; // r9
  __int64 v41; // rcx
  int CsqAcquireLock; // [rsp+20h] [rbp-E0h]
  char CsqReleaseLock; // [rsp+28h] [rbp-D8h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrp; // [rsp+30h] [rbp-D0h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrpa; // [rsp+30h] [rbp-D0h]
  _OWORD v47[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+70h] [rbp-90h]
  void *v49; // [rsp+80h] [rbp-80h]
  int v50; // [rsp+88h] [rbp-78h]
  _BYTE v51[40]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v53; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v55; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v57; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v58; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v59; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v60[12]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v61; // [rsp+160h] [rbp+60h] BYREF
  __int64 v62; // [rsp+168h] [rbp+68h] BYREF
  __int64 v63; // [rsp+170h] [rbp+70h]
  KSPIN_LOCK *v64; // [rsp+178h] [rbp+78h]
  __int128 v65; // [rsp+180h] [rbp+80h] BYREF
  __int128 v66; // [rsp+190h] [rbp+90h]
  __int128 v67; // [rsp+1A0h] [rbp+A0h]
  __int64 v68; // [rsp+1B0h] [rbp+B0h]
  _QWORD v69[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v63 = a1;
  v64 = a5;
  LODWORD(v49) = 0;
  LODWORD(v68) = 0;
  memset(v47, 0, sizeof(v47));
  v48 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  memset(v60, 0, sizeof(v60));
  v52 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v59 = 0LL;
  memset(v51, 0, sizeof(v51));
  v56 = 0LL;
  v62 = 0LL;
  v61 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  memset(v69, 0, 0xF8uLL);
  if ( !a5 )
  {
    v10 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v10;
    v11 = 10;
    goto LABEL_4;
  }
  if ( !a3 )
  {
    v10 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v10;
    v11 = 11;
LABEL_4:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      1,
      v11,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
LABEL_119:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        1,
        38,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v10);
    }
    return v10;
  }
  v13 = *a3;
  if ( *a3 != 248 )
  {
    if ( v13 != 160 && v13 != 208 )
    {
      v10 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v10;
      WPP_RECORDER_SF_PPPP(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v8,
        v9,
        CsqAcquireLock);
      goto LABEL_119;
    }
    memset(v69, 0, 0xF8uLL);
    v69[0] = -4294967048LL;
    LODWORD(v69[10]) = 0x7FFFFFFF;
    v69[9] = 0x7FFFFFFF00000000LL;
    BYTE4(v69[12]) = 0;
    BYTE1(v69[13]) = 0;
    BYTE6(v69[13]) = 0;
    WORD2(v69[10]) = 0;
    v69[11] = 0LL;
    LODWORD(v69[12]) = 0;
    RtlStringCbCopyA((NTSTRSAFE_PSTR)&v69[14] + 3, 0x28uLL, (NTSTRSAFE_PCSTR)a3 + 115);
    memmove(v69, a3, *a3);
    LODWORD(v69[0]) = 248;
    a3 = (unsigned int *)v69;
  }
  v14 = *((_QWORD *)a3 + 8);
  if ( *((_QWORD *)a3 + 7) )
  {
    if ( v14 )
      goto LABEL_16;
LABEL_21:
    v10 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v10;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      1,
      13,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      (char)a3);
    goto LABEL_119;
  }
  if ( v14 )
    goto LABEL_21;
LABEL_16:
  v50 = 1;
  if ( a4 )
  {
    if ( *((_QWORD *)a4 + 4) )
    {
      v10 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v10;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        1,
        14,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
      goto LABEL_119;
    }
    if ( *((_DWORD *)a4 + 6) == 2 )
    {
      v15 = *a4;
      v50 = 2;
      v16 = a4[1];
      v65 = v15;
      v17 = a4[2];
      v66 = v16;
      DWORD2(v66) = 1;
      *(_QWORD *)&v16 = *((_QWORD *)a4 + 6);
      a4 = &v65;
      v67 = v17;
      v68 = v16;
    }
  }
  v49 = off_14002C848;
  *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
  memset(v47, 0, 24);
  v48 = 0LL;
  LODWORD(v47[0]) = 56;
  v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
          WdfDriverGlobals,
          a2,
          v47,
          &v58);
  v10 = v18;
  if ( v18 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_119;
    v19 = 15;
    CsqReleaseLock = v18;
LABEL_28:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      1,
      v19,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      CsqReleaseLock);
    goto LABEL_119;
  }
  v20 = v47;
  v53 = 0LL;
  if ( a4 )
    v20 = a4;
  *(_DWORD *)v58 = 2018853975;
  *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
  *a5 = 0LL;
  v49 = off_14002C870;
  *(_QWORD *)&v47[1] = Controller_EvtDestroyCallback;
  v47[0] = 0x38uLL;
  v21 = (unsigned __int64)v47 & -(__int64)(a4 != 0LL);
  v48 = 0LL;
  *((_QWORD *)v20 + 4) = a2;
  *((_DWORD *)v20 + 6) = 2;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, KSPIN_LOCK *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          v20,
          &v53);
  if ( (v10 & 0x80000000) == 0 )
  {
    if ( !v21
      || (v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK, unsigned __int64, _QWORD))(WdfFunctions_01015 + 1624))(
                  WdfDriverGlobals,
                  v53,
                  v21,
                  0LL),
          (v10 & 0x80000000) == 0) )
    {
      v22 = v53;
      v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v53,
              off_14002C870);
      if ( *((_WORD *)a3 + 80) )
      {
        DeviceCapabilities = Controller_SetIdStrings(
                               v22,
                               (const UNICODE_STRING *)a3 + 10,
                               (const UNICODE_STRING *)a3 + 11,
                               (const UNICODE_STRING *)a3 + 12);
        v10 = DeviceCapabilities;
        if ( DeviceCapabilities < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_113;
          v25 = 17;
          goto LABEL_38;
        }
      }
      v26 = v50;
      *(_QWORD *)(v23 + 8) = g_UcxTriageInfo;
      *(_DWORD *)v23 = 1819440195;
      *(_QWORD *)(v23 + 16) = a2;
      *(_DWORD *)(v23 + 1224) = v26;
      if ( !qword_14002CAA8 )
        qword_14002CAA8 = (__int64)&g_WdfDriverUcxContext;
      qword_14002CB80 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
      *(_QWORD *)(v23 + 32) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
      *(_QWORD *)(v23 + 40) = v22;
      memmove((void *)(v23 + 48), a3, *a3);
      *(_OWORD *)(v23 + 208) = 0LL;
      *(_OWORD *)(v23 + 224) = 0LL;
      *(_OWORD *)(v23 + 240) = 0LL;
      *(_QWORD *)(v58 + 8) = v23;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v27) = 4;
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->DeviceExtension,
          v27,
          1,
          18,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          v22,
          v23);
      }
      KeInitializeSpinLock((PKSPIN_LOCK)(v23 + 488));
      *(_QWORD *)(v23 + 496) = 0LL;
      v28 = StateMachineEngine_Init(
              v23,
              (KSPIN_LOCK *)(v23 + 504),
              v22,
              v23,
              0x12u,
              (KSPIN_LOCK)&ControllerResetStateTable,
              (KSPIN_LOCK)Etw_UcxControllerStateMachineEvent,
              (KSPIN_LOCK)Etw_UcxControllerStateMachineTransition,
              v26 == 2);
      v10 = v28;
      if ( v28 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(CsqCompleteCanceledIrp) = v28;
          WPP_RECORDER_SF_qd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            1u,
            0x13u,
            (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
            v23,
            CsqCompleteCanceledIrp);
        }
        goto LABEL_113;
      }
      *(_BYTE *)(v23 + 893) |= 2u;
      *(_BYTE *)(v23 + 1016) = 1;
      KeInitializeEvent((PRKEVENT)(v23 + 928), SynchronizationEvent, 0);
      KeInitializeEvent((PRKEVENT)(v23 + 960), SynchronizationEvent, 0);
      KeInitializeSpinLock((PKSPIN_LOCK)(v23 + 992));
      *(_DWORD *)(v23 + 1004) = 1;
      *(_DWORD *)(v23 + 1012) = 0;
      *(_QWORD *)(v23 + 1160) = 0LL;
      *(_DWORD *)(v23 + 1168) = 0;
      v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, a2);
      if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v29 + 8)) )
        *(_BYTE *)(v23 + 1017) = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v63 + 8) + 8LL) & 4) != 0 )
        *(_BYTE *)(v23 + 1017) = 1;
      memset(v60, 0, sizeof(v60));
      LODWORD(v60[0]) = 96;
      *(_QWORD *)((char *)v60 + 4) = 1LL;
      v60[6] = Controller_EvtAddress0OwnershipIoInternalDeviceControl;
      *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
      v49 = off_14002C990;
      memset((char *)v47 + 4, 0, 20);
      LODWORD(v47[0]) = 56;
      v48 = v22;
      DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                             WdfDriverGlobals,
                             a2,
                             v60,
                             v47,
                             &v52);
      v10 = DeviceCapabilities;
      if ( DeviceCapabilities >= 0 )
      {
        *(_DWORD *)&v51[8] = 1;
        memset(&v51[12], 0, 28);
        *(_QWORD *)v51 = 0x100000028LL;
        DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                               WdfDriverGlobals,
                               v52,
                               v51);
        v10 = DeviceCapabilities;
        if ( DeviceCapabilities >= 0 )
        {
          v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v52,
                  off_14002C990);
          *(_DWORD *)v30 = 1129263169;
          *(_QWORD *)(v30 + 8) = v22;
          *(_QWORD *)(v23 + 296) = v52;
          v52 = 0LL;
          memset(v60, 0, sizeof(v60));
          v31 = a3[1];
          v32 = v50;
          LODWORD(v60[10]) = v31;
          LODWORD(v60[0]) = 96;
          v47[1] = 0LL;
          *(_QWORD *)((char *)v60 + 4) = 2LL;
          v60[6] = UsbDevice_EvtMgmtIoInternalDeviceControl;
          v49 = 0LL;
          v33 = 1;
          HIDWORD(v47[1]) = 1;
          if ( v50 == 2 )
            v33 = 2;
          DWORD2(v47[1]) = v33;
          v47[0] = 0LL;
          LODWORD(v47[0]) = 56;
          v48 = v22;
          DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                 WdfDriverGlobals,
                                 a2,
                                 v60,
                                 v47,
                                 &v54);
          v10 = DeviceCapabilities;
          if ( DeviceCapabilities >= 0 )
          {
            *(_DWORD *)&v51[8] = 1;
            memset(&v51[12], 0, 28);
            *(_QWORD *)v51 = 0x100000028LL;
            DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015
                                                                                                  + 3120))(
                                   WdfDriverGlobals,
                                   v54,
                                   v51);
            v10 = DeviceCapabilities;
            if ( DeviceCapabilities >= 0 )
            {
              *(_QWORD *)(v23 + 304) = v54;
              v54 = 0LL;
              memset(v60, 0, sizeof(v60));
              LODWORD(v60[0]) = 96;
              *(_QWORD *)((char *)v60 + 4) = 1LL;
              v60[6] = UsbDevice_EvtTreePurgeIoInternalDeviceControl;
              *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
              v49 = 0LL;
              memset(v47, 0, 24);
              LODWORD(v47[0]) = 56;
              v48 = v22;
              DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                     WdfDriverGlobals,
                                     a2,
                                     v60,
                                     v47,
                                     &v55);
              v10 = DeviceCapabilities;
              if ( DeviceCapabilities >= 0 )
              {
                *(_DWORD *)&v51[8] = 1;
                memset(&v51[12], 0, 28);
                *(_QWORD *)v51 = 0x100000028LL;
                DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                                       WdfDriverGlobals,
                                       v55,
                                       v51);
                v10 = DeviceCapabilities;
                if ( DeviceCapabilities >= 0 )
                {
                  *(_QWORD *)(v23 + 320) = v55;
                  v55 = 0LL;
                  memset(v60, 0, sizeof(v60));
                  LODWORD(v60[0]) = 96;
                  *(_QWORD *)((char *)v60 + 4) = 2LL;
                  v60[6] = UsbDevice_EvtFailMgmtIoInternalDeviceControl;
                  LODWORD(v60[10]) = -1;
                  v49 = 0LL;
                  *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
                  memset(v47, 0, 24);
                  LODWORD(v47[0]) = 56;
                  v48 = v22;
                  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                         WdfDriverGlobals,
                                         a2,
                                         v60,
                                         v47,
                                         &v59);
                  v10 = DeviceCapabilities;
                  if ( DeviceCapabilities >= 0 )
                  {
                    *(_QWORD *)(v23 + 312) = v59;
                    v59 = 0LL;
                    memset(v60, 0, sizeof(v60));
                    LODWORD(v60[0]) = 96;
                    *(_QWORD *)((char *)v60 + 4) = 1LL;
                    v60[5] = Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl;
                    *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
                    v49 = 0LL;
                    memset(v47, 0, 24);
                    LODWORD(v47[0]) = 56;
                    v48 = v22;
                    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                           WdfDriverGlobals,
                                           a2,
                                           v60,
                                           v47,
                                           &v61);
                    v10 = DeviceCapabilities;
                    if ( DeviceCapabilities >= 0 )
                    {
                      *(_QWORD *)(v23 + 1256) = v61;
                      memset(v60, 0, sizeof(v60));
                      LODWORD(v60[0]) = 96;
                      *(_QWORD *)((char *)v60 + 4) = 3LL;
                      v60[9] = Controller_EvtNotifyOnTransportCharacteristicsChangeCanceledOnQueue;
                      v49 = 0LL;
                      *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
                      memset(v47, 0, 24);
                      LODWORD(v47[0]) = 56;
                      v48 = v22;
                      DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                             WdfDriverGlobals,
                                             a2,
                                             v60,
                                             v47,
                                             &v62);
                      v10 = DeviceCapabilities;
                      if ( DeviceCapabilities >= 0 )
                      {
                        *(_QWORD *)(v23 + 1248) = v62;
                        v49 = 0LL;
                        *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
                        memset(v47, 0, 24);
                        LODWORD(v47[0]) = 56;
                        v48 = v22;
                        DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64))(WdfFunctions_01015 + 104))(
                                               WdfDriverGlobals,
                                               v47,
                                               v23 + 1232);
                        v10 = DeviceCapabilities;
                        if ( DeviceCapabilities >= 0 )
                        {
                          v49 = 0LL;
                          *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
                          memset(v47, 0, 24);
                          LODWORD(v47[0]) = 56;
                          v48 = v22;
                          DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, __int64))(WdfFunctions_01015 + 2520))(
                                                 WdfDriverGlobals,
                                                 v47,
                                                 v23 + 1240);
                          v10 = DeviceCapabilities;
                          if ( DeviceCapabilities >= 0 )
                          {
                            memset(v60, 0, sizeof(v60));
                            LODWORD(v60[0]) = 96;
                            *(_QWORD *)((char *)v60 + 4) = 2LL;
                            v60[6] = Controller_EvtDefaultIoInternalDeviceControl;
                            memset(v47, 0, sizeof(v47));
                            LODWORD(v60[10]) = -1;
                            v60[5] = Controller_EvtDefaultIoDeviceControl;
                            LODWORD(v47[0]) = 56;
                            v49 = 0LL;
                            v34 = 1;
                            HIDWORD(v47[1]) = 1;
                            if ( v32 == 2 )
                              v34 = 2;
                            DWORD2(v47[1]) = v34;
                            v48 = v22;
                            DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _OWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                                   WdfDriverGlobals,
                                                   a2,
                                                   v60,
                                                   v47,
                                                   &v56);
                            v10 = DeviceCapabilities;
                            if ( DeviceCapabilities >= 0 )
                            {
                              *(_QWORD *)&v51[16] = Controller_EvtDefaultIoWdfIrpForForwardProgress;
                              *(_QWORD *)&v51[8] = 2LL;
                              *(_OWORD *)&v51[24] = 0LL;
                              *(_QWORD *)v51 = 0x100000028LL;
                              DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 3120))(
                                                     WdfDriverGlobals,
                                                     v56,
                                                     v51);
                              v10 = DeviceCapabilities;
                              if ( DeviceCapabilities >= 0 )
                              {
                                *(_QWORD *)(v23 + 328) = v56;
                                v56 = 0LL;
                                KeInitializeSpinLock((PKSPIN_LOCK)(v23 + 480));
                                IoCsqInitialize(
                                  (PIO_CSQ)(v23 + 416),
                                  (PIO_CSQ_INSERT_IRP)guard_check_icall_nop,
                                  (PIO_CSQ_REMOVE_IRP)guard_check_icall_nop,
                                  (PIO_CSQ_PEEK_NEXT_IRP)Usbd_BusEnumLogEntry,
                                  (PIO_CSQ_ACQUIRE_LOCK)Controller_CsqAcquireAbortPipeIrpLock,
                                  (PIO_CSQ_RELEASE_LOCK)Controller_CsqReleaseAbortPipeIrpLock,
                                  (PIO_CSQ_COMPLETE_CANCELED_IRP)Controller_CsqCompleteCancelledAbortPipeIrp);
                                DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
                                                       WdfDriverGlobals,
                                                       a2,
                                                       &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                                                       0LL);
                                v10 = DeviceCapabilities;
                                if ( DeviceCapabilities >= 0 )
                                {
                                  v49 = 0LL;
                                  *((_QWORD *)&v47[1] + 1) = 0x100000001LL;
                                  memset(v47, 0, 24);
                                  LODWORD(v47[0]) = 56;
                                  v48 = v22;
                                  v35 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
                                          WdfDriverGlobals,
                                          0LL,
                                          v47,
                                          &v57);
                                  v10 = v35;
                                  if ( v35 >= 0 )
                                  {
                                    v35 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
                                            WdfDriverGlobals,
                                            a2,
                                            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                                            0LL,
                                            v57);
                                    v10 = v35;
                                    if ( v35 >= 0 )
                                    {
                                      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015 + 1640))(
                                        WdfDriverGlobals,
                                        v57,
                                        &UcxControllerCreate,
                                        1105LL,
                                        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
                                      *(_QWORD *)(v23 + 336) = v57;
                                      DeviceCapabilities = UcxControllerGetDeviceCapabilities(a2, (_DWORD *)(v23 + 352));
                                      v10 = DeviceCapabilities;
                                      if ( DeviceCapabilities >= 0 )
                                      {
                                        *(_DWORD *)(v23 + 1144) = 0;
                                        DeviceCapabilities = Wmi_Create(a2);
                                        v10 = DeviceCapabilities;
                                        if ( DeviceCapabilities >= 0 )
                                        {
                                          KeInitializeSpinLock((PKSPIN_LOCK)(v23 + 1024));
                                          *(_QWORD *)(v23 + 1040) = v23 + 1032;
                                          *(_QWORD *)(v23 + 1032) = v23 + 1032;
                                          KeInitializeEvent((PRKEVENT)(v23 + 1056), NotificationEvent, 0);
                                          *(_BYTE *)(v23 + 1138) = 1;
                                          *(_BYTE *)(v23 + 1141) = 1;
                                          *(_BYTE *)(v23 + 1136) = 0;
                                          KeInitializeMutex((PRKMUTEX)(v23 + 1080), 0);
                                          v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
                                          v38 = (__int64 *)(v23 + 24);
                                          v39 = g_WdfDriverUcxContext + 16;
                                          v40 = *(__int64 ***)(g_WdfDriverUcxContext + 24);
                                          if ( *v40 != (__int64 *)(g_WdfDriverUcxContext + 16) )
                                            __fastfail(3u);
                                          *v38 = v39;
                                          *(_QWORD *)(v23 + 32) = v40;
                                          *v40 = v38;
                                          *(_QWORD *)(v39 + 8) = v38;
                                          ++*(_DWORD *)(g_WdfDriverUcxContext + 40);
                                          KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v37);
                                          *v64 = v22;
                                          Etw_UcxControllerCreate(v41, v23);
                                          goto LABEL_119;
                                        }
                                        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                          goto LABEL_113;
                                        v25 = 37;
                                        goto LABEL_38;
                                      }
                                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                      {
                                        v25 = 36;
                                        goto LABEL_38;
                                      }
                                      goto LABEL_113;
                                    }
                                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                      goto LABEL_113;
                                    v36 = 35;
                                  }
                                  else
                                  {
                                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                      goto LABEL_113;
                                    v36 = 34;
                                  }
                                  LODWORD(CsqCompleteCanceledIrpa) = v35;
                                  WPP_RECORDER_SF_qd(
                                    (__int64)WPP_GLOBAL_Control->DeviceExtension,
                                    2u,
                                    1u,
                                    v36,
                                    (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
                                    a2,
                                    CsqCompleteCanceledIrpa);
                                  goto LABEL_113;
                                }
                                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                                {
                                  v25 = 33;
                                  goto LABEL_38;
                                }
                              }
                              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                              {
                                v25 = 32;
                                goto LABEL_38;
                              }
                            }
                            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                            {
                              v25 = 31;
                              goto LABEL_38;
                            }
                          }
                          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                          {
                            v25 = 30;
                            goto LABEL_38;
                          }
                        }
                        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          v25 = 29;
                          goto LABEL_38;
                        }
                      }
                      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        v25 = 28;
                        goto LABEL_38;
                      }
                    }
                    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v25 = 27;
                      goto LABEL_38;
                    }
                  }
                  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v25 = 26;
                    goto LABEL_38;
                  }
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v25 = 25;
                  goto LABEL_38;
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v25 = 24;
                goto LABEL_38;
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v25 = 23;
              goto LABEL_38;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v25 = 22;
            goto LABEL_38;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v25 = 21;
          goto LABEL_38;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = 20;
LABEL_38:
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          1,
          v25,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          DeviceCapabilities);
      }
LABEL_113:
      if ( v22 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, KSPIN_LOCK))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v22);
      goto LABEL_119;
    }
  }
  v12 = v53;
  if ( v53 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 16;
    CsqReleaseLock = v10;
    goto LABEL_28;
  }
  return v10;
}
