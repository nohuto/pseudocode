/*
 * XREFs of UsbDevice_ForwardEndpointsConfigureToHcd @ 0x140011AC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_ForwardEndpointsConfigureToHcd(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // edx

  v1 = *(_QWORD *)(a1 + 400);
  v2 = 0;
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      5,
      25,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      v1);
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 144))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL), v1);
}
