/*
 * XREFs of ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z @ 0x180555510
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1800D26AC (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuBand::DoDefaultAction(struct IUnknown **this, struct tagVARIANT *a2, const struct _GUID *a3)
{
  __int64 lVal; // rdx
  __int64 v4; // rbx
  int ButtonCmd; // eax

  lVal = a2->lVal;
  if ( (_DWORD)lVal )
  {
    v4 = *(__int64 *)((char *)this + ((lVal >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 96);
    ButtonCmd = GetButtonCmd(*(HWND *)(v4 + 16), ((unsigned int)lVal & 0x7FFFFFFF) - 1);
    SendMessageW(*(HWND *)(v4 + 16), 0x45Eu, ButtonCmd, 256LL);
  }
  else
  {
    CMenuBand::_CancelMode(this - 16, 2u, a3);
  }
  return 0LL;
}
