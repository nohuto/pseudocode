/*
 * XREFs of Endpoint_ProcessResetNotificationRequest @ 0x14001B4F8
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006D40 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x1400085F0 (Xrb_ProcessURB.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x140014388 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Endpoint_ProcessResetNotificationRequest(__int64 a1, _DWORD *a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r12
  KIRQL *v4; // rdi
  KIRQL v8; // al
  int v9; // edx
  bool v10; // zf
  int v11; // ebx
  _QWORD *v12; // rsi
  int v13; // r9d
  __int64 v14; // rdx
  KIRQL v15; // al
  __int64 v16; // rbx
  int v17; // r9d
  unsigned int v18; // edx
  char v20; // [rsp+30h] [rbp-41h]
  char v21; // [rsp+30h] [rbp-41h]
  char v22; // [rsp+38h] [rbp-39h]
  char v23; // [rsp+38h] [rbp-39h]
  __int128 v24; // [rsp+48h] [rbp-29h] BYREF
  __int128 v25; // [rsp+58h] [rbp-19h]
  __int64 v26; // [rsp+68h] [rbp-9h]
  __int128 v27; // [rsp+70h] [rbp-1h] BYREF
  __int128 v28; // [rsp+80h] [rbp+Fh]
  __int128 v29; // [rsp+90h] [rbp+1Fh]
  __int64 v30; // [rsp+A0h] [rbp+2Fh]

  v3 = (KSPIN_LOCK *)(a1 + 768);
  v4 = (KIRQL *)(a1 + 776);
  LODWORD(v26) = 0;
  LODWORD(v30) = 0;
  v24 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  v10 = *(_BYTE *)(a1 + 777) == 0;
  *v4 = v8;
  if ( v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        2,
        34,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
        a1,
        a3);
    }
    v11 = -1073741436;
    v12 = (_QWORD *)(a1 + 792);
    goto LABEL_34;
  }
  v12 = (_QWORD *)(a1 + 792);
  if ( *(_QWORD *)(a1 + 792) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_9:
      v11 = -1073741436;
      goto LABEL_34;
    }
    v22 = a1;
    v13 = 35;
    v20 = a3;
LABEL_8:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      2,
      v13,
      (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
      v20,
      v22);
    goto LABEL_9;
  }
  if ( *(_QWORD *)(a1 + 800) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_9;
    v22 = a1;
    v13 = 36;
    v20 = (char)a2;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(a1 + 808) )
  {
    if ( a2[29] == 1 )
    {
      v14 = *(_QWORD *)(a1 + 784);
      if ( v14
        && (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2560))(
             WdfDriverGlobals,
             v14,
             0LL) )
      {
        Controller_PendingPrepareForResetOperationComplete(*(_QWORD *)(a1 + 64));
        v15 = KeAcquireSpinLockRaiseToDpc(v3);
        v16 = *(_QWORD *)(a1 + 784);
        *v4 = v15;
        *(_QWORD *)(a1 + 784) = 0LL;
        *(_BYTE *)(a1 + 808) = 0;
        KeReleaseSpinLock(v3, v15);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v16);
      }
      v11 = 0;
      goto LABEL_34;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_22;
    v23 = a1;
    v17 = 37;
    v21 = a3;
    goto LABEL_21;
  }
  if ( a2[28] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_22;
    v17 = 38;
    goto LABEL_26;
  }
  if ( a2[29] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_22;
    v17 = 39;
LABEL_26:
    v23 = a1;
    v21 = (char)a2;
LABEL_21:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      2,
      v17,
      (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
      v21,
      v23);
LABEL_22:
    v11 = -1073741811;
    goto LABEL_34;
  }
  *(_QWORD *)(a3 + 120) = a1;
  *v12 = a3;
  *(_QWORD *)(a1 + 800) = a2;
  v30 = 0LL;
  v27 = 0LL;
  LODWORD(v27) = 56;
  v28 = 0LL;
  HIDWORD(v28) = 1;
  v29 = 0LL;
  *(_QWORD *)&v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                      WdfDriverGlobals,
                      a1);
  DWORD2(v28) = 2;
  v26 = 0LL;
  v25 = 0LL;
  LODWORD(v25) = 0;
  *((_QWORD *)&v24 + 1) = Endpoint_ResetNotificationTimer;
  *(_QWORD *)&v24 = 40LL;
  BYTE4(v25) = 1;
  DWORD2(v25) = 0;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01015 + 2544))(
          WdfDriverGlobals,
          &v24,
          &v27,
          a1 + 784);
  if ( v11 >= 0 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&Endpoint_ResetNotificationRequestCancelRoutine);
    if ( !*(_BYTE *)(a3 + 68) || !_InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
    {
      v11 = 259;
      *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
      KeReleaseSpinLock(v3, *v4);
      return (unsigned int)v11;
    }
    v11 = -1073741536;
  }
LABEL_34:
  *v12 = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a3 + 120) = 0LL;
  KeReleaseSpinLock(v3, *v4);
  switch ( v11 )
  {
    case -1073741810:
      v18 = -1073713152;
      break;
    case -1073741670:
      v18 = -1073737728;
      break;
    case -1073741637:
      v18 = -1073738240;
      break;
    case -1073741536:
      v18 = -1073676288;
      break;
    default:
      v18 = v11 != 0 ? 0x80000300 : 0;
      break;
  }
  if ( a2 + 20 == *(_DWORD **)(*(_QWORD *)(a3 + 184) + 48LL) )
    a2[3] = -1412628480;
  a2[21] = v18;
  *(_DWORD *)(a3 + 48) = v11;
  *(_QWORD *)(a3 + 56) = 0LL;
  IofCompleteRequest((PIRP)a3, 0);
  return (unsigned int)v11;
}
