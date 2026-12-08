/*
 * XREFs of ExpandedMonitorSpace
 * Callers:
 *     ?MiPConvertPoint@@YA?AUtagPOINT@@PEAUtagWND@@AEBU1@@Z
 *     _GetPointerDeviceRects
 *     GetHimetricScaleForMonitor
 *     VirtualizeMultiMonDigitizerSize
 * Callees:
 *     ExpandMonitorSpaceVertex
 */

__int64 __fastcall ExpandedMonitorSpace(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // di
  unsigned __int16 v4; // bx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int128 v9; // [rsp+20h] [rbp-18h]

  v2 = a2;
  v4 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(a1, a2) + 96) + 40LL) + 62LL);
  UserSessionState = W32GetUserSessionState(v6, v5);
  *(_OWORD *)a1 = 0LL;
  v9 = *(_OWORD *)(**(_QWORD **)(UserSessionState + 58104) + 24LL);
  *(_QWORD *)a1 = ExpandMonitorSpaceVertex(v2, v4, *(_QWORD *)(**(_QWORD **)(UserSessionState + 58104) + 24LL));
  *(_QWORD *)(a1 + 8) = ExpandMonitorSpaceVertex(v2, v4, *((__int64 *)&v9 + 1));
  return a1;
}
