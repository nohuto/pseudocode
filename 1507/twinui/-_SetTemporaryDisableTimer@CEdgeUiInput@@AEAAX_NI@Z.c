/*
 * XREFs of ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x18024D04C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEdgeUiInput::_SetTemporaryDisableTimer(HWND *this, char a2, UINT a3)
{
  UINT_PTR v4; // rax
  __int64 v5; // r9

  if ( a2 )
  {
    v4 = SetTimer(this[15], 2uLL, a3, 0LL);
    this[19] = (HWND)v4;
    if ( !v4 )
      return;
    v5 = 32LL;
  }
  else
  {
    if ( !this[19] )
      return;
    KillTimer(this[15], 1uLL);
    this[19] = 0LL;
    v5 = 0LL;
  }
  SHSetWindowBits(this[15], 4294967276LL, 32LL, v5);
}
