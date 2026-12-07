/*
 * XREFs of ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 * Callers:
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     memset_0
 */

__int64 __fastcall InteractiveControlDefaultScroller::SendZoomHotkey(
        InteractiveControlDefaultScroller *this,
        __int16 a2)
{
  unsigned int v4; // edi
  WORD v5; // si
  __int64 CurrentKbdTables; // rax
  __int64 v7; // r8
  tagINPUT v9; // [rsp+20h] [rbp-50h] BYREF
  tagINPUT v10; // [rsp+48h] [rbp-28h]

  v4 = 1;
  InteractiveControlDefaultScroller::SendZoomModifiers(*((_BYTE *)this + 53), 1);
  if ( *((_BYTE *)this + 52) != 2 )
  {
    memset_0(&v9, 0, 0x50uLL);
    v9.type = 1;
    v5 = ((a2 >> 15) & 2) + 187;
    v9.ki.wVk = v5;
    CurrentKbdTables = GetCurrentKbdTables();
    v9.ki.wScan = InternalMapVirtualKeyEx(v5, 0LL, CurrentKbdTables);
    v10 = v9;
    v10.mi.dy = 2;
    xxxSendInput(2u, &v9, v7);
    return 0;
  }
  return v4;
}
