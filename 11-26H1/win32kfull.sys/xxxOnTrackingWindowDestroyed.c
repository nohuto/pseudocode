/*
 * XREFs of ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     FindTimer
 */

void __fastcall xxxOnTrackingWindowDestroyed(struct tagTHREADINFO *a1, struct tagDESKTOP *a2)
{
  __int64 v3; // rdx
  int v5; // eax

  v3 = *((_QWORD *)a2 + 15);
  if ( v3 )
  {
    FindTimer(0LL, v3, 4LL, 1LL, 0LL);
    *((_QWORD *)a2 + 15) = 0LL;
  }
  v5 = *((_DWORD *)a2 + 12);
  if ( (v5 & 0x100) != 0 )
  {
    *((_DWORD *)a2 + 12) = v5 & 0xFFFFFEFF;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 1) == 0 )
    {
      xxxTooltipCallback(0, 0LL, 0LL);
    }
  }
}
