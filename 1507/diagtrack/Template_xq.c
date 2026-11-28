/*
 * XREFs of Template_xq @ 0x180083A2C
 * Callers:
 *     ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x18007FE38 (-SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z.c)
 *     ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800807AC (-SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_xq(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  int *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v6 = 8;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, &TraceManager_SnappingTrace, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
