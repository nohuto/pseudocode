/*
 * XREFs of ?ChangeCursorSynchronization@CWindowList@@QEAAJW4CursorSynchronization@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsHardwareCursorEnabled@CCursorVisual@@QEAAJ_N@Z
 *     ?SetIsSynchronized@CCursorVisual@@QEAAJ_N@Z
 */

__int64 __fastcall CWindowList::ChangeCursorSynchronization(__int64 a1, int a2, __int64 a3)
{
  int IsHardwareCursorEnabled; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsHardwareCursorEnabled = CCursorVisual::SetIsHardwareCursorEnabled(*(CCursorVisualProxy ***)(a1 + 88), a2 != 2, a3);
  if ( IsHardwareCursorEnabled < 0 )
  {
    v7 = 8585LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)IsHardwareCursorEnabled);
    return (unsigned int)IsHardwareCursorEnabled;
  }
  IsHardwareCursorEnabled = CCursorVisual::SetIsSynchronized(*(CCursorVisualProxy ***)(a1 + 88), a2 >= 1, v6);
  if ( IsHardwareCursorEnabled < 0 )
  {
    v7 = 8588LL;
    goto LABEL_3;
  }
  return 0LL;
}
