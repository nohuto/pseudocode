/*
 * XREFs of Controller_QueryUsbCapability @ 0x14000EC48
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E510 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000F498 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_dq @ 0x140012CC4 (WPP_RECORDER_SF_dq.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1400142A8 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDD @ 0x14001DDD8 (WPP_RECORDER_SF_qDDDDDDDDDDD.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_QueryUsbCapability(__int64 a1, __int16 *a2, _WORD *a3, __int64 a4)
{
  __int16 *v5; // r14
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int16 v8; // ax
  int v9; // r9d
  __int64 v10; // r13
  int v11; // r9d
  bool v12; // zf
  __int16 *v13; // rbx
  const void *v14; // rdi
  int v15; // r9d
  int v16; // r8d
  __int64 (__fastcall *v17)(_QWORD, const void *, _QWORD, _WORD *, __int16 *, __int16 *, int, int, int, int, int, int); // rax
  int v18; // eax
  int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  __int16 *v23; // [rsp+28h] [rbp-A0h]
  int v24; // [rsp+30h] [rbp-98h]
  int v25; // [rsp+38h] [rbp-90h]
  int v26; // [rsp+40h] [rbp-88h]
  int v27; // [rsp+48h] [rbp-80h]
  int v28; // [rsp+50h] [rbp-78h]
  int v29; // [rsp+58h] [rbp-70h]

  v5 = a2;
  v6 = a1;
  if ( a2[1] == 40 )
  {
    v8 = *a2;
    if ( *a2 != 1 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v9 = 64;
      goto LABEL_4;
    }
    v10 = *((_QWORD *)a2 + 1);
    if ( !v10 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v11 = 65;
LABEL_12:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        1,
        v11,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        (char)v5);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a4,
               v7);
    }
    v12 = *((_DWORD *)a2 + 8) == 0;
    v13 = a2 + 18;
    *((_DWORD *)a2 + 9) = 0;
    if ( v12 )
    {
      if ( a3 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 67;
        goto LABEL_12;
      }
    }
    else if ( !a3 )
    {
      v7 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v11 = 66;
      goto LABEL_12;
    }
    v14 = a2 + 8;
    if ( RtlCompareMemory(a2 + 8, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
    {
      if ( a3 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 68;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(v10 + 137) && (unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v10 + 76)) )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v15 = 69;
        goto LABEL_28;
      }
      goto LABEL_74;
    }
    if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
    {
      if ( a3 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 70;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(v10 + 140) && (unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v10 + 80)) )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v15 = 71;
LABEL_28:
        v16 = 1;
LABEL_29:
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)a2,
          v16,
          v15,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          v7);
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      }
      goto LABEL_74;
    }
    if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
    {
      if ( a3 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 72;
        goto LABEL_12;
      }
      goto LABEL_74;
    }
    if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v5 + 8) != 4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 73;
        goto LABEL_12;
      }
      goto LABEL_74;
    }
    if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v5 + 8) != 2 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 74;
        goto LABEL_12;
      }
      if ( !(unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v10 + 88)) )
        goto LABEL_74;
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v15 = 75;
    }
    else if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v5 + 8) != 4 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 76;
        goto LABEL_12;
      }
      if ( !(unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v10 + 84)) )
        goto LABEL_74;
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v15 = 77;
    }
    else
    {
      if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_TIME_SYNC, 0x10uLL) != 16 )
      {
        if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0x10uLL) != 16
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = *((unsigned __int8 *)v5 + 26);
          v28 = *((unsigned __int8 *)v5 + 25);
          v27 = *((unsigned __int8 *)v5 + 24);
          v26 = (unsigned __int16)v5[11];
          v14 = v5 + 8;
          v25 = (unsigned __int16)v5[10];
          v24 = *((_DWORD *)v5 + 4);
          v23 = v5;
          WPP_RECORDER_SF_qDDDDDDDDDDD(
            WPP_GLOBAL_Control->DeviceExtension,
            *((unsigned __int8 *)v5 + 29),
            *((unsigned __int8 *)v5 + 28),
            *((unsigned __int8 *)v5 + 27));
          v6 = a1;
          v13 = v5 + 18;
        }
        goto LABEL_74;
      }
      if ( a3 )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 78;
        goto LABEL_12;
      }
      if ( *((_DWORD *)v5 + 8) )
      {
        v7 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a4,
                   v7);
        v11 = 79;
        goto LABEL_12;
      }
      if ( !(unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v10 + 100)) )
      {
LABEL_74:
        v17 = *(__int64 (__fastcall **)(_QWORD, const void *, _QWORD, _WORD *, __int16 *, __int16 *, int, int, int, int, int, int))(v6 + 56);
        if ( v17 )
        {
          v18 = v17(*(_QWORD *)(v6 + 40), v14, *((unsigned int *)v5 + 8), a3, v13, v23, v24, v25, v26, v27, v28, v29);
          v7 = v18;
          if ( v18 >= 0 )
          {
            if ( RtlCompareMemory(v14, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
            {
              v20 = *(_DWORD *)(v10 + 92);
              LODWORD(a2) = (unsigned __int16)*a3;
              if ( v20 )
              {
                v21 = *(_DWORD *)(v10 + 104);
                if ( v21 )
                {
                  if ( v21 < (unsigned int)a2 )
                    LOWORD(a2) = *(_DWORD *)(v10 + 104);
                }
                else if ( v20 == -1 )
                {
                  g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
                  LODWORD(a2) = (HIWORD(g_RandomNumberSeed) & 0x7FFFuLL) % (unsigned int)a2;
                  LOWORD(a2) = (_WORD)a2 + 1;
                }
                else if ( v20 < (unsigned int)a2 )
                {
                  LODWORD(a2) = *(unsigned __int16 *)(v10 + 92);
                }
                *a3 = (_WORD)a2;
              }
              LOBYTE(v8) = (_BYTE)a2;
              *(_DWORD *)(v10 + 104) = (unsigned __int16)a2;
              *(_BYTE *)(v10 + 136) = 1;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v9 = 84;
                LOBYTE(a2) = 4;
                goto LABEL_5;
              }
            }
            else if ( RtlCompareMemory(v5 + 8, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
            {
              *(_BYTE *)(v10 + 137) = 1;
            }
            else if ( RtlCompareMemory(v5 + 8, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
            {
              *(_BYTE *)(v10 + 140) = 1;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v19) = 2;
            WPP_RECORDER_SF_qqd(
              WPP_GLOBAL_Control->DeviceExtension,
              v19,
              1,
              83,
              (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
              (char)v5,
              v6,
              v18);
          }
        }
        else
        {
          v7 = -1073741637;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 4;
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              (_DWORD)a2,
              1,
              82,
              (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
          }
        }
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      }
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v7 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a4,
                 v7);
      v15 = 80;
    }
    v16 = 9;
    goto LABEL_29;
  }
  v7 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *a2;
    v9 = 63;
LABEL_4:
    LOBYTE(a2) = 2;
LABEL_5:
    WPP_RECORDER_SF_dq(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      1,
      v9,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      v8,
      (char)v5);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           v7);
}
