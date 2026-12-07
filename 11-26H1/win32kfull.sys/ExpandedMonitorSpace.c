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
  __int64 v4; // r8
  unsigned __int16 v5; // bx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 UserSessionState; // rax
  __int128 v11; // [rsp+20h] [rbp-18h]

  v2 = a2;
  v4 = *(_QWORD *)(GetDispInfo(a1, a2) + 96);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 40) + 62LL);
  UserSessionState = W32GetUserSessionState(v7, v6, v4, v8);
  *(_OWORD *)a1 = 0LL;
  v11 = *(_OWORD *)(**(_QWORD **)(UserSessionState + 58104) + 24LL);
  *(_QWORD *)a1 = ExpandMonitorSpaceVertex(v2, v5, *(_QWORD *)(**(_QWORD **)(UserSessionState + 58104) + 24LL));
  *(_QWORD *)(a1 + 8) = ExpandMonitorSpaceVertex(v2, v5, *((__int64 *)&v11 + 1));
  return a1;
}
