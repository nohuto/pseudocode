/*
 * XREFs of HidpCallDriver @ 0x1C00044A0
 * Callers:
 *     HidpCallDriverAsynchronous @ 0x1C0001884 (HidpCallDriverAsynchronous.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPower @ 0x1C0004B40 (HidpFdoPower.c)
 *     HidpIrpMajorDefault @ 0x1C000D6AC (HidpIrpMajorDefault.c)
 *     ReadPolledDevice @ 0x1C0011108 (ReadPolledDevice.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0013410 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00143E0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpCallDriverSynchronous @ 0x1C00215A0 (HidpCallDriverSynchronous.c)
 *     HidpFdoPnp @ 0x1C0021BF0 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0026A08 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C000E3A4 (WPP_RECORDER_SF_qqcd.c)
 */

__int64 __fastcall HidpCallDriver(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  unsigned __int8 *v4; // rax
  __int64 v5; // r14
  __int64 v6; // rbp
  unsigned int v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  unsigned int v11; // esi
  PDEVICE_OBJECT v12; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-48h]

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      10,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  if ( (char)--*(_BYTE *)(v2 + 67) <= 0 )
    KeBugCheckEx(0x35u, v2, 0LL, 0LL, 0LL);
  v4 = (unsigned __int8 *)(*(_QWORD *)(v2 + 184) - 72LL);
  *(_QWORD *)(v2 + 184) = v4;
  v5 = *v4;
  *((_QWORD *)v4 + 5) = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v7 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v6 + 40) + 8 * v5 + 32))(a1, v2);
  v11 = v7;
  v12 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_qqcd(*(_QWORD *)(v6 + 624), v8, v9, v10, BugCheckParameter4, a1, v2, v5, v7);
    v12 = WPP_GLOBAL_Control;
  }
  if ( LOWORD(v12->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(v12->DeviceExtension, v8, 4, 12, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  return v11;
}
