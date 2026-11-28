/*
 * XREFs of Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E510
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lqqq @ 0x1400015C0 (WPP_RECORDER_SF_Lqqq.c)
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     Controller_QueryUsbCapability @ 0x14000EC48 (Controller_QueryUsbCapability.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x140011130 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x140011F2C (UsbDevice_UnregisterCompositeDevice.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012FA8 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_SetFunctionData @ 0x140014EA0 (UsbDevice_SetFunctionData.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     Controller_EnableForwardProgress @ 0x14001C034 (Controller_EnableForwardProgress.c)
 *     Controller_FreeDumpData @ 0x14001C608 (Controller_FreeDumpData.c)
 *     Controller_GetDumpData @ 0x14001C69C (Controller_GetDumpData.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall Controller_EvtDefaultIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // r12
  void *v11; // rdx
  char v12; // r14
  int v13; // r14d
  KIRQL v14; // al
  KSPIN_LOCK *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // esi
  KIRQL v30; // al
  __int128 v31; // [rsp+50h] [rbp-30h] BYREF
  __int128 v32; // [rsp+60h] [rbp-20h]
  __int64 v33; // [rsp+70h] [rbp-10h]

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_14002C848)
                 + 8);
  v8 = *(_QWORD *)(v7 + 344);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v8);
  v11 = &WPP_930299d70c09358e97b1031e752bd63d_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      v9,
      0x32u,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      a5,
      a2,
      v7,
      v8);
    v11 = &WPP_930299d70c09358e97b1031e752bd63d_Traceguids;
  }
  v12 = 0;
  if ( a5 == 4788235 || a5 == 4788239 || a5 == 4788243 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
    if ( *(_BYTE *)(v7 + 1008) )
    {
      v13 = *(_DWORD *)(v7 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
      {
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
        v15 = (KSPIN_LOCK *)(v7 + 992);
        if ( *(_BYTE *)(v7 + 1009) || v13 != *(_DWORD *)(v7 + 1000) )
        {
          KeReleaseSpinLock(v15, v14);
        }
        else
        {
          *(_BYTE *)(v7 + 1009) = 1;
          KeReleaseSpinLock(v15, v14);
          StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
        }
      }
      v12 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v11,
          1,
          51,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
      }
      v16 = 3221225486LL;
LABEL_16:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a2,
        v16);
      goto LABEL_46;
    }
    v12 = 1;
  }
  if ( a5 > 0x491013 )
  {
    switch ( a5 )
    {
      case 0x49104Bu:
        v33 = 0LL;
        v31 = 0LL;
        LOWORD(v31) = 40;
        v32 = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          &v31);
        v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_QueryUsbCapability(v7, *((_QWORD *)&v31 + 1), *(_QWORD *)(v28 + 24), a2);
        goto LABEL_46;
      case 0x49104Fu:
        v33 = 0LL;
        v31 = 0LL;
        LOWORD(v31) = 40;
        v32 = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          &v31);
        v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v32,
                off_14002C8C0);
        v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        UsbDevice_SetFunctionData(v26, *(_QWORD *)(v27 + 24), a2);
        goto LABEL_46;
      case 0x491404u:
        v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_GetDumpData(
          v7,
          *(_QWORD *)(*(_QWORD *)(v25 + 24) + 24LL),
          *(_QWORD *)(v25 + 24),
          *(_QWORD *)(v25 + 112),
          a2);
        goto LABEL_46;
      case 0x491408u:
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_FreeDumpData(v7, *(_QWORD *)(v24 + 24), a2);
        goto LABEL_46;
      case 0x49140Fu:
        v33 = 0LL;
        v31 = 0LL;
        LOWORD(v31) = 40;
        v32 = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          &v31);
        v23 = (unsigned int)Controller_EnableForwardProgress((PVOID)v7);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a2,
          v23);
        goto LABEL_46;
    }
    goto LABEL_38;
  }
  switch ( a5 )
  {
    case 0x491013u:
      (*(void (__fastcall **)(__int64, __int64))(v8 + 112))(v10, a2);
      goto LABEL_46;
    case 0x490003u:
      v33 = 0LL;
      v31 = 0LL;
      LOWORD(v31) = 40;
      v32 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v31);
      v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v32,
              off_14002C8C0);
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
      UsbDevice_RegisterCompositeDevice(v21, *((_QWORD *)&v31 + 1), *(_QWORD *)(v22 + 24), a2);
      goto LABEL_46;
    case 0x490007u:
      v33 = 0LL;
      v31 = 0LL;
      LOWORD(v31) = 40;
      v32 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v31);
      v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v32,
              off_14002C8C0);
      UsbDevice_UnregisterCompositeDevice(v20, a2);
      goto LABEL_46;
    case 0x49000Bu:
      v33 = 0LL;
      v31 = 0LL;
      LOWORD(v31) = 40;
      v32 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v31);
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v32,
              off_14002C8C0);
      UsbDevice_RemoteWakeNotificationRequest(v19, *((_QWORD *)&v31 + 1), a2);
      goto LABEL_46;
    case 0x49100Bu:
      v33 = 0LL;
      v31 = 0LL;
      LOWORD(v31) = 40;
      v32 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v31);
      v17 = *((_QWORD *)&v31 + 1);
      v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v8 + 192),
              off_14002CA88);
      *(_DWORD *)v17 = 16;
      *(_QWORD *)(v17 + 16) = v18 + 16;
      (*(void (__fastcall **)(__int64, __int64))(v8 + 96))(v10, a2);
      goto LABEL_46;
  }
  if ( a5 != 4788239 )
  {
LABEL_38:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v11,
        1,
        52,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        a5);
    }
    v16 = 3221225488LL;
    goto LABEL_16;
  }
  (*(void (__fastcall **)(__int64, __int64))(v8 + 104))(v10, a2);
LABEL_46:
  if ( v12 )
  {
    v29 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v29 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v30);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v30);
        StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
      }
    }
  }
}
