/*
 * XREFs of ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 * Callers:
 *     xxxProcessEventMessage
 *     xxxTrackMouseMove
 * Callees:
 *     ?GetTooltipIdFromHitTest@@YA?AW4tagTOOLTIPID@@PEAUtagWND@@H@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     _MonitorFromPoint
 *     GetDpiMetricsForDpi
 *     SetRITTimer
 */

void __fastcall xxxCreateTooltip(struct tagDESKTOP *a1, struct tagWND *a2, int a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int TooltipIdFromHitTest; // ebp
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax

  v5 = 0LL;
  TooltipIdFromHitTest = GetTooltipIdFromHitTest((__int64)a2, a3);
  if ( TooltipIdFromHitTest )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v9, v10);
    v12 = MonitorFromPoint(*(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4960LL), 2u, 0);
    v13 = *((_QWORD *)GetDpiMetricsForDpi(*(_WORD *)(*(_QWORD *)(v12 + 40) + 60LL)) + 8);
    *((_DWORD *)a1 + 12) |= 0x100u;
    v14 = *((_DWORD *)a1 + 50);
    if ( *(_DWORD *)(*((_QWORD *)a2 + 5) + 236LL) != 1 )
    {
      v5 = *(_QWORD *)a2;
    }
    xxxTooltipCallback(TooltipIdFromHitTest, v13, v5);
    if ( *((struct tagWND **)a1 + 24) == a2 && *((_DWORD *)a1 + 50) == v14 )
    {
      v19 = W32GetUserSessionState(v16, v15, v17, v18);
      *((_QWORD *)a1 + 15) = SetRITTimer(
                               *((_QWORD *)a1 + 15),
                               8 * *(_DWORD *)(v19 + 15728),
                               (__int64)TooltipRitHideTimerCallback,
                               1);
    }
  }
}
