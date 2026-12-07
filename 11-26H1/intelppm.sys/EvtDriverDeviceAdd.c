/*
 * XREFs of EvtDriverDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     ProcLibDeviceCreate
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall EvtDriverDeviceAdd(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  int v4; // ebx
  __int64 v5; // r9
  USHORT v6; // r9
  char *v7; // rdi
  ULONG v8; // r8d
  __int64 v10; // [rsp+28h] [rbp-D8h]
  _BYTE v11[48]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+80h] [rbp-80h]
  __int128 v14; // [rsp+90h] [rbp-70h]
  void *v15; // [rsp+A0h] [rbp-60h]
  __int128 v16; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v17; // [rsp+B8h] [rbp-48h]
  __int128 v18; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v19)(); // [rsp+D8h] [rbp-28h]
  _QWORD v20[22]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v21; // [rsp+1A8h] [rbp+A8h] BYREF
  char v22; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v23; // [rsp+1B8h] [rbp+B8h] BYREF

  v21 = a2;
  v19 = 0LL;
  LODWORD(v15) = 0;
  v23 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  memset(v11, 0, 44);
  memset(v20, 0, 0x90uLL);
  v20[5] = EvtDevicePrepareHardware;
  LODWORD(v20[0]) = 144;
  v20[6] = EvtDeviceReleaseHardware;
  v20[14] = EvtDeviceQueryStop;
  v20[1] = EvtDeviceD0Entry;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(WdfDriverGlobals, a2, v20);
  v22 = 2;
  LOBYTE(v3) = 22;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
         WdfDriverGlobals,
         v21,
         EvtDeviceSetPower,
         v3,
         &v22,
         1);
  if ( v4 >= 0 )
  {
    v22 = 20;
    LOBYTE(v5) = 27;
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
           WdfDriverGlobals,
           v21,
           EvtDeviceWdmIrpPreprocessPnp,
           v5,
           &v22,
           1);
    if ( v4 >= 0 )
    {
      v15 = off_140018040;
      *(_QWORD *)&v13 = 0LL;
      *((_QWORD *)&v13 + 1) = 0x100000001LL;
      v12 = 0LL;
      LODWORD(v12) = 56;
      v14 = 0LL;
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v21,
             &v12,
             &v23);
      if ( v4 >= 0 )
      {
        v7 = (char *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       v23,
                       off_140018040);
        v4 = ProcLibDeviceCreate(v7);
        if ( v4 >= 0 )
        {
          *(_QWORD *)&v17 = AcpiCStateIdleComplete;
          *(_QWORD *)&v16 = 65592LL;
          *((_QWORD *)&v17 + 1) = AcpiCStateIdleComplete;
          v19 = ProcLibThermalNotification;
          *(_QWORD *)&v11[8] = &v16;
          *(_QWORD *)&v11[16] = &GUID_THERMAL_COOLING_INTERFACE;
          v18 = 0LL;
          *((_QWORD *)&v16 + 1) = v7;
          *(_QWORD *)v11 = 48LL;
          memset(&v11[24], 0, 24);
          v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 1824))(
                 WdfDriverGlobals,
                 v23,
                 v11);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
                   WdfDriverGlobals,
                   v23,
                   &GUID_DEVINTERFACE_THERMAL_COOLING,
                   0LL);
            if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v6 = 17;
              goto LABEL_19;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v6 = 16;
            goto LABEL_19;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v6 = 15;
          v8 = 3;
LABEL_20:
          LODWORD(v10) = v4;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            v8,
            v6,
            (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids,
            v10);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = 14;
        goto LABEL_19;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 13;
      goto LABEL_19;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 12;
LABEL_19:
    v8 = 4;
    goto LABEL_20;
  }
  return (unsigned int)v4;
}
