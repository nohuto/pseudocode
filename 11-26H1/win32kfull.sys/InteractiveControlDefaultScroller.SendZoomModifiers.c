/*
 * XREFs of ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 * Callers:
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 * Callees:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall InteractiveControlDefaultScroller::SendZoomModifiers(char a1, int a2)
{
  unsigned __int8 v4; // al
  __int64 v5; // rdi
  __int64 v6; // rbp
  int v7; // esi
  __int64 v8; // rbx
  __int64 CurrentKbdTables; // rax
  WORD v10; // ax
  __int64 v11; // r8
  struct tagINPUT v12[3]; // [rsp+20h] [rbp-98h] BYREF

  memset_0(v12, 0, sizeof(v12));
  if ( (a1 & 1) != 0 )
  {
    v12[0].ki.wVk = 17;
  }
  v4 = a1 & 1;
  v5 = a1 & 1;
  if ( (a1 & 2) != 0 )
  {
    *((_WORD *)&v12[0].mi.dx + 20 * v4) = 18;
    v5 = (unsigned int)v4 + 1;
  }
  if ( (a1 & 4) != 0 )
  {
    *((_WORD *)&v12[0].mi.dx + 20 * v5) = 16;
    LODWORD(v5) = v5 + 1;
  }
  v6 = 0LL;
  if ( (_DWORD)v5 )
  {
    v7 = a2 == 0 ? 2 : 0;
    do
    {
      v8 = 5 * v6;
      v12[v6].type = 1;
      CurrentKbdTables = GetCurrentKbdTables();
      v10 = InternalMapVirtualKeyEx(*((unsigned __int16 *)&v12[0].mi.dx + 20 * v6), 0LL, CurrentKbdTables);
      v6 = (unsigned int)(v6 + 1);
      *((_DWORD *)&v12[0].hi.wParamL + 2 * v8) = v7;
      *(&v12[0].ki.wScan + 4 * v8) = v10;
    }
    while ( (_DWORD)v6 != (_DWORD)v5 );
    xxxSendInput(v5, v12, v11);
  }
}
