/*
 * XREFs of SHExecuteErrorMessageBox @ 0x18035C160
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800C1350 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHRunDLLProcessEx @ 0x1802EDCE4 (SHRunDLLProcessEx.c)
 * Callees:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18035B854 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x18035BF68 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 */

void __fastcall SHExecuteErrorMessageBox(int a1, HWND a2, int a3, const unsigned __int16 *a4, unsigned __int16 *a5)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // esi

  v7 = (unsigned __int64)a2;
  if ( (a3 != -2147024703 && a3 != -2147024680 || (unsigned int)_ExecuteModernErrorDialog(a2, a3) == -2147221164) && a1 )
  {
    v9 = (unsigned __int16)a3;
    if ( (a3 & 0x1FFF0000) != 0x70000 )
      v9 = a3;
    if ( v7 )
      v7 &= -(__int64)((unsigned int)IsDesktopBandWindow(v7) != 0);
    _ExecErrorMsgBox((HWND)v7, a5, a4, v9);
  }
}
