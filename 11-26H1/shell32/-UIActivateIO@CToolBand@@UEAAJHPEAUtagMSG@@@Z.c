/*
 * XREFs of ?UIActivateIO@CToolBand@@UEAAJHPEAUtagMSG@@@Z @ 0x180561810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::UIActivateIO(unsigned __int64 this, int a2, struct tagMSG *a3)
{
  if ( (*(_DWORD *)(this + 64) & 1) == 0 )
    return 1LL;
  if ( a2 )
  {
    IUnknown_OnFocusChangeIS(*(_QWORD *)(this - 16), this & ((unsigned __int128)-(__int128)(this - 24) >> 64), 1LL);
    SetFocus(*(HWND *)(this + 48));
  }
  return 0LL;
}
