/*
 * XREFs of ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x1801B01E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801B0260 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x180349200 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 */

int __fastcall CDVBackgrndHMENU::_OnGetCommandString(
        CDefView **this,
        unsigned __int64 a2,
        int a3,
        char *a4,
        unsigned int a5)
{
  int v6; // r8d
  int v7; // r8d
  int result; // eax

  if ( !a3 )
    return -2147467263;
  v6 = a3 - 1;
  if ( !v6 )
    return -2147467263;
  v7 = v6 - 3;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      CDefView::_GetMenuHelpText(this[105], a2, (unsigned __int16 *)a4, a5);
      return *a4 == 0 ? 0x80004005 : 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    result = CDefView::_GetCommandString((CDefView *)this, a2, (unsigned __int16 *)a4, a5);
    if ( result >= 0 && a4 && !*a4 )
      return -2147467259;
  }
  return result;
}
