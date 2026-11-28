/*
 * XREFs of ?_PrintHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1805A4268
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1805A1820 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 */

void __fastcall DevicesUI::_PrintHandleEnumerationComplete(DevicesUI *this, __int64 a2, int a3, int a4)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintTargetsEnum_Stop, a4 + a3);
  if ( a3 + a4 )
    *((_BYTE *)this + 324) = 0;
}
