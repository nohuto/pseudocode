/*
 * XREFs of ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x180422FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x180282A28 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028381C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 */

__int64 __fastcall CDVBackgrndHMENU::_OnGetCommandString(
        CDefView **this,
        const CHAR *a2,
        int a3,
        struct _GUID *a4,
        unsigned int a5)
{
  int v6; // r8d
  int v7; // r8d
  __int64 result; // rax

  if ( !a3 )
    return 2147500033LL;
  v6 = a3 - 1;
  if ( !v6 )
    return 2147500033LL;
  v7 = v6 - 3;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      CDefView::_GetMenuHelpText(this[105], (__int64)a2, a4, a5);
      return LOBYTE(a4->Data1) == 0 ? 0x80004005 : 0;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    result = CDefView::_GetCommandString((CDefView *)this, a2, (unsigned __int16 *)a4, a5);
    if ( (int)result >= 0 && a4 && !LOBYTE(a4->Data1) )
      return 2147500037LL;
  }
  return result;
}
