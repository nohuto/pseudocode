/*
 * XREFs of RootHub_StaticPdoSetup @ 0x140018160
 * Callers:
 *     _UcxRootHubCreate @ 0x140019580 (_UcxRootHubCreate.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x140015734 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x140017864 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     WPP_RECORDER_SF_dd @ 0x140018F38 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall RootHub_StaticPdoSetup(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // r14
  __int64 v8; // rsi
  int v9; // edx
  void *v10; // r8
  unsigned int v11; // ebx
  int v12; // edx
  int InterfaceAdd; // eax
  int v14; // r9d
  _UNICODE_STRING *p_DestinationString; // r8
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  unsigned int v20; // esi
  NTSTATUS v21; // eax
  int v22; // edx
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v26; // r9
  __m128i si128; // xmm0
  _DWORD *v28; // rax
  int v29; // ecx
  int *v30; // r10
  int v31; // edx
  __int64 v32; // r9
  __int64 v33; // rbx
  int v34; // eax
  int v35; // edx
  KIRQL v36; // al
  int v37; // r9d
  __int64 v39; // [rsp+28h] [rbp-D8h]
  char v40; // [rsp+50h] [rbp-B0h] BYREF
  char v41[7]; // [rsp+51h] [rbp-AFh] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v44; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v46[2]; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v47; // [rsp+98h] [rbp-68h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v49; // [rsp+B8h] [rbp-48h]
  __int128 v50; // [rsp+C8h] [rbp-38h]
  void *v51; // [rsp+D8h] [rbp-28h]
  _QWORD v52[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v53; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v54[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v55[12]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v56[18]; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID v57; // [rsp+230h] [rbp+130h] BYREF
  __int64 v58; // [rsp+240h] [rbp+140h]
  int v59; // [rsp+248h] [rbp+148h] BYREF
  __int16 v60; // [rsp+24Ch] [rbp+14Ch]
  _OWORD v61[2]; // [rsp+250h] [rbp+150h] BYREF
  char v62; // [rsp+270h] [rbp+170h] BYREF
  char v63; // [rsp+330h] [rbp+230h] BYREF
  char v64; // [rsp+490h] [rbp+390h] BYREF

  LODWORD(v51) = 0;
  v42 = 0LL;
  v6 = 1;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  memset(v54, 0, 60);
  memset(v56, 0, 0x8CuLL);
  memset(v55, 0, sizeof(v55));
  v59 = *(_DWORD *)L"0";
  v60 = 0;
  v52[1] = &v59;
  v46[1] = v61;
  v44.Buffer = (wchar_t *)&v63;
  DestinationString.Buffer = (wchar_t *)&v64;
  v47.Buffer = (wchar_t *)&v62;
  v53 = 0LL;
  v41[0] = 2;
  v52[0] = 393220LL;
  v61[0] = *(_OWORD *)L"USB\\ROOT_HUB30";
  v46[0] = 2097182LL;
  v61[1] = *(_OWORD *)L"_HUB30";
  *(_QWORD *)&v44.Length = 22544384LL;
  *(_QWORD *)&DestinationString.Length = 22544384LL;
  *(_QWORD *)&v47.Length = 12582912LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_14002C938);
  v8 = *(_QWORD *)(v7 + 176);
  v57 = GUID_BUS_TYPE_USB;
  v58 = 15LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 680))(WdfDriverGlobals, a2, &v57);
  v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, a2);
  v9 = v43;
  v10 = &WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids;
  if ( !v43 )
  {
    v11 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        3,
        11,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids);
    }
    goto LABEL_4;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1704))(
                   WdfDriverGlobals,
                   v43,
                   v52);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 12;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v8 + 120) == 1 )
  {
    RtlUnicodeStringPrintf(
      &v44,
      L"USB\\ROOT_HUB30&VID%04X&PID%04X&REV%04X#USB\\ROOT_HUB30&VID%04X&PID%04X#USB\\ROOT_HUB30#");
    p_DestinationString = &v44;
    v44.Buffer[38] = 0;
    v44.Buffer[69] = 0;
    v44.Buffer[84] = 0;
  }
  else if ( *(_DWORD *)(v8 + 120) == 2 )
  {
    HIDWORD(v39) = 0;
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"USB\\ROOT_HUB30&VID%S&PID%S&REV%S%cUSB\\ROOT_HUB30&VID%S&PID%S%cUSB\\ROOT_HUB30%c");
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = (_UNICODE_STRING *)v46;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
                   WdfDriverGlobals,
                   v43,
                   p_DestinationString);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 13;
    goto LABEL_12;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1696))(
                   WdfDriverGlobals,
                   v43,
                   v46);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 14;
    goto LABEL_12;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v43);
  LOBYTE(v16) = 15;
  LODWORD(v39) = 0;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(PVOID, PIRP, int), __int64, _QWORD, __int64))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v43,
                   RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback,
                   v16,
                   0LL,
                   v39);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 15;
    goto LABEL_12;
  }
  LOBYTE(v17) = 14;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v43,
                   RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback,
                   v17,
                   0LL,
                   0);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 16;
    goto LABEL_12;
  }
  v40 = 8;
  LOBYTE(v18) = 27;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v43,
                   RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback,
                   v18,
                   &v40,
                   1);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 17;
    goto LABEL_12;
  }
  LOBYTE(v19) = 22;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v43,
                   RootHub_Pdo_EvtSetPowerIrpPreprocessCallback,
                   v19,
                   v41,
                   1);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 18;
LABEL_12:
    LOBYTE(v12) = 2;
LABEL_13:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      3,
      v14,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      InterfaceAdd);
LABEL_4:
    if ( v43 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 432))(
        WdfDriverGlobals,
        v43,
        v10);
    v12 = v42;
    if ( v42 && v6 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1664))(
        WdfDriverGlobals,
        v42,
        v10);
    goto LABEL_77;
  }
  v48 = *(_OWORD *)(v7 + 120);
  v49 = *(_OWORD *)(v7 + 136);
  v50 = *(_OWORD *)(v7 + 152);
  v51 = *(void **)(v7 + 168);
  *((_QWORD *)&v49 + 1) = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 576))(
    WdfDriverGlobals,
    v43,
    &v48);
  v51 = off_14002C8E8;
  *(_QWORD *)&v49 = 0LL;
  v48 = 0LL;
  LODWORD(v48) = 56;
  *((_QWORD *)&v49 + 1) = 0x100000001LL;
  v50 = 0LL;
  memset(v56, 0, sizeof(v56));
  v56[5] = RootHub_Pdo_EvtPrepareHardware;
  v56[6] = RootHub_Pdo_EvtReleaseHardware;
  v56[1] = RootHub_Pdo_EvtD0Entry;
  v56[3] = RootHub_Pdo_EvtD0Exit;
  LODWORD(v56[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v43,
    v56);
  memset(v54, 0, sizeof(v54));
  *((_QWORD *)&v54[2] + 1) = RootHub_Pdo_EvtDeviceEnableWakeAtBus;
  *(_QWORD *)&v54[3] = guard_check_icall_nop;
  LODWORD(v54[0]) = 64;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v43,
    v54);
  v20 = 0;
  do
  {
    v21 = RtlUnicodeStringPrintf(&v47, L"\\Device\\USBPDO-%d", v20);
    v11 = v21;
    if ( v21 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v37 = 19;
LABEL_74:
      LOBYTE(v22) = 2;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v22,
        3,
        v37,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        v20,
        v21);
      goto LABEL_4;
    }
    v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v43,
            &v47);
    v11 = v21;
    if ( v21 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v37 = 20;
      goto LABEL_74;
    }
    v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
            WdfDriverGlobals,
            v43,
            &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v11 = v21;
    if ( v21 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v37 = 21;
      goto LABEL_74;
    }
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015 + 600))(
                     WdfDriverGlobals,
                     &v43,
                     &v48,
                     &v42);
    ++v20;
    v11 = InterfaceAdd;
  }
  while ( InterfaceAdd == -1073741771 );
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 22;
    goto LABEL_12;
  }
  v55[5] = RootHub_EvtIoDeviceControl;
  v55[0] = 0x200000060LL;
  LODWORD(v55[1]) = 2;
  BYTE5(v55[1]) = 1;
  LODWORD(v55[10]) = -1;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1216))(
                   WdfDriverGlobals,
                   v42,
                   v55,
                   0LL,
                   &v53);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 23;
    goto LABEL_48;
  }
  LOBYTE(v23) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v42,
    1LL,
    v23);
  LOBYTE(v24) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v42,
    2LL,
    v24);
  LOBYTE(v25) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v42,
    3LL,
    v25);
  LOBYTE(v26) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v42,
    4LL,
    v26);
  *(_DWORD *)(v7 + 216) = 48;
  *(_DWORD *)(v7 + 220) = 2;
  *(_QWORD *)(v7 + 224) = 2LL;
  *(_QWORD *)(v7 + 232) = 2LL;
  *(_DWORD *)(v7 + 240) = 2;
  *(_DWORD *)(v7 + 244) = 2;
  *(_DWORD *)(v7 + 248) = 2;
  *(_QWORD *)(v7 + 252) = 2LL;
  *(_DWORD *)(v7 + 260) = -1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 664))(WdfDriverGlobals, v42);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)(v7 + 264) = 80LL;
  v28 = (_DWORD *)(v7 + 300);
  *(__m128i *)(v7 + 292) = si128;
  v29 = 2;
  *(_QWORD *)(v7 + 308) = si128.m128i_i64[0];
  *(_DWORD *)(v7 + 316) = _mm_cvtsi128_si32(si128);
  *(_DWORD *)(v7 + 324) = 7;
  *(_DWORD *)(v7 + 328) = -1;
  *(_DWORD *)(v7 + 332) = -1;
  *(_DWORD *)(v7 + 336) = -1;
  *(_DWORD *)(v7 + 340) = 5;
  *(_DWORD *)(v7 + 320) = 3;
  *(_QWORD *)(v7 + 276) = 1LL;
  *(_QWORD *)(v7 + 284) = 1LL;
  *(_DWORD *)(v7 + 272) = 1;
  v30 = (int *)(*(_QWORD *)(v7 + 176) + 396LL);
  v31 = *v30;
  if ( !*v30 )
    v31 = 1;
  v32 = *(_QWORD *)(v7 + 176) + 352LL - (v7 + 264);
  *(_DWORD *)(v7 + 324) = v31;
  do
  {
    if ( v29 <= *v30 && *(_DWORD *)((char *)v28 + v32 - 12) )
    {
      *v28 = 3;
      if ( v31 == 6 )
        *(_DWORD *)(v7 + 324) = v29;
    }
    else
    {
      *v28 = 4;
    }
    ++v29;
    ++v28;
  }
  while ( v29 <= 5 );
  if ( *(_DWORD *)(v7 + 308) == 3 && *(_DWORD *)(v7 + 312) != 3 )
  {
    *(_DWORD *)(v7 + 312) = 3;
    *(_DWORD *)(v7 + 324) = 5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 672))(WdfDriverGlobals, v42);
  v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v42,
          off_14002C8E8);
  *(_DWORD *)v33 = 1868845138;
  *(_QWORD *)(v33 + 8) = v7;
  *(_QWORD *)(v33 + 16) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            a1,
                            off_14002C870);
  *(_DWORD *)(*(_QWORD *)(v33 + 8) + 396LL) = 0;
  v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
          WdfDriverGlobals,
          v42,
          &GUID_DEVINTERFACE_USB_HUB,
          0LL);
  v11 = v34;
  if ( v34 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v35) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v35,
        3,
        24,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        v42,
        v34);
    }
    goto LABEL_4;
  }
  v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 344));
  *(_QWORD *)(v7 + 352) = v42;
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 344), v36);
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1064))(
                   WdfDriverGlobals,
                   a2,
                   v42);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 25;
    goto LABEL_48;
  }
  v6 = 0;
  InterfaceAdd = RootHub_Pdo_QueryInterfaceAdd(v42);
  v11 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v14 = 26;
LABEL_48:
    LOBYTE(v12) = 2;
    goto LABEL_13;
  }
LABEL_77:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      3,
      27,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      v11);
  }
  return v11;
}
