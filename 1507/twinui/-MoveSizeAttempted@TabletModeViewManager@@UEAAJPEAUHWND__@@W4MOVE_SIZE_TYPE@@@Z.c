/*
 * XREFs of ?MoveSizeAttempted@TabletModeViewManager@@UEAAJPEAUHWND__@@W4MOVE_SIZE_TYPE@@@Z @ 0x1804C4000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4490 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRA.c)
 */

__int64 __fastcall TabletModeViewManager::MoveSizeAttempted(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  tagPOINT Point; // [rsp+48h] [rbp+20h] BYREF

  if ( a3 == 2 )
    goto LABEL_5;
  if ( a3 > 2 )
  {
    if ( a3 <= 4 )
    {
      GetPhysicalCursorPos(&Point);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, tagPOINT))(*(_QWORD *)a1 + 40LL))(
             a1,
             a2,
             (unsigned int)a3,
             Point);
      v7 = v6;
      if ( v6 >= 0 )
        return v7;
      v8 = 128LL;
      goto LABEL_7;
    }
    if ( a3 <= 7 )
    {
LABEL_5:
      GetPhysicalCursorPos(&Point);
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TabletModeViewManager::ShowWindowArrangementView)(
             a1 - 64,
             a2,
             Point,
             1LL);
      v7 = v6;
      if ( v6 >= 0 )
        return v7;
      v8 = 117LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  return 0LL;
}
