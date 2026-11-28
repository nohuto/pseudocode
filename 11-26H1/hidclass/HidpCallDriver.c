/*
 * XREFs of HidpCallDriver @ 0x180001CF0
 * Callers:
 *     HidpIrpMajorDefault @ 0x1800016D8 (HidpIrpMajorDefault.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1800019E0 (HidpFdoSendIdleIrpWorker.c)
 *     HidpGetDeviceString @ 0x180001BF4 (HidpGetDeviceString.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPower @ 0x1800167F0 (HidpFdoPower.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x18001C34C (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     ReadPolledDevice @ 0x18001E638 (ReadPolledDevice.c)
 *     HidpFdoRemoveDevice @ 0x18003B318 (HidpFdoRemoveDevice.c)
 *     HidpCallDriverSynchronous @ 0x18003D1F0 (HidpCallDriverSynchronous.c)
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x180016DD8 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HidpCallDriver(__int64 a1, ULONG_PTR a2)
{
  char v2; // bl
  unsigned __int8 *v3; // rax
  __int64 v4; // rbp
  __int64 v5; // rsi
  int v6; // edx
  unsigned int v7; // edi
  int v8; // r8d

  --*(_BYTE *)(a2 + 67);
  v2 = a2;
  if ( *(char *)(a2 + 67) <= 0 )
    KeBugCheckEx(0x35u, a2, 0LL, 0LL, 0LL);
  *(_QWORD *)(a2 + 184) -= 72LL;
  v3 = *(unsigned __int8 **)(a2 + 184);
  v4 = *v3;
  *((_QWORD *)v3 + 5) = a1;
  v5 = *(_QWORD *)(a1 + 64);
  v7 = (*(__int64 (**)(void))(*(_QWORD *)(v5 + 40) + 8 * v4 + 32))();
  if ( *(_BYTE *)(v5 + 24) )
    v5 = *(_QWORD *)(v5 + 96);
  LOBYTE(v6) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
  LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType);
  if ( (_BYTE)v6 || (_BYTE)v8 )
    WPP_RECORDER_AND_TRACE_SF_qqcd(
      WPP_GLOBAL_Control->AttachedDevice,
      v6,
      v8,
      *(_QWORD *)(v5 + 704),
      5,
      4,
      10,
      (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
      *(_QWORD *)(v5 + 32),
      v2,
      v4,
      v7);
  return v7;
}
