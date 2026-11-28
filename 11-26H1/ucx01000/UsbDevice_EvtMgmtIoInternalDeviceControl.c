/*
 * XREFs of UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002690
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_DisableFromHub @ 0x140001120 (UsbDevice_DisableFromHub.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1400015C0 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_ResetFromHub @ 0x140001CD0 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x140001E88 (UsbDevice_TreePurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x140002258 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_StartFromHub @ 0x140002530 (UsbDevice_StartFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x140003214 (UsbDevice_PurgeFromHub.c)
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x140003BB8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x14001A680 (UsbDevice_EnableInvalidHandleTracking.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

void __fastcall UsbDevice_EvtMgmtIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // edi
  _QWORD *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  char v29; // r8
  __int64 v30; // rdx
  int v31; // r12d
  KIRQL v32; // al
  __int64 v33; // r8
  int v34; // edx
  char v35; // cl
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  char v41; // cl
  int v42; // eax
  __int64 v43; // rcx
  int v44; // r9d
  int v45; // ecx
  KIRQL v46; // al
  __int64 v47; // [rsp+30h] [rbp-49h]
  char v48; // [rsp+30h] [rbp-49h]
  __int64 v49; // [rsp+58h] [rbp-21h]
  __int64 v50; // [rsp+60h] [rbp-19h]
  __int64 v51; // [rsp+68h] [rbp-11h]
  __int128 v52; // [rsp+70h] [rbp-9h] BYREF
  __int128 v53; // [rsp+80h] [rbp+7h]
  __int64 v54; // [rsp+90h] [rbp+17h]

  v51 = 0LL;
  v54 = 0LL;
  v6 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  LOWORD(v52) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    &v52);
  if ( a5 == 2228227 )
  {
    v51 = *((_QWORD *)&v52 + 1);
    v7 = *(_QWORD *)(*((_QWORD *)&v52 + 1) + 8LL);
  }
  else
  {
    v6 = *((_QWORD *)&v52 + 1);
    v7 = *(_QWORD *)(*((_QWORD *)&v52 + 1) + 16LL);
  }
  v50 = v7;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_14002C8C0);
  v10 = v8;
  v11 = *(_QWORD *)(v8 + 24);
  v12 = *(_QWORD *)(v11 + 40);
  v49 = v12;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 1004));
  v13 = 0;
  if ( *(_BYTE *)(v11 + 1008) )
  {
    v31 = *(_DWORD *)(v11 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
    {
      v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
      if ( *(_BYTE *)(v11 + 1009) || v31 != *(_DWORD *)(v11 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v32);
      }
      else
      {
        *(_BYTE *)(v11 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v32);
        StateMachineEngine_EventAdd(v11 + 504, 3957588017LL);
      }
      v12 = v49;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Lqqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        v9,
        0x45u,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        a5,
        a2,
        v12,
        v50);
    v30 = a2;
    switch ( a5 )
    {
      case 0x220003u:
        v54 = 0LL;
        v52 = 0LL;
        LOWORD(v52) = 40;
        v53 = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          &v52);
        v35 = BYTE8(v52);
        v36 = *(unsigned __int16 *)(*((_QWORD *)&v52 + 1) + 2LL);
        if ( v36 == 53 )
        {
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v52 + 1) + 24LL) + 704LL) |= 1u;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v34) = 2;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v34,
              5,
              64,
              (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
              v35);
          }
          v33 = 3221225486LL;
        }
        else
        {
          if ( v36 == 54 )
          {
            v37 = *(_QWORD *)(*((_QWORD *)&v52 + 1) + 24LL);
            v38 = 3957522752LL;
            *(_QWORD *)(v37 + 696) = a2;
            v39 = v37 + 272;
            goto LABEL_95;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v34) = 2;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->DeviceExtension,
              v34,
              1,
              65,
              (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
              *(_WORD *)(*((_QWORD *)&v52 + 1) + 2LL));
          }
          v33 = 3221225488LL;
        }
        v30 = a2;
        break;
      case 0x49101Bu:
        *(_DWORD *)(v10 + 408) |= 2u;
        UsbDevice_ResetFromHub(v10, a2, 1);
        return;
      case 0x49102Bu:
        UsbDevice_DisableFromHub(v10, a2, 1);
        return;
      case 0x49102Fu:
        UsbDevice_PurgeFromHub(v10, a2, 0LL);
        return;
      case 0x491037u:
        LOBYTE(v9) = 1;
        UsbDevice_EndpointsConfigureFromHub(v10, a2, v9);
        return;
      case 0x49103Fu:
        *(_DWORD *)(v10 + 408) |= 4u;
        break;
      case 0x491053u:
        UsbDevice_TreePurgeFromHub(v10, a2);
        return;
      case 0x491057u:
        UsbDevice_AbortFromHub(v10, a2);
        return;
      default:
        v33 = 3221225486LL;
        break;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      v30,
      v33);
    return;
  }
  if ( *(_BYTE *)(v8 + 414) )
  {
    if ( a5 != 4788247 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_Lqqq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          v9,
          0x47u,
          (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
          a5,
          a2,
          v12,
          v50);
      if ( a5 != 2228227 )
      {
        if ( a5 != 4788251 )
        {
          if ( a5 != 4788267 )
          {
            if ( a5 != 4788271 )
            {
              if ( a5 != 4788279 )
              {
                v24 = a2;
                switch ( a5 )
                {
                  case 0x49103Fu:
                    *(_DWORD *)(v10 + 408) |= 4u;
                    break;
                  case 0x491053u:
                    v28 = v10;
                    goto LABEL_53;
                  case 0x491057u:
                    v25 = v10;
                    goto LABEL_24;
                }
                v40 = 3221225486LL;
LABEL_108:
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                  WdfDriverGlobals,
                  v24,
                  v40);
                goto LABEL_18;
              }
              LOBYTE(v9) = 1;
LABEL_48:
              UsbDevice_EndpointsConfigureFromHub(v10, a2, v9);
              goto LABEL_18;
            }
            v19 = 0LL;
            v20 = v10;
LABEL_17:
            UsbDevice_PurgeFromHub(v20, a2, v19);
            goto LABEL_18;
          }
          v29 = 1;
          goto LABEL_61;
        }
        *(_DWORD *)(v10 + 408) |= 2u;
        v26 = 1;
LABEL_38:
        UsbDevice_ResetFromHub(v10, a2, v26);
        goto LABEL_18;
      }
      v54 = 0LL;
      v52 = 0LL;
      LOWORD(v52) = 40;
      v53 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v52);
      v41 = BYTE8(v52);
      v42 = *(unsigned __int16 *)(*((_QWORD *)&v52 + 1) + 2LL);
      if ( v42 == 53 )
      {
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v52 + 1) + 24LL) + 704LL) |= 1u;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->DeviceExtension,
            v13,
            5,
            64,
            (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
            v41);
        }
        v40 = 3221225486LL;
        goto LABEL_107;
      }
      if ( v42 != 54 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_124:
          v40 = 3221225488LL;
LABEL_107:
          v24 = a2;
          goto LABEL_108;
        }
        v44 = 65;
        v48 = *(_WORD *)(*((_QWORD *)&v52 + 1) + 2LL);
LABEL_123:
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          1,
          v44,
          (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
          v48);
        goto LABEL_124;
      }
      v43 = *(_QWORD *)(*((_QWORD *)&v52 + 1) + 24LL);
      goto LABEL_118;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        70,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        v50,
        v8);
      v12 = v49;
      v13 = 0;
    }
    *(_BYTE *)(v10 + 414) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v47) = a5;
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      (__int64)WPP_GLOBAL_Control,
      0x48u,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      v47,
      a2,
      v12,
      v50);
    v13 = 0;
  }
  if ( a5 > 0x49102F )
  {
    if ( a5 == 4788275 )
    {
      v54 = 0LL;
      v52 = 0LL;
      LOWORD(v52) = 40;
      v53 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v52);
      v22 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        *(_QWORD *)(*((_QWORD *)&v52 + 1) + 16LL),
                        off_14002C8C0);
      UsbDevice_StartFromHub(v22, a2);
      goto LABEL_18;
    }
    if ( a5 != 4788279 )
    {
      if ( a5 == 4788283 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 248) + 96LL))(v49, a2);
        goto LABEL_18;
      }
      if ( a5 == 4788287 )
      {
        v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v6 + 24),
                off_14002CA88);
        v15 = 3957522592LL;
        *(_QWORD *)(v14 + 712) = a2;
        v16 = v14 + 288;
LABEL_14:
        StateMachineEngine_EventAdd(v16, v15);
        goto LABEL_18;
      }
      if ( a5 != 4788307 )
      {
        if ( a5 == 4788311 )
        {
          v54 = 0LL;
          v52 = 0LL;
          LOWORD(v52) = 40;
          v53 = 0LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            &v52);
          v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(*((_QWORD *)&v52 + 1) + 16LL),
                  off_14002C8C0);
          v24 = a2;
          v25 = v23;
LABEL_24:
          UsbDevice_AbortFromHub(v25, v24);
          goto LABEL_18;
        }
        goto LABEL_132;
      }
      v54 = 0LL;
      v52 = 0LL;
      LOWORD(v52) = 40;
      v53 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v52);
      v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*((_QWORD *)&v52 + 1) + 16LL),
              off_14002C8C0);
      v24 = a2;
      v28 = v27;
LABEL_53:
      UsbDevice_TreePurgeFromHub(v28, v24);
      goto LABEL_18;
    }
    v9 = 0LL;
    goto LABEL_48;
  }
  switch ( a5 )
  {
    case 0x49102Fu:
      v54 = 0LL;
      v52 = 0LL;
      LOWORD(v52) = 40;
      v53 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v52);
      v17 = *((_QWORD *)&v52 + 1);
      v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*((_QWORD *)&v52 + 1) + 16LL),
              off_14002C8C0);
      LOBYTE(v19) = *(_BYTE *)(v17 + 24);
      v20 = v18;
      goto LABEL_17;
    case 0x220003u:
      v45 = *(unsigned __int16 *)(v51 + 2);
      if ( v45 == 53 )
      {
        v43 = *(_QWORD *)(v51 + 24);
        v15 = 3957522784LL;
        goto LABEL_120;
      }
      if ( v45 != 54 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_124;
        v44 = 73;
        v48 = *(_WORD *)(v51 + 2);
        goto LABEL_123;
      }
      v43 = *(_QWORD *)(v51 + 24);
LABEL_118:
      v15 = 3957522752LL;
LABEL_120:
      *(_QWORD *)(v43 + 696) = a2;
      v16 = v43 + 272;
      goto LABEL_14;
    case 0x491017u:
      (*(void (__fastcall **)(__int64, __int64))(v10 + 152))(v49, a2);
      goto LABEL_18;
    case 0x49101Bu:
      v26 = 0;
      goto LABEL_38;
    case 0x49101Fu:
      (*(void (__fastcall **)(__int64, __int64))(v10 + 176))(v49, a2);
      goto LABEL_18;
  }
  if ( a5 != 4788259 )
  {
    if ( a5 == 4788263 )
    {
      (*(void (__fastcall **)(__int64, __int64))(v10 + 192))(v49, a2);
      goto LABEL_18;
    }
    if ( a5 != 4788267 )
    {
LABEL_132:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = 3;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          1,
          74,
          (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
          a5);
      }
      goto LABEL_124;
    }
    v29 = 0;
LABEL_61:
    UsbDevice_DisableFromHub(v10, a2, v29);
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v6 + 24) & 8) != 0 && *(_BYTE *)(v6 + 52) )
    *(_DWORD *)(v10 + 4) = 1;
  if ( (*(_DWORD *)(v6 + 24) & 0x10) != 0 )
    UsbDevice_EnableInvalidHandleTracking(v10);
  if ( (*(_DWORD *)(v6 + 24) & 1) != 0 )
    *(_DWORD *)(v10 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 32) + 2LL);
  (*(void (__fastcall **)(__int64, __int64))(v10 + 184))(v49, a2);
LABEL_18:
  v21 = *(_DWORD *)(v11 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
  {
    v46 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
    if ( *(_BYTE *)(v11 + 1009) || v21 != *(_DWORD *)(v11 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v46);
      return;
    }
    *(_BYTE *)(v11 + 1009) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v46);
    v39 = v11 + 504;
    v38 = 3957588017LL;
LABEL_95:
    StateMachineEngine_EventAdd(v39, v38);
  }
}
