/*
 * XREFs of RootHub_AddEndpoint @ 0x1400163D8
 * Callers:
 *     _UcxRootHubCreate @ 0x140019580 (_UcxRootHubCreate.c)
 * Callees:
 *     _UcxEndpointCreate @ 0x14000B490 (_UcxEndpointCreate.c)
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     _UcxEndpointSetWdfIoQueue @ 0x140011060 (_UcxEndpointSetWdfIoQueue.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall RootHub_AddEndpoint(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r13
  __int64 v7; // rsi
  __int64 v8; // r14
  int v9; // ecx
  void *v10; // rax
  int v11; // eax
  int v12; // edx
  unsigned int v13; // r14d
  int v14; // r9d
  __int64 (__fastcall *v15)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rbx
  int v19; // eax
  int v20; // edx
  __int64 v21; // r15
  int v22; // edx
  int v23; // r9d
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v26; // [rsp+4Ch] [rbp-B4h]
  int v27; // [rsp+5Ch] [rbp-A4h]
  int v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+64h] [rbp-9Ch]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  void *v32; // [rsp+78h] [rbp-88h]
  _QWORD *v33; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v34[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-58h]
  _QWORD v36[12]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v37[28]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v38; // [rsp+208h] [rbp+108h] BYREF
  int v39; // [rsp+210h] [rbp+110h]
  __int64 v40; // [rsp+218h] [rbp+118h] BYREF

  v39 = a3;
  LODWORD(v26) = 0;
  v35 = 0LL;
  v38 = 0LL;
  memset(v34, 0, sizeof(v34));
  memset(v37, 0, 0xA8uLL);
  v6 = 0LL;
  v40 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002C938);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002C870);
  memset(v36, 0, sizeof(v36));
  LODWORD(v36[0]) = 96;
  LODWORD(v36[1]) = 2;
  if ( a3 == 2 )
  {
    HIDWORD(v36[0]) = 2;
    v9 = *(_DWORD *)(v7 + 20);
    v36[6] = RootHub_EvtControlTxHandler;
    v10 = off_14002C910;
    v27 = 0;
    v31 = 0LL;
    LODWORD(v36[10]) = v9;
  }
  else
  {
    v36[6] = RootHub_EvtInterruptTxHandler;
    v10 = off_14002C9B8;
    HIDWORD(v36[0]) = 1;
    v27 = 0;
    v31 = 0LL;
  }
  v32 = v10;
  v29 = 1;
  v25 = 56;
  v26 = 0LL;
  v30 = a2;
  v28 = *(_DWORD *)(v8 + 1224);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, int *, __int64 *))(WdfFunctions_01015 + 1216))(
          WdfDriverGlobals,
          *(_QWORD *)(v8 + 16),
          v36,
          &v25,
          &v38);
  v13 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_27;
    v14 = 30;
    goto LABEL_7;
  }
  *(_QWORD *)&v34[0] = 0x100000028LL;
  DWORD2(v34[0]) = 1;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 3120))(
          WdfDriverGlobals,
          v38,
          v34);
  v13 = v11;
  if ( v11 >= 0 )
  {
    v15 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616);
    if ( a3 == 2 )
    {
      v16 = v15(WdfDriverGlobals, v38, off_14002C910);
      *(_DWORD *)v16 = 1968259922;
      *(_QWORD *)(v16 + 8) = a2;
    }
    else
    {
      v18 = v15(WdfDriverGlobals, v38, off_14002C9B8);
      *(_DWORD *)v18 = 1968261458;
      *(_QWORD *)(v18 + 8) = v38;
      *(_QWORD *)(v18 + 16) = a2;
      KeInitializeSpinLock((PKSPIN_LOCK)(v18 + 24));
      *(_DWORD *)(v18 + 32) = 1;
      *(_WORD *)(v18 + 64) = 0;
      KeInitializeEvent((PRKEVENT)(v18 + 40), NotificationEvent, 1u);
      *(_QWORD *)(v7 + 200) = v18;
    }
    LODWORD(v37[0]) = 1953067077;
    v37[1] = a2;
    HIDWORD(v37[0]) = a3;
    LOBYTE(v37[18]) = 0;
    if ( a3 == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v17) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          3,
          32,
          (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
          a2);
      }
      LODWORD(v37[2]) = 1;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v17) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          3,
          33,
          (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
          a2);
      }
      LODWORD(v37[2]) = 4;
    }
    v33 = v37;
    v19 = UcxEndpointCreate(0LL, a2, &v33, 0LL, &v40);
    v13 = v19;
    if ( v19 >= 0 )
    {
      v21 = v40;
      UcxEndpointSetWdfIoQueue(0LL, v40, v38);
      if ( v39 == 2 )
      {
        *(_QWORD *)(v7 + 368) = v38;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v13;
        v23 = 35;
      }
      else
      {
        *(_QWORD *)(v7 + 192) = v21;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v13;
        v23 = 36;
      }
      LOBYTE(v22) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v22,
        3,
        v23,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        a2,
        v21);
      return v13;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v20,
        3,
        34,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        v19);
    }
    v6 = v40;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = 31;
LABEL_7:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      3,
      v14,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      v11);
  }
LABEL_27:
  if ( v6 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v6);
  return v13;
}
