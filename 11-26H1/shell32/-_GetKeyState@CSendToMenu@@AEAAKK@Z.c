/*
 * XREFs of ?_GetKeyState@CSendToMenu@@AEAAKK@Z @ 0x1804DC89C
 * Callers:
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x1801351F0 (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z @ 0x1804DC65C (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::_GetKeyState(CSendToMenu *this, int a2)
{
  __int64 result; // rax
  int v3; // esi
  int v4; // edi
  unsigned int v5; // ebx
  unsigned int v6; // edi

  if ( a2 >= 0 )
  {
    v3 = (GetAsyncKeyState(17) >> 31) & 8;
    v4 = (GetAsyncKeyState(16) >> 31) & 4;
    v5 = v4 | 1 | v3;
    v6 = v3 | v4 | 0x21;
    if ( GetAsyncKeyState(18) >= 0 )
      return v5;
    return v6;
  }
  else
  {
    result = (a2 & 0x10000000) != 0 ? 5 : 1;
    if ( (a2 & 0x40000000) != 0 )
      return (a2 & 0x10000000) != 0 ? 13 : 9;
  }
  return result;
}
