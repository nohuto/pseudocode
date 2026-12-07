/*
 * XREFs of ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 * Callers:
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 * Callees:
 *     <none>
 */

void __fastcall InitializeMonitorBrightnessDiagnosticsPacket(
        struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // si
  __int64 UserSessionState; // rax
  _DWORD *v6; // rdi
  int v7; // eax
  int v8; // edx
  int v9; // ecx

  v3 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  *(_DWORD *)a1 = 25;
  *((_DWORD *)a1 + 1) = 88;
  v6 = (_DWORD *)UserSessionState;
  *((_DWORD *)a1 + 10) = 0;
  *((_QWORD *)a1 + 4) = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 6) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  *((_DWORD *)a1 + 14) = v6[728];
  *((_DWORD *)a1 + 15) = v6[723];
  *((_DWORD *)a1 + 16) = v6[722];
  *((_DWORD *)a1 + 17) = v6[725];
  *((_DWORD *)a1 + 18) = v6[724];
  *((_DWORD *)a1 + 19) = -1;
  v7 = v6[727];
  *((_DWORD *)a1 + 21) &= ~2u;
  *((_DWORD *)a1 + 20) = v7;
  v8 = *((_DWORD *)a1 + 21) ^ ((unsigned __int8)*((_DWORD *)a1 + 21) ^ (unsigned __int8)(4 * v6[697])) & 4;
  *((_DWORD *)a1 + 21) = v8;
  v9 = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(8 * v6[696])) & 8;
  *((_DWORD *)a1 + 21) = v9 ^ (v3 ^ (unsigned __int8)v9) & 1;
}
