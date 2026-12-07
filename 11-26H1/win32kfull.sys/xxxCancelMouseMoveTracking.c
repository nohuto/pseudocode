/*
 * XREFs of xxxCancelMouseMoveTracking
 * Callers:
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     xxxProcessEventMessage
 *     xxxTrackMouseMove
 * Callees:
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     _PostMessage
 *     FindTimer
 *     xxxHotTrack
 */

void __fastcall xxxCancelMouseMoveTracking(__int16 a1, HWND a2, int a3, __int16 a4)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  char v10; // bl

  if ( (a1 & 0x200) != 0 && (a4 & 0x200) != 0 )
  {
    xxxHotTrack(a2, a3, 0);
  }
  if ( (a4 & 0x100) != 0 )
  {
    v8 = *((_QWORD *)a2 + 3);
    v9 = *(_QWORD *)(v8 + 120);
    if ( v9 )
    {
      FindTimer(0LL, v9, 4LL, 1LL, 0LL);
      *(_QWORD *)(v8 + 120) = 0LL;
    }
    if ( (a1 & 0x100) != 0 )
    {
      xxxTooltipCallback(0, 0LL, 0LL);
    }
  }
  v10 = a4 & a1;
  if ( v10 < 0 )
  {
    PostMessage(a2, 675 - (unsigned int)(a3 != 1), 0LL, 0LL);
  }
  if ( (v10 & 0x40) != 0 )
  {
    FindTimer((__int64)a2, 65530LL, 2LL, 1LL, 0LL);
  }
}
