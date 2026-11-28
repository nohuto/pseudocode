/*
 * XREFs of TcpTimerProcessorAddHandler @ 0x14016661C
 * Callers:
 *     TcpProcessorAddHandler @ 0x14016247C (TcpProcessorAddHandler.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     TcpInitializeTimer @ 0x140166268 (TcpInitializeTimer.c)
 */

__int64 __fastcall TcpTimerProcessorAddHandler(int ProcIndex, int a2)
{
  __int64 v2; // rbx

  v2 = (unsigned int)ProcIndex;
  switch ( a2 )
  {
    case 0:
      return 0LL;
    case 1:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
          ProcIndex);
      }
      TcpInitializeTimer((PKSPIN_LOCK)TimerTable + 30 * v2, v2);
      return 0LL;
    case 2:
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids, a2);
  }
  return 3221225485LL;
}
