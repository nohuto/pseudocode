/*
 * XREFs of ?GetScalingInfoForMonitor@@YAJPEAUHMONITOR__@@PEAUSCALINGINFO@@@Z
 * Callers:
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 * Callees:
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetScalingInfoForMonitor(__int64 a1, struct SCALINGINFO *a2)
{
  __int64 result; // rax
  int v4; // ecx
  __int128 v5; // xmm1
  __int128 v6; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-10h]

  *(_QWORD *)&v6 = 100LL;
  *((_QWORD *)&v6 + 1) = 0x6000000064LL;
  v8 = 0;
  v7 = 0LL;
  result = CImmersiveOrPrimaryMonitor::Init((CImmersiveOrPrimaryMonitor *)&v6, a1);
  v4 = v8;
  v5 = v7;
  *(_OWORD *)a2 = v6;
  *((_OWORD *)a2 + 1) = v5;
  *((_DWORD *)a2 + 8) = v4;
  return result;
}
