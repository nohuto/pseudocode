/*
 * XREFs of ?_SQMPinToStartCommand@CGridSQMRecorder@@AEAAXW4ListTileLifeCycleState@@KPEAUITileViewSink@@@Z @ 0x1805855E0
 * Callers:
 *     ?SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUITileViewSink@@0@Z @ 0x180584AE0 (-SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CGridSQMRecorder::_SQMPinToStartCommand(__int64 a1, int a2, int a3, __int64 a4)
{
  int v7; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v8[12]; // [rsp+38h] [rbp-38h] BYREF

  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 416LL))(a4, &v7);
  memset_0(v8, 0, sizeof(v8));
  v8[2] = a2;
  v8[0] = 16;
  v8[4] = 16;
  v8[8] = 16;
  v8[6] = a3;
  v8[1] = 1;
  v8[5] = 1;
  v8[9] = 1;
  v8[10] = v7;
  return WinSqmAddToStreamEx(0LL, 11946LL, 3LL, v8, 0);
}
