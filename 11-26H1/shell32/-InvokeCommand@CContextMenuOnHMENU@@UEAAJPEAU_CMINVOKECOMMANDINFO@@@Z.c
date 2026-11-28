/*
 * XREFs of ?InvokeCommand@CContextMenuOnHMENU@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801E3C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z @ 0x1801A66F8 (-_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CContextMenuOnHMENU::InvokeCommand(CContextMenuOnHMENU *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int lpVerb_low; // eax
  int v4; // ebx

  if ( a2->lpVerb >= (LPCSTR)0x10000 )
    return 2147942487LL;
  if ( !LOWORD(a2->lpVerb) )
    return 2147942487LL;
  lpVerb_low = LOWORD(a2->lpVerb);
  if ( lpVerb_low > *((_DWORD *)this + 209) )
    return 2147942487LL;
  v4 = *((_DWORD *)this + lpVerb_low + 8);
  CContextMenuOnHMENU::_FlipMenu(this, *((HMENU *)this + 2), 1);
  SendMessageW(*((HWND *)this + 3), 0x111u, (unsigned __int16)v4, 0LL);
  CContextMenuOnHMENU::_FlipMenu(this, *((HMENU *)this + 2), 0);
  return 0LL;
}
