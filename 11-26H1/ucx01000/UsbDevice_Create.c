/*
 * XREFs of UsbDevice_Create @ 0x14000FC00
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003520 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x140004264 (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     UsbDevice_Delete @ 0x140013740 (UsbDevice_Delete.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall UsbDevice_Create(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r12
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r15
  int v9; // edx
  __int128 v10; // xmm1
  int v11; // edi
  int v12; // r15d
  KIRQL v13; // al
  int v14; // edx
  int v15; // eax
  int v16; // r12d
  KIRQL v17; // al
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v22; // [rsp+30h] [rbp-D0h]
  int v23; // [rsp+38h] [rbp-C8h]
  _QWORD v25[26]; // [rsp+60h] [rbp-A0h] BYREF

  HIDWORD(v25[0]) = 0;
  v4 = a3;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002C8C0);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_QWORD *)(v7 + 40);
  memset(v25, 0, sizeof(v25));
  v25[11] = *(_QWORD *)(a2 + 16);
  LODWORD(v25[0]) = 1953064260;
  v25[1] = a1;
  memset(&v25[3], 0, 0x40uLL);
  HIDWORD(v25[3]) = *(_DWORD *)(a2 + 4);
  LODWORD(v25[10]) = *(_DWORD *)(a2 + 24);
  LODWORD(v25[3]) = 64;
  if ( (*(_DWORD *)(v6 + 4) & 2) != 0 )
  {
    HIDWORD(v25[6]) = *(_DWORD *)(a2 + 8);
    v25[5] = 0x100000024LL;
  }
  else
  {
    v10 = *(_OWORD *)(v6 + 280);
    *(_OWORD *)&v25[5] = v10;
    *(_OWORD *)&v25[7] = *(_OWORD *)(v6 + 296);
    LODWORD(v25[9]) = *(_DWORD *)(v6 + 312);
    HIDWORD(v25[5]) = DWORD1(v10) + 1;
    if ( (unsigned int)(DWORD1(v10) + 1) > 6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          4,
          10,
          (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
          BYTE4(v10) + 1);
      }
      v11 = -1073741811;
      goto LABEL_28;
    }
    *((_DWORD *)&v25[6] + DWORD1(v10) + 1) = *(_DWORD *)(a2 + 8);
    if ( HIDWORD(v25[3]) <= 1 )
    {
      if ( *(_DWORD *)(v6 + 268) == 2 )
      {
        LODWORD(v25[6]) = *(_DWORD *)(v6 + 284);
        v25[4] = a1;
      }
      else
      {
        LODWORD(v25[6]) = *(_DWORD *)(v6 + 288);
        v25[4] = *(_QWORD *)(v6 + 272);
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
  if ( *(_BYTE *)(v7 + 1008) )
  {
    v12 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v12 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v13);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v13);
        StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
      }
    }
    v11 = -1073741810;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_28;
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      5,
      11,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids);
LABEL_26:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        4,
        12,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        v11);
    }
LABEL_28:
    v18 = v25[2];
    *v4 = 0LL;
    if ( v18 )
      UsbDevice_Delete(a1);
    return (unsigned int)v11;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(v7 + 80))(v8, &v25[3], v25);
  v16 = *(_DWORD *)(v7 + 1000);
  v11 = v15;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
    if ( *(_BYTE *)(v7 + 1009) || v16 != *(_DWORD *)(v7 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v17);
    }
    else
    {
      *(_BYTE *)(v7 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v17);
      StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
    }
  }
  if ( v11 < 0 )
  {
    v4 = a3;
    goto LABEL_26;
  }
  v19 = v25[2];
  *a3 = v25[2];
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v19,
          off_14002C8C0);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    v23 = *(_DWORD *)(v20 + 284);
    v22 = *(_DWORD *)(v20 + 268);
    McTemplateK0pppqqQ6_EtwWriteTransfer(
      *(_QWORD *)(v20 + 32),
      (__int64)&UCX_ETW_EVENT_UCX_DEVICE_CREATE,
      0LL,
      *(_QWORD *)(*(_QWORD *)(v20 + 24) + 40LL),
      *(_QWORD *)(v20 + 32),
      *(_QWORD *)(v20 + 16),
      v22,
      v23,
      v20 + 292);
  }
  return (unsigned int)v11;
}
