/*
 * XREFs of UsbDevice_RegisterCompositeDevice @ 0x140012FA8
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E510 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qD @ 0x14001ABF0 (WPP_RECORDER_SF_qD_ea_14001ABF0.c)
 *     WPP_RECORDER_SF_qdd @ 0x14001ACC8 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall UsbDevice_RegisterCompositeDevice(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // r14
  __int64 v7; // rsi
  int v8; // edx
  int v9; // ebx
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  int v12; // edx
  unsigned int v13; // edx
  char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // [rsp+28h] [rbp-58h]
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+68h] [rbp-18h]
  __int64 v23; // [rsp+78h] [rbp-8h]
  void *v24; // [rsp+B8h] [rbp+38h] BYREF

  v24 = 0LL;
  v19 = 0LL;
  LODWORD(v23) = 0;
  v5 = a3;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( !a2 || !a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        52,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids);
    }
    goto LABEL_25;
  }
  if ( *(_WORD *)(a2 + 2) != 24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->DeviceExtension, a2, 24, 53);
LABEL_25:
    v9 = -1073741811;
LABEL_26:
    if ( v19 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a4,
             (unsigned int)v9);
  }
  if ( *(_WORD *)a2 != 256 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(WPP_GLOBAL_Control->DeviceExtension, a2, 24, a4);
    goto LABEL_25;
  }
  v7 = *(unsigned int *)(a2 + 20);
  if ( (unsigned int)(v7 - 1) > 0xFE )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_DWORD *)(a2 + 20);
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        55,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        v18);
    }
    goto LABEL_25;
  }
  v23 = 0LL;
  *(_QWORD *)&v21 = 0LL;
  *((_QWORD *)&v21 + 1) = 0x100000001LL;
  v22 = *(unsigned __int64 *)(a1 + 16);
  v20 = 0LL;
  LODWORD(v20) = 56;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v20,
         (unsigned int)ExDefaultNonPagedPoolType,
         1145260117LL,
         40 * v7,
         &v19,
         &v24);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        5,
        56,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids);
    }
    goto LABEL_26;
  }
  memset(v24, 0, 40 * v7);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 360));
  v11 = (KSPIN_LOCK *)(a1 + 360);
  if ( *(_QWORD *)(a1 + 352) )
  {
    KeReleaseSpinLock(v11, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        5,
        57,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        *(_QWORD *)(a1 + 352));
    }
    v9 = -1073741436;
    goto LABEL_26;
  }
  *(_QWORD *)(a1 + 344) = v24;
  *(_QWORD *)(a1 + 352) = v19;
  *(_DWORD *)(a1 + 336) = v7;
  v19 = 0LL;
  KeReleaseSpinLock(v11, v10);
  v13 = 0;
  if ( (_DWORD)v7 )
  {
    v14 = (char *)v24;
    v15 = 0LL;
    v16 = 0LL;
    do
    {
      *(_DWORD *)&v14[v15] = v13++;
      v15 += 40LL;
      *(_DWORD *)((char *)v24 + v15 - 36) = 1668183366;
      *(_QWORD *)((char *)v24 + v15 - 32) = a1;
      v14 = (char *)v24;
      *v5++ = (char *)v24 + v16;
      v16 += 40LL;
    }
    while ( v13 < (unsigned int)v7 );
  }
  v9 = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           (unsigned int)v9);
}
