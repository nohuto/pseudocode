/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00147E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000616C (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  __int64 v4; // rbp
  _QWORD *v5; // rsi
  int DeviceRecorderLog; // eax
  int v7; // r9d
  int v8; // edx
  KIRQL v9; // r9
  _QWORD *i; // rdx
  char v11; // di
  __int64 v12; // rax
  int v13; // r9d
  int v14; // r8d
  int v15; // edx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  int v18; // eax
  int v19; // r9d
  int v20; // edx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      10,
      11,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  }
  IoReleaseCancelSpinLock(v2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD **)(v4 + 96);
  DeviceRecorderLog = GetDeviceRecorderLog(v4);
  LOBYTE(v8) = 4;
  WPP_RECORDER_SF_qq(
    DeviceRecorderLog,
    v8,
    v7 - 2,
    v7,
    (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
    v5[4],
    (char)v2);
  v9 = KeAcquireSpinLockRaiseToDpc(v5 + 221);
  for ( i = (_QWORD *)v5[223]; ; i = (_QWORD *)*i )
  {
    if ( i == v5 + 223 )
    {
      v11 = 0;
      goto LABEL_8;
    }
    if ( i - 21 == (_QWORD *)v2 )
      break;
  }
  v16 = (_QWORD *)*i;
  v17 = (_QWORD *)i[1];
  if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v17 != i )
    __fastfail(3u);
  *v17 = v16;
  v11 = 1;
  v16[1] = v17;
LABEL_8:
  KeReleaseSpinLock(v5 + 221, v9);
  if ( v11 )
  {
    v2->IoStatus.Status = -1073741536;
    v12 = GetDeviceRecorderLog(v4);
    WPP_RECORDER_SF_qqd(
      v12,
      4u,
      v13 - 3,
      v13,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
      v5[4],
      v2,
      v14);
    IofCompleteRequest(v2, 0);
  }
  else
  {
    v18 = GetDeviceRecorderLog(v4);
    LOBYTE(v20) = 4;
    WPP_RECORDER_SF_qq(
      v18,
      v20,
      v19 - 9,
      v19,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
      v5[4],
      (char)v2);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v15) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      10,
      15,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  }
}
